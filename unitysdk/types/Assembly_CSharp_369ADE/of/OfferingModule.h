#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"

#define RPG_CLIENT_OFFERINGMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xEE2DE70)
#define RPG_CLIENT_OFFERINGMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xEE2CB80)
#define RPG_CLIENT_OFFERINGMODULE_GETOFFERINGREWARDDATA_OFFSET UNITYSDK_OFFSET(0xEE2CCD0)
#define RPG_CLIENT_OFFERINGMODULE_ISLONGTAILREWARD_OFFSET UNITYSDK_OFFSET(0xEE2CD60)
#define RPG_CLIENT_OFFERINGMODULE_SHOULDSHOWMAPSHORTCUTHINT_OFFSET UNITYSDK_OFFSET(0xEE2CDC0)
#define RPG_CLIENT_OFFERINGMODULE_SHOULDSHOWUPGRADEHINT_OFFSET UNITYSDK_OFFSET(0xEE2CF50)
#define RPG_CLIENT_OFFERINGMODULE_ADDPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0xEE2D020)
#define RPG_CLIENT_OFFERINGMODULE_ONGETOFFERINGINFOSCRSP_OFFSET UNITYSDK_OFFSET(0xEE2D2E0)
#define RPG_CLIENT_OFFERINGMODULE_ONSUBMITOFFERINGITEMSCRSP_OFFSET UNITYSDK_OFFSET(0xEE2D8E0)
#define RPG_CLIENT_OFFERINGMODULE_ONTAKEOFFERINGREWARDSCRSP_OFFSET UNITYSDK_OFFSET(0xEE2DA40)
#define RPG_CLIENT_OFFERINGMODULE_ONOFFERINGINFOSCNOTIFY_OFFSET UNITYSDK_OFFSET(0xEE2DB00)
#define RPG_CLIENT_OFFERINGMODULE_GETOFFERINGINFO_OFFSET UNITYSDK_OFFSET(0xEE2DB80)
#define RPG_CLIENT_OFFERINGMODULE_REFRESHREWARDDATA_OFFSET UNITYSDK_OFFSET(0xEE2D960)
#define RPG_CLIENT_OFFERINGMODULE_TRYINITREWARDDATA_OFFSET UNITYSDK_OFFSET(0xEE2D560)

