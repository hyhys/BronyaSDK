#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTROLLER_MARBLESEALANCHOR_CTOR_OFFSET UNITYSDK_OFFSET(0xD719FD0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTROLLER_MARBLESEALANCHOR_LOADMARBLESEAL_OFFSET UNITYSDK_OFFSET(0xD71A2E0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTROLLER_MARBLESEALANCHOR_RELEASEMARBLESEAL_OFFSET UNITYSDK_OFFSET(0xD71A1B0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTROLLER_MARBLESEALANCHOR_LOADMARBLESUBSEAL_OFFSET UNITYSDK_OFFSET(0xD71A540)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTROLLER_MARBLESEALANCHOR_RELEASEMARBLESUBSEAL_OFFSET UNITYSDK_OFFSET(0xD71A450)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTROLLER_MARBLESEALANCHOR_SETSCALE_OFFSET UNITYSDK_OFFSET(0xD71A020)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTROLLER_MARBLESEALANCHOR_GETMARBLESEALROOT_OFFSET UNITYSDK_OFFSET(0xD719E40)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTROLLER_MARBLESEALANCHOR_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD719110)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTROLLER_MARBLESEALANCHOR_GETMARBLESEALENTITY_OFFSET UNITYSDK_OFFSET(0xD71A610)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTROLLER_MARBLESEALANCHOR_ONMODELLOADED_OFFSET UNITYSDK_OFFSET(0xD71A6D0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTROLLER_MARBLESEALANCHOR_BINDSUBSEALROTATOR_OFFSET UNITYSDK_OFFSET(0xD71ABC0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTROLLER_MARBLESEALANCHOR_ONSWIMRINGLOADED_OFFSET UNITYSDK_OFFSET(0xD71AD90)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTROLLER_MARBLESEALANCHOR_TRIGGERANIM_OFFSET UNITYSDK_OFFSET(0xD71AAB0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTROLLER_MARBLESEALANCHOR_GET_MARBLESUBSEALID_OFFSET UNITYSDK_OFFSET(0xD71A400)

