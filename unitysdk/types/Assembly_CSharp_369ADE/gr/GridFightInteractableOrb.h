#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightOrbType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_GRIDFIGHTINTERACTABLEORB_CTOR_OFFSET UNITYSDK_OFFSET(0xE4F9510)
#define RPG_CLIENT_GRIDFIGHTINTERACTABLEORB_GET_ORBDATA_OFFSET UNITYSDK_OFFSET(0xE4F92A0)
#define RPG_CLIENT_GRIDFIGHTINTERACTABLEORB_SET_ORBDATA_OFFSET UNITYSDK_OFFSET(0xE4F92B0)
#define RPG_CLIENT_GRIDFIGHTINTERACTABLEORB_GET_UID_OFFSET UNITYSDK_OFFSET(0xE4F92C0)
#define RPG_CLIENT_GRIDFIGHTINTERACTABLEORB_SET_UID_OFFSET UNITYSDK_OFFSET(0xE4F92D0)
#define RPG_CLIENT_GRIDFIGHTINTERACTABLEORB_GET_ORBTYPE_OFFSET UNITYSDK_OFFSET(0xE4F92E0)
#define RPG_CLIENT_GRIDFIGHTINTERACTABLEORB_SET_ORBTYPE_OFFSET UNITYSDK_OFFSET(0xE4F92F0)
#define RPG_CLIENT_GRIDFIGHTINTERACTABLEORB_GET_RADIUS_OFFSET UNITYSDK_OFFSET(0xE4F9300)
#define RPG_CLIENT_GRIDFIGHTINTERACTABLEORB_SETUID_OFFSET UNITYSDK_OFFSET(0xE4F9350)
#define RPG_CLIENT_GRIDFIGHTINTERACTABLEORB_SETORBTYPE_OFFSET UNITYSDK_OFFSET(0xE4F93A0)
#define RPG_CLIENT_GRIDFIGHTINTERACTABLEORB_SETORBDATA_OFFSET UNITYSDK_OFFSET(0xE4F93F0)
#define RPG_CLIENT_GRIDFIGHTINTERACTABLEORB_SETPOSITION_OFFSET UNITYSDK_OFFSET(0xE4F9460)
#define RPG_CLIENT_GRIDFIGHTINTERACTABLEORB_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xE4F94C0)

