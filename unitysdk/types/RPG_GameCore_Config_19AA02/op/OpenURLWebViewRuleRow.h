#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_OPENURLWEBVIEWRULEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9A6E50)
#define RPG_GAMECORE_OPENURLWEBVIEWRULEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9A67A0)

namespace RPG::GameCore {
namespace offsets {
struct OpenURLWebViewRuleRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13769u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RuleID = 0x10u;
    static constexpr ::std::size_t kField_Windows = 0x14u;
    static constexpr ::std::size_t kField_iOS = 0x18u;
    static constexpr ::std::size_t kField_Default = 0x1Cu;
    static constexpr ::std::size_t kField_Android = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9A6E50u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9A67A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OpenURLWebViewRuleRow_TypeDefinitionIndex = 13769u;
#pragma pack(push, 1)
class OpenURLWebViewRuleRow : public ::Il2CppObject {
public:
    ::System::UInt32 RuleID; // 0x10
    ::System::UInt32 Windows; // 0x14
    ::System::UInt32 iOS; // 0x18
    ::System::UInt32 Default; // 0x1C
    ::System::UInt32 Android; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9A6E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_OPENURLWEBVIEWRULEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_OPENURLWEBVIEWRULEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::OpenURLWebViewRuleRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9A67A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::OpenURLWebViewRuleRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_OPENURLWEBVIEWRULEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::OpenURLWebViewRuleRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_OPENURLWEBVIEWRULEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OpenURLWebViewRuleRow) == 0x28, "OpenURLWebViewRuleRow size mismatch");
static_assert(offsetof(OpenURLWebViewRuleRow, RuleID) == 0x10, "OpenURLWebViewRuleRow.RuleID offset mismatch");
static_assert(offsetof(OpenURLWebViewRuleRow, Windows) == 0x14, "OpenURLWebViewRuleRow.Windows offset mismatch");
static_assert(offsetof(OpenURLWebViewRuleRow, iOS) == 0x18, "OpenURLWebViewRuleRow.iOS offset mismatch");
static_assert(offsetof(OpenURLWebViewRuleRow, Default) == 0x1C, "OpenURLWebViewRuleRow.Default offset mismatch");
static_assert(offsetof(OpenURLWebViewRuleRow, Android) == 0x20, "OpenURLWebViewRuleRow.Android offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
