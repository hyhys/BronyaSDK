#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ITEMCOMPOSELIMITHINTPART_CTOR_OFFSET UNITYSDK_OFFSET(0xE7584A0)
#define RPG_CLIENT_ITEMCOMPOSELIMITHINTPART_INIT_OFFSET UNITYSDK_OFFSET(0xE756180)
#define RPG_CLIENT_ITEMCOMPOSELIMITHINTPART_ONLOGINFINISH_OFFSET UNITYSDK_OFFSET(0xE756350)
#define RPG_CLIENT_ITEMCOMPOSELIMITHINTPART_ONRECONNECT_OFFSET UNITYSDK_OFFSET(0xE7568E0)
#define RPG_CLIENT_ITEMCOMPOSELIMITHINTPART_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE756AB0)
#define RPG_CLIENT_ITEMCOMPOSELIMITHINTPART_ONPLAYERDAILYREFRESHED_OFFSET UNITYSDK_OFFSET(0xE756BB0)
#define RPG_CLIENT_ITEMCOMPOSELIMITHINTPART_ISMONTHLYPERIODCHANGED_OFFSET UNITYSDK_OFFSET(0xE756400)
#define RPG_CLIENT_ITEMCOMPOSELIMITHINTPART_HANDLEMONTHLYPERIODRENEWED_OFFSET UNITYSDK_OFFSET(0xE756610)
#define RPG_CLIENT_ITEMCOMPOSELIMITHINTPART_REBUILDHINTS_OFFSET UNITYSDK_OFFSET(0xE756C60)
#define RPG_CLIENT_ITEMCOMPOSELIMITHINTPART_REBUILDHINTSIFDATACORRUPTED_OFFSET UNITYSDK_OFFSET(0xE756670)
#define RPG_CLIENT_ITEMCOMPOSELIMITHINTPART_AREHINTSDATACORRUPTED_OFFSET UNITYSDK_OFFSET(0xE7572F0)
#define RPG_CLIENT_ITEMCOMPOSELIMITHINTPART_MARKHINTASTOSEEAFTERCHECKED_OFFSET UNITYSDK_OFFSET(0xE7576F0)
#define RPG_CLIENT_ITEMCOMPOSELIMITHINTPART_TRYMARKHINTASSEEN_OFFSET UNITYSDK_OFFSET(0xE7578B0)
#define RPG_CLIENT_ITEMCOMPOSELIMITHINTPART_TRYSETHINTSEEN_OFFSET UNITYSDK_OFFSET(0xE7579D0)
#define RPG_CLIENT_ITEMCOMPOSELIMITHINTPART_VISITHINTTOSEECOMPOSEIDS_OFFSET UNITYSDK_OFFSET(0xE757B30)
#define RPG_CLIENT_ITEMCOMPOSELIMITHINTPART_SETUPLISTENERSOFHINTS_OFFSET UNITYSDK_OFFSET(0xE756720)
#define RPG_CLIENT_ITEMCOMPOSELIMITHINTPART_SETUPLISTENEROFHINTTOCHECK_OFFSET UNITYSDK_OFFSET(0xE757F80)
#define RPG_CLIENT_ITEMCOMPOSELIMITHINTPART_SETUPLISTENEROFHINTTOSEE_OFFSET UNITYSDK_OFFSET(0xE758210)
#define RPG_CLIENT_ITEMCOMPOSELIMITHINTPART_REMOVELISTENEROFHINT_OFFSET UNITYSDK_OFFSET(0xE757A40)
#define RPG_CLIENT_ITEMCOMPOSELIMITHINTPART_CLEARLISTENERSOFHINTS_OFFSET UNITYSDK_OFFSET(0xE756930)

