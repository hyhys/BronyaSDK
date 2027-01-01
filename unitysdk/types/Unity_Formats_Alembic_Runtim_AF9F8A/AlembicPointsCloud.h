#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICPOINTSCLOUD_CTOR_OFFSET UNITYSDK_OFFSET(0x213175C0)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICPOINTSCLOUD_GET_POINTSLIST_OFFSET UNITYSDK_OFFSET(0x213173F0)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICPOINTSCLOUD_GET_VELOCITIESLIST_OFFSET UNITYSDK_OFFSET(0x21317400)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICPOINTSCLOUD_GET_IDSLIST_OFFSET UNITYSDK_OFFSET(0x21317410)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICPOINTSCLOUD_GET_POSITIONS_OFFSET UNITYSDK_OFFSET(0x21317420)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICPOINTSCLOUD_GET_VELOCITIES_OFFSET UNITYSDK_OFFSET(0x21317440)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICPOINTSCLOUD_GET_IDS_OFFSET UNITYSDK_OFFSET(0x21317460)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICPOINTSCLOUD_GET_BOUNDSCENTER_OFFSET UNITYSDK_OFFSET(0x21317480)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICPOINTSCLOUD_SET_BOUNDSCENTER_OFFSET UNITYSDK_OFFSET(0x213174A0)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICPOINTSCLOUD_GET_BOUNDSEXTENTS_OFFSET UNITYSDK_OFFSET(0x213174B0)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICPOINTSCLOUD_SET_BOUNDSEXTENTS_OFFSET UNITYSDK_OFFSET(0x213174D0)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICPOINTSCLOUD_RESET_OFFSET UNITYSDK_OFFSET(0x213174E0)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICPOINTSCLOUD_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x21317570)

