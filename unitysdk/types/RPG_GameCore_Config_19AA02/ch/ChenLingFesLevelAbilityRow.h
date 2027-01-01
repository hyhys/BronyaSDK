#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_CHENLINGFESLEVELABILITYROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F64E290)
#define RPG_GAMECORE_CHENLINGFESLEVELABILITYROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F64DFE0)

namespace RPG::GameCore {
namespace offsets {
struct ChenLingFesLevelAbilityRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11459u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ParamList = 0x10u;
    static constexpr ::std::size_t kField_IconPath = 0x18u;
    static constexpr ::std::size_t kField_ID = 0x20u;
    static constexpr ::std::size_t kField_AbilityDesc = 0x28u;
    static constexpr ::std::size_t kField_AbilityName = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F64E290u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F64DFE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingFesLevelAbilityRow_TypeDefinitionIndex = 11459u;
#pragma pack(push, 1)
class ChenLingFesLevelAbilityRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* ParamList; // 0x10
    ::System::String* IconPath; // 0x18
    ::System::UInt32 ID; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::Client::TextID AbilityDesc; // 0x28
    ::RPG::Client::TextID AbilityName; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F64E290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGFESLEVELABILITYROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGFESLEVELABILITYROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingFesLevelAbilityRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F64DFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChenLingFesLevelAbilityRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGFESLEVELABILITYROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingFesLevelAbilityRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGFESLEVELABILITYROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingFesLevelAbilityRow) == 0x48, "ChenLingFesLevelAbilityRow size mismatch");
static_assert(offsetof(ChenLingFesLevelAbilityRow, ParamList) == 0x10, "ChenLingFesLevelAbilityRow.ParamList offset mismatch");
static_assert(offsetof(ChenLingFesLevelAbilityRow, IconPath) == 0x18, "ChenLingFesLevelAbilityRow.IconPath offset mismatch");
static_assert(offsetof(ChenLingFesLevelAbilityRow, ID) == 0x20, "ChenLingFesLevelAbilityRow.ID offset mismatch");
static_assert(offsetof(ChenLingFesLevelAbilityRow, AbilityDesc) == 0x28, "ChenLingFesLevelAbilityRow.AbilityDesc offset mismatch");
static_assert(offsetof(ChenLingFesLevelAbilityRow, AbilityName) == 0x38, "ChenLingFesLevelAbilityRow.AbilityName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