namespace RPG::Client {
namespace offsets {
struct ItemComposeLimitHintPart_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68872u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ComposeConditionListeners = 0x10u;
    static constexpr ::std::size_t kField_m_MonthlyHintComposeIDs = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7584A0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE756180u;
    static constexpr ::std::uintptr_t kRva_OnLoginFinish = 0xE756350u;
    static constexpr ::std::uintptr_t kRva_OnReconnect = 0xE7568E0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE756AB0u;
    static constexpr ::std::uintptr_t kRva_m_OnPlayerDailyRefreshed = 0xE756BB0u;
    static constexpr ::std::uintptr_t kRva_m_IsMonthlyPeriodChanged = 0xE756400u;
    static constexpr ::std::uintptr_t kRva_m_HandleMonthlyPeriodRenewed = 0xE756610u;
    static constexpr ::std::uintptr_t kRva_m_RebuildHints = 0xE756C60u;
    static constexpr ::std::uintptr_t kRva_m_RebuildHintsIfDataCorrupted = 0xE756670u;
    static constexpr ::std::uintptr_t kRva_m_AreHintsDataCorrupted = 0xE7572F0u;
    static constexpr ::std::uintptr_t kRva_m_MarkHintAsToSeeAfterChecked = 0xE7576F0u;
    static constexpr ::std::uintptr_t kRva_m_TryMarkHintAsSeen = 0xE7578B0u;
    static constexpr ::std::uintptr_t kRva_TrySetHintSeen = 0xE7579D0u;
    static constexpr ::std::uintptr_t kRva_VisitHintToSeeComposeIDs = 0xE757B30u;
    static constexpr ::std::uintptr_t kRva_m_SetupListenersOfHints = 0xE756720u;
    static constexpr ::std::uintptr_t kRva_m_SetupListenerOfHintToCheck = 0xE757F80u;
    static constexpr ::std::uintptr_t kRva_m_SetupListenerOfHintToSee = 0xE758210u;
    static constexpr ::std::uintptr_t kRva_m_RemoveListenerOfHint = 0xE757A40u;
    static constexpr ::std::uintptr_t kRva_m_ClearListenersOfHints = 0xE756930u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ItemComposeLimitHintPart_TypeDefinitionIndex = 68872u;
#pragma pack(push, 1)
class ItemComposeLimitHintPart : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass11_0 = ::RPG::Client::ItemComposeLimitHintPart__u_u_c_u_DisplayClass11_0;
    using u_u_c_u_DisplayClass17_0 = ::RPG::Client::ItemComposeLimitHintPart__u_u_c_u_DisplayClass17_0;
    using u_u_c_u_DisplayClass18_0 = ::RPG::Client::ItemComposeLimitHintPart__u_u_c_u_DisplayClass18_0;
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ConditionCheckerHandle*>* m_ComposeConditionListeners; // 0x10
    ::Il2CppObject* m_MonthlyHintComposeIDs; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7584A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOMPOSELIMITHINTPART_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOMPOSELIMITHINTPART_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE756180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOMPOSELIMITHINTPART_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOMPOSELIMITHINTPART_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnLoginFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnLoginFinish { static constexpr ::std::uintptr_t rva = 0xE756350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnLoginFinish"; using Fn = Fn_OnLoginFinish; };
    ::System::Void OnLoginFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOMPOSELIMITHINTPART_ONLOGINFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOMPOSELIMITHINTPART_ONLOGINFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnReconnect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnReconnect { static constexpr ::std::uintptr_t rva = 0xE7568E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnReconnect"; using Fn = Fn_OnReconnect; };
    ::System::Void OnReconnect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOMPOSELIMITHINTPART_ONRECONNECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOMPOSELIMITHINTPART_ONRECONNECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE756AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOMPOSELIMITHINTPART_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOMPOSELIMITHINTPART_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnPlayerDailyRefreshed = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnPlayerDailyRefreshed { static constexpr ::std::uintptr_t rva = 0xE756BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPlayerDailyRefreshed"; using Fn = Fn_m_OnPlayerDailyRefreshed; };
    ::System::Void m_OnPlayerDailyRefreshed(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOMPOSELIMITHINTPART_ONPLAYERDAILYREFRESHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOMPOSELIMITHINTPART_ONPLAYERDAILYREFRESHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsMonthlyPeriodChanged = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsMonthlyPeriodChanged { static constexpr ::std::uintptr_t rva = 0xE756400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsMonthlyPeriodChanged"; using Fn = Fn_m_IsMonthlyPeriodChanged; };
    ::System::Boolean m_IsMonthlyPeriodChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOMPOSELIMITHINTPART_ISMONTHLYPERIODCHANGED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOMPOSELIMITHINTPART_ISMONTHLYPERIODCHANGED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HandleMonthlyPeriodRenewed = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_HandleMonthlyPeriodRenewed { static constexpr ::std::uintptr_t rva = 0xE756610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HandleMonthlyPeriodRenewed"; using Fn = Fn_m_HandleMonthlyPeriodRenewed; };
    ::System::Void m_HandleMonthlyPeriodRenewed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOMPOSELIMITHINTPART_HANDLEMONTHLYPERIODRENEWED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOMPOSELIMITHINTPART_HANDLEMONTHLYPERIODRENEWED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RebuildHints = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RebuildHints { static constexpr ::std::uintptr_t rva = 0xE756C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RebuildHints"; using Fn = Fn_m_RebuildHints; };
    ::System::Void m_RebuildHints(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOMPOSELIMITHINTPART_REBUILDHINTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOMPOSELIMITHINTPART_REBUILDHINTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RebuildHintsIfDataCorrupted = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RebuildHintsIfDataCorrupted { static constexpr ::std::uintptr_t rva = 0xE756670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RebuildHintsIfDataCorrupted"; using Fn = Fn_m_RebuildHintsIfDataCorrupted; };
    ::System::Void m_RebuildHintsIfDataCorrupted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOMPOSELIMITHINTPART_REBUILDHINTSIFDATACORRUPTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOMPOSELIMITHINTPART_REBUILDHINTSIFDATACORRUPTED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AreHintsDataCorrupted = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_AreHintsDataCorrupted { static constexpr ::std::uintptr_t rva = 0xE7572F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AreHintsDataCorrupted"; using Fn = Fn_m_AreHintsDataCorrupted; };
    ::System::Boolean m_AreHintsDataCorrupted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOMPOSELIMITHINTPART_AREHINTSDATACORRUPTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOMPOSELIMITHINTPART_AREHINTSDATACORRUPTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_MarkHintAsToSeeAfterChecked = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_MarkHintAsToSeeAfterChecked { static constexpr ::std::uintptr_t rva = 0xE7576F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_MarkHintAsToSeeAfterChecked"; using Fn = Fn_m_MarkHintAsToSeeAfterChecked; };
    ::System::Void m_MarkHintAsToSeeAfterChecked(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOMPOSELIMITHINTPART_MARKHINTASTOSEEAFTERCHECKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOMPOSELIMITHINTPART_MARKHINTASTOSEEAFTERCHECKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryMarkHintAsSeen = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_TryMarkHintAsSeen { static constexpr ::std::uintptr_t rva = 0xE7578B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryMarkHintAsSeen"; using Fn = Fn_m_TryMarkHintAsSeen; };
    ::System::Boolean m_TryMarkHintAsSeen(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOMPOSELIMITHINTPART_TRYMARKHINTASSEEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOMPOSELIMITHINTPART_TRYMARKHINTASSEEN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TrySetHintSeen = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TrySetHintSeen { static constexpr ::std::uintptr_t rva = 0xE7579D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TrySetHintSeen"; using Fn = Fn_TrySetHintSeen; };
    ::System::Void TrySetHintSeen(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOMPOSELIMITHINTPART_TRYSETHINTSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOMPOSELIMITHINTPART_TRYSETHINTSEEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_VisitHintToSeeComposeIDs = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_VisitHintToSeeComposeIDs { static constexpr ::std::uintptr_t rva = 0xE757B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "VisitHintToSeeComposeIDs"; using Fn = Fn_VisitHintToSeeComposeIDs; };
    ::System::Void VisitHintToSeeComposeIDs(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOMPOSELIMITHINTPART_VISITHINTTOSEECOMPOSEIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOMPOSELIMITHINTPART_VISITHINTTOSEECOMPOSEIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetupListenersOfHints = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupListenersOfHints { static constexpr ::std::uintptr_t rva = 0xE756720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupListenersOfHints"; using Fn = Fn_m_SetupListenersOfHints; };
    ::System::Void m_SetupListenersOfHints(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOMPOSELIMITHINTPART_SETUPLISTENERSOFHINTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOMPOSELIMITHINTPART_SETUPLISTENERSOFHINTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetupListenerOfHintToCheck = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_SetupListenerOfHintToCheck { static constexpr ::std::uintptr_t rva = 0xE757F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupListenerOfHintToCheck"; using Fn = Fn_m_SetupListenerOfHintToCheck; };
    ::System::Void m_SetupListenerOfHintToCheck(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOMPOSELIMITHINTPART_SETUPLISTENEROFHINTTOCHECK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOMPOSELIMITHINTPART_SETUPLISTENEROFHINTTOCHECK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetupListenerOfHintToSee = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_SetupListenerOfHintToSee { static constexpr ::std::uintptr_t rva = 0xE758210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupListenerOfHintToSee"; using Fn = Fn_m_SetupListenerOfHintToSee; };
    ::System::Void m_SetupListenerOfHintToSee(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOMPOSELIMITHINTPART_SETUPLISTENEROFHINTTOSEE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOMPOSELIMITHINTPART_SETUPLISTENEROFHINTTOSEE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RemoveListenerOfHint = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_RemoveListenerOfHint { static constexpr ::std::uintptr_t rva = 0xE757A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RemoveListenerOfHint"; using Fn = Fn_m_RemoveListenerOfHint; };
    ::System::Void m_RemoveListenerOfHint(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOMPOSELIMITHINTPART_REMOVELISTENEROFHINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOMPOSELIMITHINTPART_REMOVELISTENEROFHINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ClearListenersOfHints = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearListenersOfHints { static constexpr ::std::uintptr_t rva = 0xE756930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearListenersOfHints"; using Fn = Fn_m_ClearListenersOfHints; };
    ::System::Void m_ClearListenersOfHints(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOMPOSELIMITHINTPART_CLEARLISTENERSOFHINTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOMPOSELIMITHINTPART_CLEARLISTENERSOFHINTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ItemComposeLimitHintPart) == 0x20, "ItemComposeLimitHintPart size mismatch");
static_assert(offsetof(ItemComposeLimitHintPart, m_ComposeConditionListeners) == 0x10, "ItemComposeLimitHintPart.m_ComposeConditionListeners offset mismatch");
static_assert(offsetof(ItemComposeLimitHintPart, m_MonthlyHintComposeIDs) == 0x18, "ItemComposeLimitHintPart.m_MonthlyHintComposeIDs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
