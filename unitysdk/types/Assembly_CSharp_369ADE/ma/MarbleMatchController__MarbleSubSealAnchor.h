#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTROLLER_MARBLESUBSEALANCHOR_CTOR_OFFSET UNITYSDK_OFFSET(0xD71B2B0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTROLLER_MARBLESUBSEALANCHOR_LOADMARBLESUBSEAL_OFFSET UNITYSDK_OFFSET(0xD71B010)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTROLLER_MARBLESUBSEALANCHOR_RELEASEMARBLESUBSEAL_OFFSET UNITYSDK_OFFSET(0xD71B0C0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTROLLER_MARBLESUBSEALANCHOR_GETMARBLESUBSEALROOT_OFFSET UNITYSDK_OFFSET(0xD71B240)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTROLLER_MARBLESUBSEALANCHOR_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD71B130)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTROLLER_MARBLESUBSEALANCHOR_ONMODELLOADED_OFFSET UNITYSDK_OFFSET(0xD71B380)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTROLLER_MARBLESUBSEALANCHOR_TRIGGERANIM_OFFSET UNITYSDK_OFFSET(0xD71B5B0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTROLLER_MARBLESUBSEALANCHOR_GETMARBLESEALENTITY_OFFSET UNITYSDK_OFFSET(0xD71B2C0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTROLLER_MARBLESUBSEALANCHOR_GET_MARBLESUBSEALID_OFFSET UNITYSDK_OFFSET(0xD71B6C0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTROLLER_MARBLESUBSEALANCHOR_SET_MARBLESUBSEALID_OFFSET UNITYSDK_OFFSET(0xD71B6D0)

namespace RPG::Client::ActivityMarble {
namespace offsets {
struct MarbleMatchController__MarbleSubSealAnchor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79542u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ModelCmpt = 0x10u;
    static constexpr ::std::size_t kField_m_MarbleSealEntity = 0x18u;
    static constexpr ::std::size_t kField_m_MarbleSubSealID_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD71B2B0u;
    static constexpr ::std::uintptr_t kRva_LoadMarbleSubSeal = 0xD71B010u;
    static constexpr ::std::uintptr_t kRva_ReleaseMarbleSubSeal = 0xD71B0C0u;
    static constexpr ::std::uintptr_t kRva_GetMarbleSubSealRoot = 0xD71B240u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD71B130u;
    static constexpr ::std::uintptr_t kRva_m_OnModelLoaded = 0xD71B380u;
    static constexpr ::std::uintptr_t kRva_m_TriggerAnim = 0xD71B5B0u;
    static constexpr ::std::uintptr_t kRva_m_GetMarbleSealEntity = 0xD71B2C0u;
    static constexpr ::std::uintptr_t kRva_get_MarbleSubSealID = 0xD71B6C0u;
    static constexpr ::std::uintptr_t kRva_set_MarbleSubSealID = 0xD71B6D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MarbleMatchController__MarbleSubSealAnchor_TypeDefinitionIndex = 79542u;
#pragma pack(push, 1)
class MarbleMatchController__MarbleSubSealAnchor : public ::Il2CppObject {
public:
    ::RPG::GameCore::CharacterModelComponent* m_ModelCmpt; // 0x10
    ::RPG::GameCore::GameEntity* m_MarbleSealEntity; // 0x18
    ::System::UInt32 m_MarbleSubSealID_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD71B2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTROLLER_MARBLESUBSEALANCHOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTROLLER_MARBLESUBSEALANCHOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LoadMarbleSubSeal = ::System::Void (*)(void*, ::System::UInt32, ::System::String*, const ::MethodInfo*);
    struct Hook_LoadMarbleSubSeal { static constexpr ::std::uintptr_t rva = 0xD71B010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadMarbleSubSeal"; using Fn = Fn_LoadMarbleSubSeal; };
    ::System::Void LoadMarbleSubSeal(::System::UInt32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTROLLER_MARBLESUBSEALANCHOR_LOADMARBLESUBSEAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTROLLER_MARBLESUBSEALANCHOR_LOADMARBLESUBSEAL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ReleaseMarbleSubSeal = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReleaseMarbleSubSeal { static constexpr ::std::uintptr_t rva = 0xD71B0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseMarbleSubSeal"; using Fn = Fn_ReleaseMarbleSubSeal; };
    ::System::Void ReleaseMarbleSubSeal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTROLLER_MARBLESUBSEALANCHOR_RELEASEMARBLESUBSEAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTROLLER_MARBLESUBSEALANCHOR_RELEASEMARBLESUBSEAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMarbleSubSealRoot = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMarbleSubSealRoot { static constexpr ::std::uintptr_t rva = 0xD71B240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMarbleSubSealRoot"; using Fn = Fn_GetMarbleSubSealRoot; };
    ::UnityEngine::Transform* GetMarbleSubSealRoot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTROLLER_MARBLESUBSEALANCHOR_GETMARBLESUBSEALROOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTROLLER_MARBLESUBSEALANCHOR_GETMARBLESUBSEALROOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD71B130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTROLLER_MARBLESUBSEALANCHOR_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTROLLER_MARBLESUBSEALANCHOR_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnModelLoaded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnModelLoaded { static constexpr ::std::uintptr_t rva = 0xD71B380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnModelLoaded"; using Fn = Fn_m_OnModelLoaded; };
    ::System::Void m_OnModelLoaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTROLLER_MARBLESUBSEALANCHOR_ONMODELLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTROLLER_MARBLESUBSEALANCHOR_ONMODELLOADED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TriggerAnim = ::System::Void (*)(void*, ::AnimTriggerType, const ::MethodInfo*);
    struct Hook_m_TriggerAnim { static constexpr ::std::uintptr_t rva = 0xD71B5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TriggerAnim"; using Fn = Fn_m_TriggerAnim; };
    ::System::Void m_TriggerAnim(::AnimTriggerType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTROLLER_MARBLESUBSEALANCHOR_TRIGGERANIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AnimTriggerType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTROLLER_MARBLESUBSEALANCHOR_TRIGGERANIM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetMarbleSealEntity = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetMarbleSealEntity { static constexpr ::std::uintptr_t rva = 0xD71B2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetMarbleSealEntity"; using Fn = Fn_m_GetMarbleSealEntity; };
    ::RPG::GameCore::GameEntity* m_GetMarbleSealEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTROLLER_MARBLESUBSEALANCHOR_GETMARBLESEALENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTROLLER_MARBLESUBSEALANCHOR_GETMARBLESEALENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MarbleSubSealID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MarbleSubSealID { static constexpr ::std::uintptr_t rva = 0xD71B6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MarbleSubSealID"; using Fn = Fn_get_MarbleSubSealID; };
    ::System::UInt32 get_MarbleSubSealID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTROLLER_MARBLESUBSEALANCHOR_GET_MARBLESUBSEALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTROLLER_MARBLESUBSEALANCHOR_GET_MARBLESUBSEALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MarbleSubSealID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MarbleSubSealID { static constexpr ::std::uintptr_t rva = 0xD71B6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MarbleSubSealID"; using Fn = Fn_set_MarbleSubSealID; };
    ::System::Void set_MarbleSubSealID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTROLLER_MARBLESUBSEALANCHOR_SET_MARBLESUBSEALID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTROLLER_MARBLESUBSEALANCHOR_SET_MARBLESUBSEALID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MarbleMatchController__MarbleSubSealAnchor) == 0x28, "MarbleMatchController__MarbleSubSealAnchor size mismatch");
static_assert(offsetof(MarbleMatchController__MarbleSubSealAnchor, m_ModelCmpt) == 0x10, "MarbleMatchController__MarbleSubSealAnchor.m_ModelCmpt offset mismatch");
static_assert(offsetof(MarbleMatchController__MarbleSubSealAnchor, m_MarbleSealEntity) == 0x18, "MarbleMatchController__MarbleSubSealAnchor.m_MarbleSealEntity offset mismatch");
static_assert(offsetof(MarbleMatchController__MarbleSubSealAnchor, m_MarbleSubSealID_k_u_BackingField) == 0x20, "MarbleMatchController__MarbleSubSealAnchor.m_MarbleSubSealID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityMarble
