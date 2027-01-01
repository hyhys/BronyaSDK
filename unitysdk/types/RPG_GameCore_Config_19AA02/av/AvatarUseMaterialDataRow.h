#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_AVATARUSEMATERIALDATAROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4ECF50)
#define RPG_GAMECORE_AVATARUSEMATERIALDATAROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F4ECC90)

namespace RPG::GameCore {
namespace offsets {
struct AvatarUseMaterialDataRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13200u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_WorldMaterialMedium = 0x10u;
    static constexpr ::std::size_t kField_SkillMaterialLarge = 0x14u;
    static constexpr ::std::size_t kField_WorldMaterialLarge = 0x18u;
    static constexpr ::std::size_t kField_SkillMaterialSmall = 0x1Cu;
    static constexpr ::std::size_t kField_AvatarID = 0x20u;
    static constexpr ::std::size_t kField_BossMaterial = 0x24u;
    static constexpr ::std::size_t kField_SkillMaterialMedium = 0x28u;
    static constexpr ::std::size_t kField_PromotionMaterial = 0x2Cu;
    static constexpr ::std::size_t kField_WorldMaterialSmall = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4ECF50u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F4ECC90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarUseMaterialDataRow_TypeDefinitionIndex = 13200u;
#pragma pack(push, 1)
class AvatarUseMaterialDataRow : public ::Il2CppObject {
public:
    ::System::UInt32 WorldMaterialMedium; // 0x10
    ::System::UInt32 SkillMaterialLarge; // 0x14
    ::System::UInt32 WorldMaterialLarge; // 0x18
    ::System::UInt32 SkillMaterialSmall; // 0x1C
    ::System::UInt32 AvatarID; // 0x20
    ::System::UInt32 BossMaterial; // 0x24
    ::System::UInt32 SkillMaterialMedium; // 0x28
    ::System::UInt32 PromotionMaterial; // 0x2C
    ::System::UInt32 WorldMaterialSmall; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4ECF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARUSEMATERIALDATAROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARUSEMATERIALDATAROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvatarUseMaterialDataRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F4ECC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::AvatarUseMaterialDataRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARUSEMATERIALDATAROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvatarUseMaterialDataRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARUSEMATERIALDATAROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarUseMaterialDataRow) == 0x38, "AvatarUseMaterialDataRow size mismatch");
static_assert(offsetof(AvatarUseMaterialDataRow, WorldMaterialMedium) == 0x10, "AvatarUseMaterialDataRow.WorldMaterialMedium offset mismatch");
static_assert(offsetof(AvatarUseMaterialDataRow, SkillMaterialLarge) == 0x14, "AvatarUseMaterialDataRow.SkillMaterialLarge offset mismatch");
static_assert(offsetof(AvatarUseMaterialDataRow, WorldMaterialLarge) == 0x18, "AvatarUseMaterialDataRow.WorldMaterialLarge offset mismatch");
static_assert(offsetof(AvatarUseMaterialDataRow, SkillMaterialSmall) == 0x1C, "AvatarUseMaterialDataRow.SkillMaterialSmall offset mismatch");
static_assert(offsetof(AvatarUseMaterialDataRow, AvatarID) == 0x20, "AvatarUseMaterialDataRow.AvatarID offset mismatch");
static_assert(offsetof(AvatarUseMaterialDataRow, BossMaterial) == 0x24, "AvatarUseMaterialDataRow.BossMaterial offset mismatch");
static_assert(offsetof(AvatarUseMaterialDataRow, SkillMaterialMedium) == 0x28, "AvatarUseMaterialDataRow.SkillMaterialMedium offset mismatch");
static_assert(offsetof(AvatarUseMaterialDataRow, PromotionMaterial) == 0x2C, "AvatarUseMaterialDataRow.PromotionMaterial offset mismatch");
static_assert(offsetof(AvatarUseMaterialDataRow, WorldMaterialSmall) == 0x30, "AvatarUseMaterialDataRow.WorldMaterialSmall offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
