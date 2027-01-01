#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/av/AvatarPropertyType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/re/RelicAffixType.h"

#define RPG_GAMECORE_RELICMAINAFFIXBASEVALUEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA6F230)
#define RPG_GAMECORE_RELICMAINAFFIXBASEVALUEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FA6F060)

namespace RPG::GameCore {
namespace offsets {
struct RelicMainAffixBaseValueRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11183u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ValuePerLevel = 0x10u;
    static constexpr ::std::size_t kField_Type = 0x14u;
    static constexpr ::std::size_t kField_RelicMainAffix = 0x18u;
    static constexpr ::std::size_t kField_BaseValue = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA6F230u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FA6F060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RelicMainAffixBaseValueRow_TypeDefinitionIndex = 11183u;
#pragma pack(push, 1)
class RelicMainAffixBaseValueRow : public ::Il2CppObject {
public:
    ::System::Single ValuePerLevel; // 0x10
    ::RPG::GameCore::RelicAffixType Type; // 0x14
    ::RPG::GameCore::AvatarPropertyType RelicMainAffix; // 0x18
    ::System::Single BaseValue; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA6F230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RELICMAINAFFIXBASEVALUEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RELICMAINAFFIXBASEVALUEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RelicMainAffixBaseValueRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FA6F060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RelicMainAffixBaseValueRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RELICMAINAFFIXBASEVALUEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RelicMainAffixBaseValueRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RELICMAINAFFIXBASEVALUEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RelicMainAffixBaseValueRow) == 0x20, "RelicMainAffixBaseValueRow size mismatch");
static_assert(offsetof(RelicMainAffixBaseValueRow, ValuePerLevel) == 0x10, "RelicMainAffixBaseValueRow.ValuePerLevel offset mismatch");
static_assert(offsetof(RelicMainAffixBaseValueRow, Type) == 0x14, "RelicMainAffixBaseValueRow.Type offset mismatch");
static_assert(offsetof(RelicMainAffixBaseValueRow, RelicMainAffix) == 0x18, "RelicMainAffixBaseValueRow.RelicMainAffix offset mismatch");
static_assert(offsetof(RelicMainAffixBaseValueRow, BaseValue) == 0x1C, "RelicMainAffixBaseValueRow.BaseValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
