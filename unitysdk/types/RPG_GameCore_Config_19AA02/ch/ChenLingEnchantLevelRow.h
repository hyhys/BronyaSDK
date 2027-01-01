#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_CHENLINGENCHANTLEVELROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F64B070)
#define RPG_GAMECORE_CHENLINGENCHANTLEVELROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F64AEC0)

namespace RPG::GameCore {
namespace offsets {
struct ChenLingEnchantLevelRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11415u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SkillID = 0x10u;
    static constexpr ::std::size_t kField_Level = 0x14u;
    static constexpr ::std::size_t kField_EffectID = 0x18u;
    static constexpr ::std::size_t kField_ID = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F64B070u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F64AEC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingEnchantLevelRow_TypeDefinitionIndex = 11415u;
#pragma pack(push, 1)
class ChenLingEnchantLevelRow : public ::Il2CppObject {
public:
    ::System::UInt32 SkillID; // 0x10
    ::System::UInt32 Level; // 0x14
    ::System::UInt32 EffectID; // 0x18
    ::System::UInt32 ID; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F64B070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGENCHANTLEVELROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGENCHANTLEVELROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingEnchantLevelRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F64AEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChenLingEnchantLevelRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGENCHANTLEVELROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingEnchantLevelRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGENCHANTLEVELROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingEnchantLevelRow) == 0x20, "ChenLingEnchantLevelRow size mismatch");
static_assert(offsetof(ChenLingEnchantLevelRow, SkillID) == 0x10, "ChenLingEnchantLevelRow.SkillID offset mismatch");
static_assert(offsetof(ChenLingEnchantLevelRow, Level) == 0x14, "ChenLingEnchantLevelRow.Level offset mismatch");
static_assert(offsetof(ChenLingEnchantLevelRow, EffectID) == 0x18, "ChenLingEnchantLevelRow.EffectID offset mismatch");
static_assert(offsetof(ChenLingEnchantLevelRow, ID) == 0x1C, "ChenLingEnchantLevelRow.ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
