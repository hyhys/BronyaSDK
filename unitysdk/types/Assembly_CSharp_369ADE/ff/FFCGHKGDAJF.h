#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pl/PlaneType.h"

#define FFCGHKGDAJF_CTOR_OFFSET UNITYSDK_OFFSET(0x17176690)
#define FFCGHKGDAJF_GET_MAPDATA_OFFSET UNITYSDK_OFFSET(0x17175E00)
#define FFCGHKGDAJF_GET_PLANETYPE_OFFSET UNITYSDK_OFFSET(0x17175E10)
#define FFCGHKGDAJF_GET_VERTEXMANAGER_OFFSET UNITYSDK_OFFSET(0x17175E20)
#define FFCGHKGDAJF_SET_VERTEXMANAGER_OFFSET UNITYSDK_OFFSET(0x17175E30)
#define FFCGHKGDAJF_GET_EDGEMANAGER_OFFSET UNITYSDK_OFFSET(0x17175E40)
#define FFCGHKGDAJF_SET_EDGEMANAGER_OFFSET UNITYSDK_OFFSET(0x17175E50)
#define FFCGHKGDAJF_TRYGETNEIGHBOUREDGES_OFFSET UNITYSDK_OFFSET(0x17175E60)
#define FFCGHKGDAJF_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x171763E0)
#define FFCGHKGDAJF_BPLPBPMEODA_OFFSET_2 UNITYSDK_OFFSET(0x171764C0)
#define FFCGHKGDAJF_EKLLMJBELKM_OFFSET UNITYSDK_OFFSET(0x171765F0)
#define FFCGHKGDAJF_DIOEAJEHHND_OFFSET UNITYSDK_OFFSET(0x17176710)
#define FFCGHKGDAJF_BJMNKLGEMPM_OFFSET UNITYSDK_OFFSET(0x17176840)
#define FFCGHKGDAJF_EEFEFFLHNAL_OFFSET UNITYSDK_OFFSET(0x17176770)
#define FFCGHKGDAJF_BAGKJEPPLCE_OFFSET UNITYSDK_OFFSET(0x17176A90)
#define FFCGHKGDAJF_PDOCCAACEEA_OFFSET UNITYSDK_OFFSET(0x17176AE0)
#define FFCGHKGDAJF_CPFJHKGPGMN_OFFSET UNITYSDK_OFFSET(0x17176B50)
#define FFCGHKGDAJF_PBALPMCNIKA_OFFSET UNITYSDK_OFFSET(0x17176C40)

