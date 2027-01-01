#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define NHKHPNIILCE_CTOR_OFFSET UNITYSDK_OFFSET(0x2A110)
#define NHKHPNIILCE_GET_SHOWRULETEXT_OFFSET UNITYSDK_OFFSET(0xC800)
#define NHKHPNIILCE_GET_SHOWRULEPOINTTEXT_OFFSET UNITYSDK_OFFSET(0x2A030)
#define NHKHPNIILCE_GET_RULETEXTID_OFFSET UNITYSDK_OFFSET(0x2A160)
#define NHKHPNIILCE_GET_RULEPOINTVALUE_OFFSET UNITYSDK_OFFSET(0x9AF0)
#define NHKHPNIILCE_GET_SHOWSPECIFICDICEPOINT_OFFSET UNITYSDK_OFFSET(0x15E50)
#define NHKHPNIILCE_GET_SPECIFICDICEPOINTVALUE_OFFSET UNITYSDK_OFFSET(0x191D0)
#define NHKHPNIILCE_GET_SHOWPAIRNUMPANEL_OFFSET UNITYSDK_OFFSET(0x191E0)
#define NHKHPNIILCE_GET_PAIRACTIVELINECOUNT_OFFSET UNITYSDK_OFFSET(0x1E450)
#define NHKHPNIILCE_GET_SHOWPAIRDICEPOINT_OFFSET UNITYSDK_OFFSET(0x1E460)
#define NHKHPNIILCE_GET_PAIRDICEPOINTVALUE_OFFSET UNITYSDK_OFFSET(0x1E480)
#define NHKHPNIILCE_GET_SHOWPAIRTEXTSTATE_OFFSET UNITYSDK_OFFSET(0x2A170)