namespace RPG::Client::ActivityMarble {
namespace offsets {
struct MarbleMatchController__MarbleSealAnchor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79541u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AnchorInfo = 0x10u;
    static constexpr ::std::size_t kField_m_MarbleSealEntity = 0x18u;
    static constexpr ::std::size_t kField_m_MarbleSubSealAnchor = 0x20u;
    static constexpr ::std::size_t kField_m_ModelCmpt = 0x28u;
    static constexpr ::std::size_t kField_m_MarbleSubSealRotator = 0x30u;
    static constexpr ::std::size_t kField_MarbleSealID = 0x38u;
    static constexpr ::std::size_t kField_m_Scale = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD719FD0u;
    static constexpr ::std::uintptr_t kRva_LoadMarbleSeal = 0xD71A2E0u;
    static constexpr ::std::uintptr_t kRva_ReleaseMarbleSeal = 0xD71A1B0u;
    static constexpr ::std::uintptr_t kRva_LoadMarbleSubSeal = 0xD71A540u;
    static constexpr ::std::uintptr_t kRva_ReleaseMarbleSubSeal = 0xD71A450u;
    static constexpr ::std::uintptr_t kRva_SetScale = 0xD71A020u;
    static constexpr ::std::uintptr_t kRva_GetMarbleSealRoot = 0xD719E40u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD719110u;
    static constexpr ::std::uintptr_t kRva_m_GetMarbleSealEntity = 0xD71A610u;
    static constexpr ::std::uintptr_t kRva_m_OnModelLoaded = 0xD71A6D0u;
    static constexpr ::std::uintptr_t kRva_m_BindSubSealRotator = 0xD71ABC0u;
    static constexpr ::std::uintptr_t kRva_m_OnSwimRingLoaded = 0xD71AD90u;
    static constexpr ::std::uintptr_t kRva_m_TriggerAnim = 0xD71AAB0u;
    static constexpr ::std::uintptr_t kRva_get_MarbleSubSealID = 0xD71A400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MarbleMatchController__MarbleSealAnchor_TypeDefinitionIndex = 79541u;
#pragma pack(push, 1)
class MarbleMatchController__MarbleSealAnchor : public ::Il2CppObject {
public:
    ::RPG::GameCore::AnchorInfo* AnchorInfo; // 0x10
    ::RPG::GameCore::GameEntity* m_MarbleSealEntity; // 0x18
    ::RPG::Client::ActivityMarble::MarbleMatchController__MarbleSubSealAnchor* m_MarbleSubSealAnchor; // 0x20
    ::RPG::GameCore::CharacterModelComponent* m_ModelCmpt; // 0x28
    ::MarbleSubSealRotator* m_MarbleSubSealRotator; // 0x30
    ::System::UInt32 MarbleSealID; // 0x38
    ::System::Single m_Scale; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD719FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTROLLER_MARBLESEALANCHOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTROLLER_MARBLESEALANCHOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LoadMarbleSeal = ::System::Void (*)(void*, ::System::UInt32, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LoadMarbleSeal { static constexpr ::std::uintptr_t rva = 0xD71A2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadMarbleSeal"; using Fn = Fn_LoadMarbleSeal; };
    ::System::Void LoadMarbleSeal(::System::UInt32 a1, ::System::String* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTROLLER_MARBLESEALANCHOR_LOADMARBLESEAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTROLLER_MARBLESEALANCHOR_LOADMARBLESEAL_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ReleaseMarbleSeal = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ReleaseMarbleSeal { static constexpr ::std::uintptr_t rva = 0xD71A1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseMarbleSeal"; using Fn = Fn_ReleaseMarbleSeal; };
    ::System::Void ReleaseMarbleSeal(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTROLLER_MARBLESEALANCHOR_RELEASEMARBLESEAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTROLLER_MARBLESEALANCHOR_RELEASEMARBLESEAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LoadMarbleSubSeal = ::System::Void (*)(void*, ::System::UInt32, ::System::String*, const ::MethodInfo*);
    struct Hook_LoadMarbleSubSeal { static constexpr ::std::uintptr_t rva = 0xD71A540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadMarbleSubSeal"; using Fn = Fn_LoadMarbleSubSeal; };
    ::System::Void LoadMarbleSubSeal(::System::UInt32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTROLLER_MARBLESEALANCHOR_LOADMARBLESUBSEAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTROLLER_MARBLESEALANCHOR_LOADMARBLESUBSEAL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ReleaseMarbleSubSeal = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReleaseMarbleSubSeal { static constexpr ::std::uintptr_t rva = 0xD71A450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseMarbleSubSeal"; using Fn = Fn_ReleaseMarbleSubSeal; };
    ::System::Void ReleaseMarbleSubSeal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTROLLER_MARBLESEALANCHOR_RELEASEMARBLESUBSEAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTROLLER_MARBLESEALANCHOR_RELEASEMARBLESUBSEAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetScale = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetScale { static constexpr ::std::uintptr_t rva = 0xD71A020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetScale"; using Fn = Fn_SetScale; };
    ::System::Void SetScale(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTROLLER_MARBLESEALANCHOR_SETSCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTROLLER_MARBLESEALANCHOR_SETSCALE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMarbleSealRoot = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMarbleSealRoot { static constexpr ::std::uintptr_t rva = 0xD719E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMarbleSealRoot"; using Fn = Fn_GetMarbleSealRoot; };
    ::UnityEngine::Transform* GetMarbleSealRoot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTROLLER_MARBLESEALANCHOR_GETMARBLESEALROOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTROLLER_MARBLESEALANCHOR_GETMARBLESEALROOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD719110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTROLLER_MARBLESEALANCHOR_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTROLLER_MARBLESEALANCHOR_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetMarbleSealEntity = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetMarbleSealEntity { static constexpr ::std::uintptr_t rva = 0xD71A610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetMarbleSealEntity"; using Fn = Fn_m_GetMarbleSealEntity; };
    ::RPG::GameCore::GameEntity* m_GetMarbleSealEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTROLLER_MARBLESEALANCHOR_GETMARBLESEALENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTROLLER_MARBLESEALANCHOR_GETMARBLESEALENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnModelLoaded = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_OnModelLoaded { static constexpr ::std::uintptr_t rva = 0xD71A6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnModelLoaded"; using Fn = Fn_m_OnModelLoaded; };
    ::System::Void m_OnModelLoaded(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTROLLER_MARBLESEALANCHOR_ONMODELLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTROLLER_MARBLESEALANCHOR_ONMODELLOADED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BindSubSealRotator = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_BindSubSealRotator { static constexpr ::std::uintptr_t rva = 0xD71ABC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindSubSealRotator"; using Fn = Fn_m_BindSubSealRotator; };
    ::System::Void m_BindSubSealRotator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTROLLER_MARBLESEALANCHOR_BINDSUBSEALROTATOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTROLLER_MARBLESEALANCHOR_BINDSUBSEALROTATOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnSwimRingLoaded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnSwimRingLoaded { static constexpr ::std::uintptr_t rva = 0xD71AD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSwimRingLoaded"; using Fn = Fn_m_OnSwimRingLoaded; };
    ::System::Void m_OnSwimRingLoaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTROLLER_MARBLESEALANCHOR_ONSWIMRINGLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTROLLER_MARBLESEALANCHOR_ONSWIMRINGLOADED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TriggerAnim = ::System::Void (*)(void*, ::AnimTriggerType, const ::MethodInfo*);
    struct Hook_m_TriggerAnim { static constexpr ::std::uintptr_t rva = 0xD71AAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TriggerAnim"; using Fn = Fn_m_TriggerAnim; };
    ::System::Void m_TriggerAnim(::AnimTriggerType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTROLLER_MARBLESEALANCHOR_TRIGGERANIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AnimTriggerType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTROLLER_MARBLESEALANCHOR_TRIGGERANIM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MarbleSubSealID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MarbleSubSealID { static constexpr ::std::uintptr_t rva = 0xD71A400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MarbleSubSealID"; using Fn = Fn_get_MarbleSubSealID; };
    ::System::UInt32 get_MarbleSubSealID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTROLLER_MARBLESEALANCHOR_GET_MARBLESUBSEALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTROLLER_MARBLESEALANCHOR_GET_MARBLESUBSEALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MarbleMatchController__MarbleSealAnchor) == 0x40, "MarbleMatchController__MarbleSealAnchor size mismatch");
static_assert(offsetof(MarbleMatchController__MarbleSealAnchor, AnchorInfo) == 0x10, "MarbleMatchController__MarbleSealAnchor.AnchorInfo offset mismatch");
static_assert(offsetof(MarbleMatchController__MarbleSealAnchor, m_MarbleSealEntity) == 0x18, "MarbleMatchController__MarbleSealAnchor.m_MarbleSealEntity offset mismatch");
static_assert(offsetof(MarbleMatchController__MarbleSealAnchor, m_MarbleSubSealAnchor) == 0x20, "MarbleMatchController__MarbleSealAnchor.m_MarbleSubSealAnchor offset mismatch");
static_assert(offsetof(MarbleMatchController__MarbleSealAnchor, m_ModelCmpt) == 0x28, "MarbleMatchController__MarbleSealAnchor.m_ModelCmpt offset mismatch");
static_assert(offsetof(MarbleMatchController__MarbleSealAnchor, m_MarbleSubSealRotator) == 0x30, "MarbleMatchController__MarbleSealAnchor.m_MarbleSubSealRotator offset mismatch");
static_assert(offsetof(MarbleMatchController__MarbleSealAnchor, MarbleSealID) == 0x38, "MarbleMatchController__MarbleSealAnchor.MarbleSealID offset mismatch");
static_assert(offsetof(MarbleMatchController__MarbleSealAnchor, m_Scale) == 0x3C, "MarbleMatchController__MarbleSealAnchor.m_Scale offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityMarble
