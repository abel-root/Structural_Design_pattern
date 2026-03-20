# STRUCTURAL DESIGN PATTERNS

	Design patterns de structure sont des solutions réutilisables à des problèmes courants dans la conception de logiciels.
	Ils se concentrent sur la manière dont les classes et les objets sont composés pour former des structures plus grandes et plus complexes. 
	
	Voici quelques exemples de patterns de structure couramment utilisés :
	1. **Adapter (Adaptateur)** : Permet à des interfaces incompatibles de travailler ensemble en convertissant l'interface d'une classe en une interface attendue par les clients.
	2. **Bridge (Pont)** : Sépare l'abstraction d'une classe de son implémentation, permettant aux deux de varier indépendamment.
	3. **Composite (Composite)** : Permet de composer des objets en structures arborescentes pour représenter des hiérarchies partie-tout.
	4. **Decorator (Décorateur)** : Permet d'ajouter dynamiquement des responsabilités à un objet sans affecter les autres objets de la même classe.
	5. **Facade (Façade)** : Fournit une interface unifiée pour un ensemble d'interfaces dans un sous-système, facilitant son utilisation.
	6. **Flyweight (Poids mouche)** : Permet de réduire le nombre d'objets créés en partageant des objets similaires.
	7. **Proxy (Proxy)** : Fournit un substitut ou un représentant pour contrôler l'accès à un objet.

## Adapter (Adaptateur)
	 Aussi appelé "Wrapper", ce pattern permet à des interfaces incompatibles de travailler ensemble. 
	 Il convertit l'interface d'une classe en une interface attendue par les clients. Cela permet à des classes qui ne pourraient pas fonctionner ensemble de collaborer.

## Quand l'utiliser ?
	- Lorsque vous souhaitez utiliser une classe existante, mais que son interface ne correspond pas à celle dont vous avez besoin.
	- Lorsque vous souhaitez créer une classe réutilisable qui coopère avec des classes indépendantes ou imprévues.

## Contient :
	- **Target (Cible)** : L'interface que les clients attendent.
	- **Adapter (Adaptateur)** : La classe qui adapte l'interface de la classe existante à celle attendue par les clients.
	- **Adaptee (Adaptee)** : La classe existante qui doit être adaptée.
## Comment l'implémenter ?
	1. Définissez l'interface cible que les clients attendent.
	2. Créez une classe d'adaptateur qui implémente l'interface cible et contient une instance de la classe à adapter.
	3. Implémentez les méthodes de l'interface cible dans la classe d'adaptateur en appelant les méthodes de la classe à adapter.