#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/MatchThreeTemplateType.h"

#define RPG_GAMECORE_MATCHTHREETEMPLATEAPPLYRULEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F920130)
#define RPG_GAMECORE_MATCHTHREETEMPLATEAPPLYRULEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F91FEF0)

namespace RPG::GameCore {
namespace offsets {
struct MatchThreeTemplateApplyRuleRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12348u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Mode = 0x10u;
    static constexpr ::std::size_t kField_TemplatePath = 0x18u;
    static constexpr ::std::size_t kField_Round = 0x20u;
    static constexpr ::std::size_t kField_PR = 0x24u;
    static constexpr ::std::size_t kField_Type = 0x28u;
    static constexpr ::std::size_t kField_ID = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F920130u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F91FEF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MatchThreeTemplateApplyRuleRow_TypeDefinitionIndex = 12348u;
#pragma pack(push, 1)
class MatchThreeTemplateApplyRuleRow : public ::Il2CppObject {
public:
    ::System::String* Mode; // 0x10
    ::System::String* TemplatePath; // 0x18
    ::System::UInt32 Round; // 0x20
    ::System::UInt32 PR; // 0x24
    ::RPG::GameCore::MatchThreeTemplateType Type; // 0x28
    ::System::UInt32 ID; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F920130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MATCHTHREETEMPLATEAPPLYRULEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MATCHTHREETEMPLATEAPPLYRULEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MatchThreeTemplateApplyRuleRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F91FEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MatchThreeTemplateApplyRuleRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MATCHTHREETEMPLATEAPPLYRULEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MatchThreeTemplateApplyRuleRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MATCHTHREETEMPLATEAPPLYRULEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MatchThreeTemplateApplyRuleRow) == 0x30, "MatchThreeTemplateApplyRuleRow size mismatch");
static_assert(offsetof(MatchThreeTemplateApplyRuleRow, Mode) == 0x10, "MatchThreeTemplateApplyRuleRow.Mode offset mismatch");
static_assert(offsetof(MatchThreeTemplateApplyRuleRow, TemplatePath) == 0x18, "MatchThreeTemplateApplyRuleRow.TemplatePath offset mismatch");
static_assert(offsetof(MatchThreeTemplateApplyRuleRow, Round) == 0x20, "MatchThreeTemplateApplyRuleRow.Round offset mismatch");
static_assert(offsetof(MatchThreeTemplateApplyRuleRow, PR) == 0x24, "MatchThreeTemplateApplyRuleRow.PR offset mismatch");
static_assert(offsetof(MatchThreeTemplateApplyRuleRow, Type) == 0x28, "MatchThreeTemplateApplyRuleRow.Type offset mismatch");
static_assert(offsetof(MatchThreeTemplateApplyRuleRow, ID) == 0x2C, "MatchThreeTemplateApplyRuleRow.ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