namespace offsets {
struct NHKHPNIILCE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86382u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ShowRuleText_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_ShowRulePointText_k_u_BackingField = 0x1u;
    static constexpr ::std::size_t kField_m_RuleTextID_k_u_BackingField = 0x8u;
    static constexpr ::std::size_t kField_m_RulePointValue_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ShowSpecificDicePoint_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_SpecificDicePointValue_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_ShowPairNumPanel_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_PairActiveLineCount_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_ShowPairDicePoint_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_PairDicePointValue_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_ShowPairTextState_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2A110u;
    static constexpr ::std::uintptr_t kRva_get_ShowRuleText = 0xC800u;
    static constexpr ::std::uintptr_t kRva_get_ShowRulePointText = 0x2A030u;
    static constexpr ::std::uintptr_t kRva_get_RuleTextID = 0x2A160u;
    static constexpr ::std::uintptr_t kRva_get_RulePointValue = 0x9AF0u;
    static constexpr ::std::uintptr_t kRva_get_ShowSpecificDicePoint = 0x15E50u;
    static constexpr ::std::uintptr_t kRva_get_SpecificDicePointValue = 0x191D0u;
    static constexpr ::std::uintptr_t kRva_get_ShowPairNumPanel = 0x191E0u;
    static constexpr ::std::uintptr_t kRva_get_PairActiveLineCount = 0x1E450u;
    static constexpr ::std::uintptr_t kRva_get_ShowPairDicePoint = 0x1E460u;
    static constexpr ::std::uintptr_t kRva_get_PairDicePointValue = 0x1E480u;
    static constexpr ::std::uintptr_t kRva_get_ShowPairTextState = 0x2A170u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NHKHPNIILCE_TypeDefinitionIndex = 86382u;
#pragma pack(push, 1)
struct NHKHPNIILCE {
    ::System::Boolean m_ShowRuleText_k_u_BackingField; // 0x0
    ::System::Boolean m_ShowRulePointText_k_u_BackingField; // 0x1
    ::std::uint8_t _pad_0x2[0x6];
    ::RPG::Client::TextID m_RuleTextID_k_u_BackingField; // 0x8
    ::System::Int64 m_RulePointValue_k_u_BackingField; // 0x18
    ::System::Boolean m_ShowSpecificDicePoint_k_u_BackingField; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::UInt32 m_SpecificDicePointValue_k_u_BackingField; // 0x24
    ::System::Boolean m_ShowPairNumPanel_k_u_BackingField; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::Int32 m_PairActiveLineCount_k_u_BackingField; // 0x2C
    ::System::Boolean m_ShowPairDicePoint_k_u_BackingField; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::System::UInt32 m_PairDicePointValue_k_u_BackingField; // 0x34
    ::System::Boolean m_ShowPairTextState_k_u_BackingField; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BHIJFKLLMDK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2A110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BHIJFKLLMDK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHKHPNIILCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BHIJFKLLMDK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHKHPNIILCE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShowRuleText = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowRuleText { static constexpr ::std::uintptr_t rva = 0xC800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowRuleText"; using Fn = Fn_get_ShowRuleText; };
    ::System::Boolean get_ShowRuleText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHKHPNIILCE_GET_SHOWRULETEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHKHPNIILCE_GET_SHOWRULETEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShowRulePointText = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowRulePointText { static constexpr ::std::uintptr_t rva = 0x2A030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowRulePointText"; using Fn = Fn_get_ShowRulePointText; };
    ::System::Boolean get_ShowRulePointText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHKHPNIILCE_GET_SHOWRULEPOINTTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHKHPNIILCE_GET_SHOWRULEPOINTTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RuleTextID = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_RuleTextID { static constexpr ::std::uintptr_t rva = 0x2A160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RuleTextID"; using Fn = Fn_get_RuleTextID; };
    ::RPG::Client::TextID get_RuleTextID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHKHPNIILCE_GET_RULETEXTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHKHPNIILCE_GET_RULETEXTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RulePointValue = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RulePointValue { static constexpr ::std::uintptr_t rva = 0x9AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RulePointValue"; using Fn = Fn_get_RulePointValue; };
    ::System::Int64 get_RulePointValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHKHPNIILCE_GET_RULEPOINTVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHKHPNIILCE_GET_RULEPOINTVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShowSpecificDicePoint = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowSpecificDicePoint { static constexpr ::std::uintptr_t rva = 0x15E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowSpecificDicePoint"; using Fn = Fn_get_ShowSpecificDicePoint; };
    ::System::Boolean get_ShowSpecificDicePoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHKHPNIILCE_GET_SHOWSPECIFICDICEPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHKHPNIILCE_GET_SHOWSPECIFICDICEPOINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SpecificDicePointValue = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpecificDicePointValue { static constexpr ::std::uintptr_t rva = 0x191D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpecificDicePointValue"; using Fn = Fn_get_SpecificDicePointValue; };
    ::System::UInt32 get_SpecificDicePointValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHKHPNIILCE_GET_SPECIFICDICEPOINTVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHKHPNIILCE_GET_SPECIFICDICEPOINTVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShowPairNumPanel = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowPairNumPanel { static constexpr ::std::uintptr_t rva = 0x191E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowPairNumPanel"; using Fn = Fn_get_ShowPairNumPanel; };
    ::System::Boolean get_ShowPairNumPanel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHKHPNIILCE_GET_SHOWPAIRNUMPANEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHKHPNIILCE_GET_SHOWPAIRNUMPANEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PairActiveLineCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PairActiveLineCount { static constexpr ::std::uintptr_t rva = 0x1E450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PairActiveLineCount"; using Fn = Fn_get_PairActiveLineCount; };
    ::System::Int32 get_PairActiveLineCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHKHPNIILCE_GET_PAIRACTIVELINECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHKHPNIILCE_GET_PAIRACTIVELINECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShowPairDicePoint = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowPairDicePoint { static constexpr ::std::uintptr_t rva = 0x1E460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowPairDicePoint"; using Fn = Fn_get_ShowPairDicePoint; };
    ::System::Boolean get_ShowPairDicePoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHKHPNIILCE_GET_SHOWPAIRDICEPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHKHPNIILCE_GET_SHOWPAIRDICEPOINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PairDicePointValue = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PairDicePointValue { static constexpr ::std::uintptr_t rva = 0x1E480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PairDicePointValue"; using Fn = Fn_get_PairDicePointValue; };
    ::System::UInt32 get_PairDicePointValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHKHPNIILCE_GET_PAIRDICEPOINTVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHKHPNIILCE_GET_PAIRDICEPOINTVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShowPairTextState = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowPairTextState { static constexpr ::std::uintptr_t rva = 0x2A170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowPairTextState"; using Fn = Fn_get_ShowPairTextState; };
    ::System::Boolean get_ShowPairTextState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHKHPNIILCE_GET_SHOWPAIRTEXTSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHKHPNIILCE_GET_SHOWPAIRTEXTSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NHKHPNIILCE) == 0x40, "NHKHPNIILCE size mismatch");
static_assert(offsetof(NHKHPNIILCE, m_ShowRuleText_k_u_BackingField) == 0x0, "NHKHPNIILCE.m_ShowRuleText_k_u_BackingField offset mismatch");
static_assert(offsetof(NHKHPNIILCE, m_ShowRulePointText_k_u_BackingField) == 0x1, "NHKHPNIILCE.m_ShowRulePointText_k_u_BackingField offset mismatch");
static_assert(offsetof(NHKHPNIILCE, m_RuleTextID_k_u_BackingField) == 0x8, "NHKHPNIILCE.m_RuleTextID_k_u_BackingField offset mismatch");
static_assert(offsetof(NHKHPNIILCE, m_RulePointValue_k_u_BackingField) == 0x18, "NHKHPNIILCE.m_RulePointValue_k_u_BackingField offset mismatch");
static_assert(offsetof(NHKHPNIILCE, m_ShowSpecificDicePoint_k_u_BackingField) == 0x20, "NHKHPNIILCE.m_ShowSpecificDicePoint_k_u_BackingField offset mismatch");
static_assert(offsetof(NHKHPNIILCE, m_SpecificDicePointValue_k_u_BackingField) == 0x24, "NHKHPNIILCE.m_SpecificDicePointValue_k_u_BackingField offset mismatch");
static_assert(offsetof(NHKHPNIILCE, m_ShowPairNumPanel_k_u_BackingField) == 0x28, "NHKHPNIILCE.m_ShowPairNumPanel_k_u_BackingField offset mismatch");
static_assert(offsetof(NHKHPNIILCE, m_PairActiveLineCount_k_u_BackingField) == 0x2C, "NHKHPNIILCE.m_PairActiveLineCount_k_u_BackingField offset mismatch");
static_assert(offsetof(NHKHPNIILCE, m_ShowPairDicePoint_k_u_BackingField) == 0x30, "NHKHPNIILCE.m_ShowPairDicePoint_k_u_BackingField offset mismatch");
static_assert(offsetof(NHKHPNIILCE, m_PairDicePointValue_k_u_BackingField) == 0x34, "NHKHPNIILCE.m_PairDicePointValue_k_u_BackingField offset mismatch");
static_assert(offsetof(NHKHPNIILCE, m_ShowPairTextState_k_u_BackingField) == 0x38, "NHKHPNIILCE.m_ShowPairTextState_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
