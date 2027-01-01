#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_MATCHTHREEV2SPECIALRULEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F922470)
#define RPG_GAMECORE_MATCHTHREEV2SPECIALRULEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9222B0)

namespace RPG::GameCore {
namespace offsets {
struct MatchThreeV2SpecialRuleRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12354u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Icon = 0x10u;
    static constexpr ::std::size_t kField_SpecialRuleID = 0x18u;
    static constexpr ::std::size_t kField_Desc = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F922470u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9222B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MatchThreeV2SpecialRuleRow_TypeDefinitionIndex = 12354u;
#pragma pack(push, 1)
class MatchThreeV2SpecialRuleRow : public ::Il2CppObject {
public:
    ::System::String* Icon; // 0x10
    ::System::UInt32 SpecialRuleID; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::Client::TextID Desc; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F922470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MATCHTHREEV2SPECIALRULEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MATCHTHREEV2SPECIALRULEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MatchThreeV2SpecialRuleRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9222B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MatchThreeV2SpecialRuleRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MATCHTHREEV2SPECIALRULEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MatchThreeV2SpecialRuleRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MATCHTHREEV2SPECIALRULEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MatchThreeV2SpecialRuleRow) == 0x30, "MatchThreeV2SpecialRuleRow size mismatch");
static_assert(offsetof(MatchThreeV2SpecialRuleRow, Icon) == 0x10, "MatchThreeV2SpecialRuleRow.Icon offset mismatch");
static_assert(offsetof(MatchThreeV2SpecialRuleRow, SpecialRuleID) == 0x18, "MatchThreeV2SpecialRuleRow.SpecialRuleID offset mismatch");
static_assert(offsetof(MatchThreeV2SpecialRuleRow, Desc) == 0x20, "MatchThreeV2SpecialRuleRow.Desc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