namespace offsets {
struct FFCGHKGDAJF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78003u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JOHGMGKAIDL = 0x10u;
    static constexpr ::std::size_t kField_m_MapData_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_VertexManager_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_EdgeManager_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_PlaneType_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17176690u;
    static constexpr ::std::uintptr_t kRva_get_MapData = 0x17175E00u;
    static constexpr ::std::uintptr_t kRva_get_PlaneType = 0x17175E10u;
    static constexpr ::std::uintptr_t kRva_get_VertexManager = 0x17175E20u;
    static constexpr ::std::uintptr_t kRva_set_VertexManager = 0x17175E30u;
    static constexpr ::std::uintptr_t kRva_get_EdgeManager = 0x17175E40u;
    static constexpr ::std::uintptr_t kRva_set_EdgeManager = 0x17175E50u;
    static constexpr ::std::uintptr_t kRva_TryGetNeighbourEdges = 0x17175E60u;
    static constexpr int kSlot_TryGetNeighbourEdges = 4;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x171763E0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA_2 = 0x171764C0u;
    static constexpr ::std::uintptr_t kRva_EKLLMJBELKM = 0x171765F0u;
    static constexpr ::std::uintptr_t kRva_DIOEAJEHHND = 0x17176710u;
    static constexpr ::std::uintptr_t kRva_BJMNKLGEMPM = 0x17176840u;
    static constexpr ::std::uintptr_t kRva_EEFEFFLHNAL = 0x17176770u;
    static constexpr ::std::uintptr_t kRva_BAGKJEPPLCE = 0x17176A90u;
    static constexpr ::std::uintptr_t kRva_PDOCCAACEEA = 0x17176AE0u;
    static constexpr ::std::uintptr_t kRva_CPFJHKGPGMN = 0x17176B50u;
    static constexpr ::std::uintptr_t kRva_PBALPMCNIKA = 0x17176C40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FFCGHKGDAJF_TypeDefinitionIndex = 78003u;
#pragma pack(push, 1)
class FFCGHKGDAJF : public ::Il2CppObject {
public:
    ::Il2CppList<::OHJPOHMEINI*>* JOHGMGKAIDL; // 0x10
    ::RPG::Client::NavMap::IMapDataSource* m_MapData_k_u_BackingField; // 0x18
    ::PFICJAHEGIH* m_VertexManager_k_u_BackingField; // 0x20
    ::ABCPIKLPIGI* m_EdgeManager_k_u_BackingField; // 0x28
    ::RPG::GameCore::PlaneType m_PlaneType_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::NavMap::IMapDataSource*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17176690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::NavMap::IMapDataSource* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFCGHKGDAJF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::NavMap::IMapDataSource*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFCGHKGDAJF_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MapData = ::RPG::Client::NavMap::IMapDataSource* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapData { static constexpr ::std::uintptr_t rva = 0x17175E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MapData"; using Fn = Fn_get_MapData; };
    ::RPG::Client::NavMap::IMapDataSource* get_MapData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFCGHKGDAJF_GET_MAPDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NavMap::IMapDataSource* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFCGHKGDAJF_GET_MAPDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PlaneType = ::RPG::GameCore::PlaneType (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlaneType { static constexpr ::std::uintptr_t rva = 0x17175E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlaneType"; using Fn = Fn_get_PlaneType; };
    ::RPG::GameCore::PlaneType get_PlaneType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFCGHKGDAJF_GET_PLANETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PlaneType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFCGHKGDAJF_GET_PLANETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_VertexManager = ::PFICJAHEGIH* (*)(void*, const ::MethodInfo*);
    struct Hook_get_VertexManager { static constexpr ::std::uintptr_t rva = 0x17175E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_VertexManager"; using Fn = Fn_get_VertexManager; };
    ::PFICJAHEGIH* get_VertexManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFCGHKGDAJF_GET_VERTEXMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PFICJAHEGIH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFCGHKGDAJF_GET_VERTEXMANAGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_VertexManager = ::System::Void (*)(void*, ::PFICJAHEGIH*, const ::MethodInfo*);
    struct Hook_set_VertexManager { static constexpr ::std::uintptr_t rva = 0x17175E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_VertexManager"; using Fn = Fn_set_VertexManager; };
    ::System::Void set_VertexManager(::PFICJAHEGIH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFCGHKGDAJF_SET_VERTEXMANAGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PFICJAHEGIH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFCGHKGDAJF_SET_VERTEXMANAGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EdgeManager = ::ABCPIKLPIGI* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EdgeManager { static constexpr ::std::uintptr_t rva = 0x17175E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EdgeManager"; using Fn = Fn_get_EdgeManager; };
    ::ABCPIKLPIGI* get_EdgeManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFCGHKGDAJF_GET_EDGEMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ABCPIKLPIGI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFCGHKGDAJF_GET_EDGEMANAGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EdgeManager = ::System::Void (*)(void*, ::ABCPIKLPIGI*, const ::MethodInfo*);
    struct Hook_set_EdgeManager { static constexpr ::std::uintptr_t rva = 0x17175E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EdgeManager"; using Fn = Fn_set_EdgeManager; };
    ::System::Void set_EdgeManager(::ABCPIKLPIGI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFCGHKGDAJF_SET_EDGEMANAGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ABCPIKLPIGI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFCGHKGDAJF_SET_EDGEMANAGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGetNeighbourEdges = ::Il2CppList<::GLDDJECCBAO*>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryGetNeighbourEdges { static constexpr ::std::uintptr_t rva = 0x17175E60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "TryGetNeighbourEdges"; using Fn = Fn_TryGetNeighbourEdges; };
    ::Il2CppList<::GLDDJECCBAO*>* TryGetNeighbourEdges(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFCGHKGDAJF_TRYGETNEIGHBOUREDGES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::GLDDJECCBAO*>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFCGHKGDAJF_TRYGETNEIGHBOUREDGES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppList<::GLDDJECCBAO*>* CallVirtual_TryGetNeighbourEdges(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::Il2CppList<::GLDDJECCBAO*>*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_BPLPBPMEODA = ::FFCGHKGDAJF* (*)(::RPG::Client::MapDataKey*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x171763E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::FFCGHKGDAJF* BPLPBPMEODA(::RPG::Client::MapDataKey* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFCGHKGDAJF_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FFCGHKGDAJF* (*)(::RPG::Client::MapDataKey*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFCGHKGDAJF_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA_2 = ::FFCGHKGDAJF* (*)(::RPG::Client::NavMap::IMapDataSource*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA_2 { static constexpr ::std::uintptr_t rva = 0x171764C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA_2; };
    static ::FFCGHKGDAJF* BPLPBPMEODA_2(::RPG::Client::NavMap::IMapDataSource* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFCGHKGDAJF_BPLPBPMEODA_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FFCGHKGDAJF* (*)(::RPG::Client::NavMap::IMapDataSource*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFCGHKGDAJF_BPLPBPMEODA_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_EKLLMJBELKM = ::System::Boolean (*)(::RPG::Client::NavMap::IMapDataSource*, const ::MethodInfo*);
    struct Hook_EKLLMJBELKM { static constexpr ::std::uintptr_t rva = 0x171765F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKLLMJBELKM"; using Fn = Fn_EKLLMJBELKM; };
    static ::System::Boolean EKLLMJBELKM(::RPG::Client::NavMap::IMapDataSource* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFCGHKGDAJF_EKLLMJBELKM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::NavMap::IMapDataSource*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFCGHKGDAJF_EKLLMJBELKM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DIOEAJEHHND = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DIOEAJEHHND { static constexpr ::std::uintptr_t rva = 0x17176710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIOEAJEHHND"; using Fn = Fn_DIOEAJEHHND; };
    ::System::Void DIOEAJEHHND(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFCGHKGDAJF_DIOEAJEHHND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFCGHKGDAJF_DIOEAJEHHND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BJMNKLGEMPM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BJMNKLGEMPM { static constexpr ::std::uintptr_t rva = 0x17176840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJMNKLGEMPM"; using Fn = Fn_BJMNKLGEMPM; };
    ::System::Void BJMNKLGEMPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFCGHKGDAJF_BJMNKLGEMPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFCGHKGDAJF_BJMNKLGEMPM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EEFEFFLHNAL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EEFEFFLHNAL { static constexpr ::std::uintptr_t rva = 0x17176770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EEFEFFLHNAL"; using Fn = Fn_EEFEFFLHNAL; };
    ::System::Void EEFEFFLHNAL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFCGHKGDAJF_EEFEFFLHNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFCGHKGDAJF_EEFEFFLHNAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BAGKJEPPLCE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BAGKJEPPLCE { static constexpr ::std::uintptr_t rva = 0x17176A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BAGKJEPPLCE"; using Fn = Fn_BAGKJEPPLCE; };
    ::System::Void BAGKJEPPLCE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFCGHKGDAJF_BAGKJEPPLCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFCGHKGDAJF_BAGKJEPPLCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PDOCCAACEEA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PDOCCAACEEA { static constexpr ::std::uintptr_t rva = 0x17176AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDOCCAACEEA"; using Fn = Fn_PDOCCAACEEA; };
    ::System::Void PDOCCAACEEA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFCGHKGDAJF_PDOCCAACEEA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFCGHKGDAJF_PDOCCAACEEA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CPFJHKGPGMN = ::System::Void (*)(void*, ::OHJPOHMEINI*, const ::MethodInfo*);
    struct Hook_CPFJHKGPGMN { static constexpr ::std::uintptr_t rva = 0x17176B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPFJHKGPGMN"; using Fn = Fn_CPFJHKGPGMN; };
    ::System::Void CPFJHKGPGMN(::OHJPOHMEINI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFCGHKGDAJF_CPFJHKGPGMN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OHJPOHMEINI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFCGHKGDAJF_CPFJHKGPGMN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PBALPMCNIKA = ::System::Boolean (*)(void*, ::INBJBBGLCKJ*, ::IOEPMPAKMOK**, const ::MethodInfo*);
    struct Hook_PBALPMCNIKA { static constexpr ::std::uintptr_t rva = 0x17176C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBALPMCNIKA"; using Fn = Fn_PBALPMCNIKA; };
    ::System::Boolean PBALPMCNIKA(::INBJBBGLCKJ* a1, ::IOEPMPAKMOK** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFCGHKGDAJF_PBALPMCNIKA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::INBJBBGLCKJ*, ::IOEPMPAKMOK**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFCGHKGDAJF_PBALPMCNIKA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FFCGHKGDAJF) == 0x38, "FFCGHKGDAJF size mismatch");
static_assert(offsetof(FFCGHKGDAJF, JOHGMGKAIDL) == 0x10, "FFCGHKGDAJF.JOHGMGKAIDL offset mismatch");
static_assert(offsetof(FFCGHKGDAJF, m_MapData_k_u_BackingField) == 0x18, "FFCGHKGDAJF.m_MapData_k_u_BackingField offset mismatch");
static_assert(offsetof(FFCGHKGDAJF, m_VertexManager_k_u_BackingField) == 0x20, "FFCGHKGDAJF.m_VertexManager_k_u_BackingField offset mismatch");
static_assert(offsetof(FFCGHKGDAJF, m_EdgeManager_k_u_BackingField) == 0x28, "FFCGHKGDAJF.m_EdgeManager_k_u_BackingField offset mismatch");
static_assert(offsetof(FFCGHKGDAJF, m_PlaneType_k_u_BackingField) == 0x30, "FFCGHKGDAJF.m_PlaneType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
