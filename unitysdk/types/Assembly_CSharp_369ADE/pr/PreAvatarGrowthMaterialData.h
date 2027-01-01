#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PREAVATARGROWTHMATERIALDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF058590)
#define RPG_CLIENT_PREAVATARGROWTHMATERIALDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xF0584D0)

namespace RPG::Client {
namespace offsets {
struct PreAvatarGrowthMaterialData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69859u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PromotionMaterial = 0x10u;
    static constexpr ::std::size_t kField_WorldMaterialLarge = 0x14u;
    static constexpr ::std::size_t kField_WorldMaterialSmall = 0x18u;
    static constexpr ::std::size_t kField_SkillMaterialSmall = 0x1Cu;
    static constexpr ::std::size_t kField_SkillMaterialLarge = 0x20u;
    static constexpr ::std::size_t kField_AvatarTemplateID = 0x24u;
    static constexpr ::std::size_t kField_BossMaterial = 0x28u;
    static constexpr ::std::size_t kField_SkillMaterialMedium = 0x2Cu;
    static constexpr ::std::size_t kField_WorldMaterialMedium = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF058590u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF0584D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PreAvatarGrowthMaterialData_TypeDefinitionIndex = 69859u;
#pragma pack(push, 1)
class PreAvatarGrowthMaterialData : public ::Il2CppObject {
public:
    ::System::UInt32 PromotionMaterial; // 0x10
    ::System::UInt32 WorldMaterialLarge; // 0x14
    ::System::UInt32 WorldMaterialSmall; // 0x18
    ::System::UInt32 SkillMaterialSmall; // 0x1C
    ::System::UInt32 SkillMaterialLarge; // 0x20
    ::System::UInt32 AvatarTemplateID; // 0x24
    ::System::UInt32 BossMaterial; // 0x28
    ::System::UInt32 SkillMaterialMedium; // 0x2C
    ::System::UInt32 WorldMaterialMedium; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF058590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PREAVATARGROWTHMATERIALDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PREAVATARGROWTHMATERIALDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::PreAvatarGrowthMaterialData* (*)(::OGIFJNIGHBO*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF0584D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::PreAvatarGrowthMaterialData* Create(::OGIFJNIGHBO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PREAVATARGROWTHMATERIALDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PreAvatarGrowthMaterialData* (*)(::OGIFJNIGHBO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PREAVATARGROWTHMATERIALDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PreAvatarGrowthMaterialData) == 0x38, "PreAvatarGrowthMaterialData size mismatch");
static_assert(offsetof(PreAvatarGrowthMaterialData, PromotionMaterial) == 0x10, "PreAvatarGrowthMaterialData.PromotionMaterial offset mismatch");
static_assert(offsetof(PreAvatarGrowthMaterialData, WorldMaterialLarge) == 0x14, "PreAvatarGrowthMaterialData.WorldMaterialLarge offset mismatch");
static_assert(offsetof(PreAvatarGrowthMaterialData, WorldMaterialSmall) == 0x18, "PreAvatarGrowthMaterialData.WorldMaterialSmall offset mismatch");
static_assert(offsetof(PreAvatarGrowthMaterialData, SkillMaterialSmall) == 0x1C, "PreAvatarGrowthMaterialData.SkillMaterialSmall offset mismatch");
static_assert(offsetof(PreAvatarGrowthMaterialData, SkillMaterialLarge) == 0x20, "PreAvatarGrowthMaterialData.SkillMaterialLarge offset mismatch");
static_assert(offsetof(PreAvatarGrowthMaterialData, AvatarTemplateID) == 0x24, "PreAvatarGrowthMaterialData.AvatarTemplateID offset mismatch");
static_assert(offsetof(PreAvatarGrowthMaterialData, BossMaterial) == 0x28, "PreAvatarGrowthMaterialData.BossMaterial offset mismatch");
static_assert(offsetof(PreAvatarGrowthMaterialData, SkillMaterialMedium) == 0x2C, "PreAvatarGrowthMaterialData.SkillMaterialMedium offset mismatch");
static_assert(offsetof(PreAvatarGrowthMaterialData, WorldMaterialMedium) == 0x30, "PreAvatarGrowthMaterialData.WorldMaterialMedium offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