namespace RPG::Client {
namespace offsets {
struct OfferingModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69510u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AllOfferingRewardDataDict = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE2DE70u;
    static constexpr ::std::uintptr_t kRva_Init = 0xEE2CB80u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_GetOfferingRewardData = 0xEE2CCD0u;
    static constexpr ::std::uintptr_t kRva_IsLongTailReward = 0xEE2CD60u;
    static constexpr ::std::uintptr_t kRva_ShouldShowMapShortCutHint = 0xEE2CDC0u;
    static constexpr ::std::uintptr_t kRva_ShouldShowUpgradeHint = 0xEE2CF50u;
    static constexpr ::std::uintptr_t kRva_m_AddPacketHandlers = 0xEE2D020u;
    static constexpr int kSlot_m_AddPacketHandlers = 10;
    static constexpr ::std::uintptr_t kRva_m_OnGetOfferingInfoScRsp = 0xEE2D2E0u;
    static constexpr ::std::uintptr_t kRva_m_OnSubmitOfferingItemScRsp = 0xEE2D8E0u;
    static constexpr ::std::uintptr_t kRva_m_OnTakeOfferingRewardScRsp = 0xEE2DA40u;
    static constexpr ::std::uintptr_t kRva_m_OnOfferingInfoScNotify = 0xEE2DB00u;
    static constexpr ::std::uintptr_t kRva_m_GetOfferingInfo = 0xEE2DB80u;
    static constexpr ::std::uintptr_t kRva_m_RefreshRewardData = 0xEE2D960u;
    static constexpr ::std::uintptr_t kRva_m_TryInitRewardData = 0xEE2D560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OfferingModule_TypeDefinitionIndex = 69510u;
#pragma pack(push, 1)
class OfferingModule : public ::RPG::Client::BaseModule {
public:
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::OfferingRewardData*>* m_AllOfferingRewardDataDict; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE2DE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OFFERINGMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OFFERINGMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xEE2CB80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OFFERINGMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OFFERINGMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GetOfferingRewardData = ::RPG::Client::OfferingRewardData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetOfferingRewardData { static constexpr ::std::uintptr_t rva = 0xEE2CCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOfferingRewardData"; using Fn = Fn_GetOfferingRewardData; };
    ::RPG::Client::OfferingRewardData* GetOfferingRewardData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OFFERINGMODULE_GETOFFERINGREWARDDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::OfferingRewardData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OFFERINGMODULE_GETOFFERINGREWARDDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsLongTailReward = ::System::Boolean (*)(void*, ::RPG::GameCore::OfferingLevelConfigRow*, const ::MethodInfo*);
    struct Hook_IsLongTailReward { static constexpr ::std::uintptr_t rva = 0xEE2CD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsLongTailReward"; using Fn = Fn_IsLongTailReward; };
    ::System::Boolean IsLongTailReward(::RPG::GameCore::OfferingLevelConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OFFERINGMODULE_ISLONGTAILREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::OfferingLevelConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OFFERINGMODULE_ISLONGTAILREWARD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ShouldShowMapShortCutHint = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ShouldShowMapShortCutHint { static constexpr ::std::uintptr_t rva = 0xEE2CDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShouldShowMapShortCutHint"; using Fn = Fn_ShouldShowMapShortCutHint; };
    ::System::Boolean ShouldShowMapShortCutHint(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OFFERINGMODULE_SHOULDSHOWMAPSHORTCUTHINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OFFERINGMODULE_SHOULDSHOWMAPSHORTCUTHINT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ShouldShowUpgradeHint = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ShouldShowUpgradeHint { static constexpr ::std::uintptr_t rva = 0xEE2CF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShouldShowUpgradeHint"; using Fn = Fn_ShouldShowUpgradeHint; };
    ::System::Boolean ShouldShowUpgradeHint(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OFFERINGMODULE_SHOULDSHOWUPGRADEHINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OFFERINGMODULE_SHOULDSHOWUPGRADEHINT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AddPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddPacketHandlers { static constexpr ::std::uintptr_t rva = 0xEE2D020u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_AddPacketHandlers"; using Fn = Fn_m_AddPacketHandlers; };
    ::System::Void m_AddPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OFFERINGMODULE_ADDPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OFFERINGMODULE_ADDPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddPacketHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_OnGetOfferingInfoScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnGetOfferingInfoScRsp { static constexpr ::std::uintptr_t rva = 0xEE2D2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetOfferingInfoScRsp"; using Fn = Fn_m_OnGetOfferingInfoScRsp; };
    ::System::Void m_OnGetOfferingInfoScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OFFERINGMODULE_ONGETOFFERINGINFOSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OFFERINGMODULE_ONGETOFFERINGINFOSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnSubmitOfferingItemScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnSubmitOfferingItemScRsp { static constexpr ::std::uintptr_t rva = 0xEE2D8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSubmitOfferingItemScRsp"; using Fn = Fn_m_OnSubmitOfferingItemScRsp; };
    ::System::Void m_OnSubmitOfferingItemScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OFFERINGMODULE_ONSUBMITOFFERINGITEMSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OFFERINGMODULE_ONSUBMITOFFERINGITEMSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnTakeOfferingRewardScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnTakeOfferingRewardScRsp { static constexpr ::std::uintptr_t rva = 0xEE2DA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTakeOfferingRewardScRsp"; using Fn = Fn_m_OnTakeOfferingRewardScRsp; };
    ::System::Void m_OnTakeOfferingRewardScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OFFERINGMODULE_ONTAKEOFFERINGREWARDSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OFFERINGMODULE_ONTAKEOFFERINGREWARDSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnOfferingInfoScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnOfferingInfoScNotify { static constexpr ::std::uintptr_t rva = 0xEE2DB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnOfferingInfoScNotify"; using Fn = Fn_m_OnOfferingInfoScNotify; };
    ::System::Void m_OnOfferingInfoScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OFFERINGMODULE_ONOFFERINGINFOSCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OFFERINGMODULE_ONOFFERINGINFOSCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetOfferingInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetOfferingInfo { static constexpr ::std::uintptr_t rva = 0xEE2DB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetOfferingInfo"; using Fn = Fn_m_GetOfferingInfo; };
    ::System::Void m_GetOfferingInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OFFERINGMODULE_GETOFFERINGINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OFFERINGMODULE_GETOFFERINGINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshRewardData = ::System::Void (*)(void*, ::NMHHIBMCJHI*, const ::MethodInfo*);
    struct Hook_m_RefreshRewardData { static constexpr ::std::uintptr_t rva = 0xEE2D960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshRewardData"; using Fn = Fn_m_RefreshRewardData; };
    ::System::Void m_RefreshRewardData(::NMHHIBMCJHI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OFFERINGMODULE_REFRESHREWARDDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NMHHIBMCJHI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OFFERINGMODULE_REFRESHREWARDDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryInitRewardData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryInitRewardData { static constexpr ::std::uintptr_t rva = 0xEE2D560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryInitRewardData"; using Fn = Fn_m_TryInitRewardData; };
    ::System::Void m_TryInitRewardData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OFFERINGMODULE_TRYINITREWARDDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OFFERINGMODULE_TRYINITREWARDDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OfferingModule) == 0x18, "OfferingModule size mismatch");
static_assert(offsetof(OfferingModule, m_AllOfferingRewardDataDict) == 0x10, "OfferingModule.m_AllOfferingRewardDataDict offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