namespace RPG::Client {
namespace offsets {
struct GridFightInteractableOrb_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67132u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_OrbData_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_UID_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_OrbType_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField__pos = 0x28u;
    static constexpr ::std::size_t kField__boundingBox = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE4F9510u;
    static constexpr ::std::uintptr_t kRva_get_u_OrbData = 0xE4F92A0u;
    static constexpr ::std::uintptr_t kRva_set_u_OrbData = 0xE4F92B0u;
    static constexpr ::std::uintptr_t kRva_get_UID = 0xE4F92C0u;
    static constexpr ::std::uintptr_t kRva_set_UID = 0xE4F92D0u;
    static constexpr ::std::uintptr_t kRva_get_OrbType = 0xE4F92E0u;
    static constexpr ::std::uintptr_t kRva_set_OrbType = 0xE4F92F0u;
    static constexpr ::std::uintptr_t kRva_get_Radius = 0xE4F9300u;
    static constexpr ::std::uintptr_t kRva_SetUID = 0xE4F9350u;
    static constexpr ::std::uintptr_t kRva_SetOrbType = 0xE4F93A0u;
    static constexpr ::std::uintptr_t kRva_SetOrbData = 0xE4F93F0u;
    static constexpr ::std::uintptr_t kRva_SetPosition = 0xE4F9460u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xE4F94C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightInteractableOrb_TypeDefinitionIndex = 67132u;
#pragma pack(push, 1)
class GridFightInteractableOrb : public ::UnityEngine::MonoBehaviour {
public:
    ::RPG::Client::GridFightOrbEntityData* u_u_OrbData_k_u_BackingField; // 0x18
    ::System::UInt32 m_UID_k_u_BackingField; // 0x20
    ::RPG::GameCore::GridFightOrbType m_OrbType_k_u_BackingField; // 0x24
    ::UnityEngine::Vector3 _pos; // 0x28
    ::std::uint8_t _pad_0x34[0x4];
    ::UnityEngine::SphereCollider* _boundingBox; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE4F9510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTINTERACTABLEORB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTINTERACTABLEORB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_OrbData = ::RPG::Client::GridFightOrbEntityData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_OrbData { static constexpr ::std::uintptr_t rva = 0xE4F92A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__OrbData"; using Fn = Fn_get_u_OrbData; };
    ::RPG::Client::GridFightOrbEntityData* get_u_OrbData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTINTERACTABLEORB_GET_ORBDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightOrbEntityData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTINTERACTABLEORB_GET_ORBDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_u_OrbData = ::System::Void (*)(void*, ::RPG::Client::GridFightOrbEntityData*, const ::MethodInfo*);
    struct Hook_set_u_OrbData { static constexpr ::std::uintptr_t rva = 0xE4F92B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set__OrbData"; using Fn = Fn_set_u_OrbData; };
    ::System::Void set_u_OrbData(::RPG::Client::GridFightOrbEntityData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTINTERACTABLEORB_SET_ORBDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightOrbEntityData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTINTERACTABLEORB_SET_ORBDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UID { static constexpr ::std::uintptr_t rva = 0xE4F92C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UID"; using Fn = Fn_get_UID; };
    ::System::UInt32 get_UID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTINTERACTABLEORB_GET_UID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTINTERACTABLEORB_GET_UID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_UID { static constexpr ::std::uintptr_t rva = 0xE4F92D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UID"; using Fn = Fn_set_UID; };
    ::System::Void set_UID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTINTERACTABLEORB_SET_UID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTINTERACTABLEORB_SET_UID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OrbType = ::RPG::GameCore::GridFightOrbType (*)(void*, const ::MethodInfo*);
    struct Hook_get_OrbType { static constexpr ::std::uintptr_t rva = 0xE4F92E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OrbType"; using Fn = Fn_get_OrbType; };
    ::RPG::GameCore::GridFightOrbType get_OrbType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTINTERACTABLEORB_GET_ORBTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GridFightOrbType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTINTERACTABLEORB_GET_ORBTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OrbType = ::System::Void (*)(void*, ::RPG::GameCore::GridFightOrbType, const ::MethodInfo*);
    struct Hook_set_OrbType { static constexpr ::std::uintptr_t rva = 0xE4F92F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OrbType"; using Fn = Fn_set_OrbType; };
    ::System::Void set_OrbType(::RPG::GameCore::GridFightOrbType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTINTERACTABLEORB_SET_ORBTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GridFightOrbType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTINTERACTABLEORB_SET_ORBTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Radius = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Radius { static constexpr ::std::uintptr_t rva = 0xE4F9300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Radius"; using Fn = Fn_get_Radius; };
    ::System::Single get_Radius(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTINTERACTABLEORB_GET_RADIUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTINTERACTABLEORB_GET_RADIUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetUID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetUID { static constexpr ::std::uintptr_t rva = 0xE4F9350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetUID"; using Fn = Fn_SetUID; };
    ::System::Void SetUID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTINTERACTABLEORB_SETUID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTINTERACTABLEORB_SETUID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetOrbType = ::System::Void (*)(void*, ::RPG::GameCore::GridFightOrbType, const ::MethodInfo*);
    struct Hook_SetOrbType { static constexpr ::std::uintptr_t rva = 0xE4F93A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOrbType"; using Fn = Fn_SetOrbType; };
    ::System::Void SetOrbType(::RPG::GameCore::GridFightOrbType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTINTERACTABLEORB_SETORBTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GridFightOrbType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTINTERACTABLEORB_SETORBTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetOrbData = ::System::Void (*)(void*, ::RPG::Client::GridFightOrbEntityData*, const ::MethodInfo*);
    struct Hook_SetOrbData { static constexpr ::std::uintptr_t rva = 0xE4F93F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOrbData"; using Fn = Fn_SetOrbData; };
    ::System::Void SetOrbData(::RPG::Client::GridFightOrbEntityData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTINTERACTABLEORB_SETORBDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightOrbEntityData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTINTERACTABLEORB_SETORBDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetPosition = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SetPosition { static constexpr ::std::uintptr_t rva = 0xE4F9460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPosition"; using Fn = Fn_SetPosition; };
    ::System::Void SetPosition(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTINTERACTABLEORB_SETPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTINTERACTABLEORB_SETPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xE4F94C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTINTERACTABLEORB_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTINTERACTABLEORB_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightInteractableOrb) == 0x40, "GridFightInteractableOrb size mismatch");
static_assert(offsetof(GridFightInteractableOrb, u_u_OrbData_k_u_BackingField) == 0x18, "GridFightInteractableOrb.u_u_OrbData_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightInteractableOrb, m_UID_k_u_BackingField) == 0x20, "GridFightInteractableOrb.m_UID_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightInteractableOrb, m_OrbType_k_u_BackingField) == 0x24, "GridFightInteractableOrb.m_OrbType_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightInteractableOrb, _pos) == 0x28, "GridFightInteractableOrb._pos offset mismatch");
static_assert(offsetof(GridFightInteractableOrb, _boundingBox) == 0x38, "GridFightInteractableOrb._boundingBox offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