namespace UnityEngine::Formats::Alembic::Importer {
namespace offsets {
struct AlembicPointsCloud_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47739u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_points = 0x18u;
    static constexpr ::std::size_t kField_m_velocities = 0x20u;
    static constexpr ::std::size_t kField_m_ids = 0x28u;
    static constexpr ::std::size_t kField_m_abc = 0x30u;
    static constexpr ::std::size_t kField_m_sort = 0x38u;
    static constexpr ::std::size_t kField_m_sortFrom = 0x40u;
    static constexpr ::std::size_t kField_m_BoundsCenter_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_BoundsExtents_k_u_BackingField = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x213175C0u;
    static constexpr ::std::uintptr_t kRva_get_pointsList = 0x213173F0u;
    static constexpr ::std::uintptr_t kRva_get_velocitiesList = 0x21317400u;
    static constexpr ::std::uintptr_t kRva_get_idsList = 0x21317410u;
    static constexpr ::std::uintptr_t kRva_get_Positions = 0x21317420u;
    static constexpr ::std::uintptr_t kRva_get_Velocities = 0x21317440u;
    static constexpr ::std::uintptr_t kRva_get_Ids = 0x21317460u;
    static constexpr ::std::uintptr_t kRva_get_BoundsCenter = 0x21317480u;
    static constexpr ::std::uintptr_t kRva_set_BoundsCenter = 0x213174A0u;
    static constexpr ::std::uintptr_t kRva_get_BoundsExtents = 0x213174B0u;
    static constexpr ::std::uintptr_t kRva_set_BoundsExtents = 0x213174D0u;
    static constexpr ::std::uintptr_t kRva_Reset = 0x213174E0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x21317570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AlembicPointsCloud_TypeDefinitionIndex = 47739u;
#pragma pack(push, 1)
class AlembicPointsCloud : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppObject* m_points; // 0x18
    ::Il2CppObject* m_velocities; // 0x20
    ::Il2CppObject* m_ids; // 0x28
    ::UnityEngine::Formats::Alembic::Importer::AlembicPoints* m_abc; // 0x30
    ::System::Boolean m_sort; // 0x38
    ::std::uint8_t _pad_0x39[0x7];
    ::UnityEngine::Transform* m_sortFrom; // 0x40
    ::UnityEngine::Vector3 m_BoundsCenter_k_u_BackingField; // 0x48
    ::UnityEngine::Vector3 m_BoundsExtents_k_u_BackingField; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x213175C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICPOINTSCLOUD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICPOINTSCLOUD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_pointsList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_pointsList { static constexpr ::std::uintptr_t rva = 0x213173F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_pointsList"; using Fn = Fn_get_pointsList; };
    ::Il2CppObject* get_pointsList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICPOINTSCLOUD_GET_POINTSLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICPOINTSCLOUD_GET_POINTSLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_velocitiesList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_velocitiesList { static constexpr ::std::uintptr_t rva = 0x21317400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_velocitiesList"; using Fn = Fn_get_velocitiesList; };
    ::Il2CppObject* get_velocitiesList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICPOINTSCLOUD_GET_VELOCITIESLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICPOINTSCLOUD_GET_VELOCITIESLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_idsList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_idsList { static constexpr ::std::uintptr_t rva = 0x21317410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_idsList"; using Fn = Fn_get_idsList; };
    ::Il2CppObject* get_idsList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICPOINTSCLOUD_GET_IDSLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICPOINTSCLOUD_GET_IDSLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Positions = ::Il2CppList<::UnityEngine::Vector3>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Positions { static constexpr ::std::uintptr_t rva = 0x21317420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Positions"; using Fn = Fn_get_Positions; };
    ::Il2CppList<::UnityEngine::Vector3>* get_Positions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICPOINTSCLOUD_GET_POSITIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::Vector3>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICPOINTSCLOUD_GET_POSITIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Velocities = ::Il2CppList<::UnityEngine::Vector3>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Velocities { static constexpr ::std::uintptr_t rva = 0x21317440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Velocities"; using Fn = Fn_get_Velocities; };
    ::Il2CppList<::UnityEngine::Vector3>* get_Velocities(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICPOINTSCLOUD_GET_VELOCITIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::Vector3>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICPOINTSCLOUD_GET_VELOCITIES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Ids = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Ids { static constexpr ::std::uintptr_t rva = 0x21317460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Ids"; using Fn = Fn_get_Ids; };
    ::Il2CppList<::System::UInt32>* get_Ids(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICPOINTSCLOUD_GET_IDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICPOINTSCLOUD_GET_IDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BoundsCenter = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BoundsCenter { static constexpr ::std::uintptr_t rva = 0x21317480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BoundsCenter"; using Fn = Fn_get_BoundsCenter; };
    ::UnityEngine::Vector3 get_BoundsCenter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICPOINTSCLOUD_GET_BOUNDSCENTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICPOINTSCLOUD_GET_BOUNDSCENTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BoundsCenter = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_BoundsCenter { static constexpr ::std::uintptr_t rva = 0x213174A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BoundsCenter"; using Fn = Fn_set_BoundsCenter; };
    ::System::Void set_BoundsCenter(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICPOINTSCLOUD_SET_BOUNDSCENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICPOINTSCLOUD_SET_BOUNDSCENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BoundsExtents = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BoundsExtents { static constexpr ::std::uintptr_t rva = 0x213174B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BoundsExtents"; using Fn = Fn_get_BoundsExtents; };
    ::UnityEngine::Vector3 get_BoundsExtents(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICPOINTSCLOUD_GET_BOUNDSEXTENTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICPOINTSCLOUD_GET_BOUNDSEXTENTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BoundsExtents = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_BoundsExtents { static constexpr ::std::uintptr_t rva = 0x213174D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BoundsExtents"; using Fn = Fn_set_BoundsExtents; };
    ::System::Void set_BoundsExtents(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICPOINTSCLOUD_SET_BOUNDSEXTENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICPOINTSCLOUD_SET_BOUNDSEXTENTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x213174E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICPOINTSCLOUD_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICPOINTSCLOUD_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x21317570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICPOINTSCLOUD_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICPOINTSCLOUD_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AlembicPointsCloud) == 0x60, "AlembicPointsCloud size mismatch");
static_assert(offsetof(AlembicPointsCloud, m_points) == 0x18, "AlembicPointsCloud.m_points offset mismatch");
static_assert(offsetof(AlembicPointsCloud, m_velocities) == 0x20, "AlembicPointsCloud.m_velocities offset mismatch");
static_assert(offsetof(AlembicPointsCloud, m_ids) == 0x28, "AlembicPointsCloud.m_ids offset mismatch");
static_assert(offsetof(AlembicPointsCloud, m_abc) == 0x30, "AlembicPointsCloud.m_abc offset mismatch");
static_assert(offsetof(AlembicPointsCloud, m_sort) == 0x38, "AlembicPointsCloud.m_sort offset mismatch");
static_assert(offsetof(AlembicPointsCloud, m_sortFrom) == 0x40, "AlembicPointsCloud.m_sortFrom offset mismatch");
static_assert(offsetof(AlembicPointsCloud, m_BoundsCenter_k_u_BackingField) == 0x48, "AlembicPointsCloud.m_BoundsCenter_k_u_BackingField offset mismatch");
static_assert(offsetof(AlembicPointsCloud, m_BoundsExtents_k_u_BackingField) == 0x54, "AlembicPointsCloud.m_BoundsExtents_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Formats::Alembic::Importer
