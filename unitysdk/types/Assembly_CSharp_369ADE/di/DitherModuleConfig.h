#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ca/CameraModuleConfigBase.h"

#define RPG_CLIENT_DITHERMODULECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xDFD1760)
#define RPG_CLIENT_DITHERMODULECONFIG_JIGLNEDJDCC_OFFSET UNITYSDK_OFFSET(0xDFD1710)

namespace RPG::Client {
namespace offsets {
struct DitherModuleConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72840u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DitherCheckInterval = 0x18u;
    static constexpr ::std::size_t kField_DitherCameraHeight = 0x1Cu;
    static constexpr ::std::size_t kField_DitherCloseOpen = 0x20u;
    static constexpr ::std::size_t kField_DitherShowDebug = 0x21u;
    static constexpr ::std::size_t kField_DitherMinDistance = 0x24u;
    static constexpr ::std::size_t kField_DitherMaxDistance = 0x28u;
    static constexpr ::std::size_t kField_DitherSectorAngle = 0x2Cu;
    static constexpr ::std::size_t kField_DitherRayHalfCount = 0x30u;
    static constexpr ::std::size_t kField_DitherEffectDuration = 0x34u;
    static constexpr ::std::size_t kField_DitherRecoveryDuration = 0x38u;
    static constexpr ::std::size_t kField_DitherCloseFightDistanceMin = 0x3Cu;
    static constexpr ::std::size_t kField_DitherUltraSkillHugeMonsterMin = 0x40u;
    static constexpr ::std::size_t kField_DitherPerEntityKneeHeight = 0x44u;
    static constexpr ::std::size_t kField_DitherPerEntityChinHeight = 0x48u;
    static constexpr ::std::size_t kField_DitherPerEntityWidth = 0x4Cu;
    static constexpr ::std::size_t kField_DitherPerEntityRayMaxLength = 0x50u;
    static constexpr ::std::size_t kField_ADVDitherAlphaMinValue = 0x54u;
    static constexpr ::std::size_t kField_ADVDitherMinDistance = 0x58u;
    static constexpr ::std::size_t kField_ADVDitherMaxDistance = 0x5Cu;
    static constexpr ::std::size_t kField_ADVDitherEffectDuration = 0x60u;
    static constexpr ::std::size_t kField_ADVDitherPerEntityKneeHeight = 0x64u;
    static constexpr ::std::size_t kField_ADVDitherPerEntityChinHeight = 0x68u;
    static constexpr ::std::size_t kField_ADVDitherPerEntityWidth = 0x6Cu;
    static constexpr ::std::size_t kField_ADVDitherPerEntityRayMaxLength = 0x70u;
    static constexpr ::std::size_t kField_DialogModeDitherAlphaMinValue = 0x74u;
    static constexpr ::std::size_t kField_DialogModeDitherMinDistance = 0x78u;
    static constexpr ::std::size_t kField_DialogModeDitherMaxDistance = 0x7Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDFD1760u;
    static constexpr ::std::uintptr_t kRva_JIGLNEDJDCC = 0xDFD1710u;
    static constexpr int kSlot_JIGLNEDJDCC = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DitherModuleConfig_TypeDefinitionIndex = 72840u;
#pragma pack(push, 1)
class DitherModuleConfig : public ::RPG::Client::CameraModuleConfigBase {
public:
    ::System::Single DitherCheckInterval; // 0x18
    ::System::Single DitherCameraHeight; // 0x1C
    ::System::Boolean DitherCloseOpen; // 0x20
    ::System::Boolean DitherShowDebug; // 0x21
    ::std::uint8_t _pad_0x22[0x2];
    ::System::Single DitherMinDistance; // 0x24
    ::System::Single DitherMaxDistance; // 0x28
    ::System::Single DitherSectorAngle; // 0x2C
    ::System::Int32 DitherRayHalfCount; // 0x30
    ::System::Single DitherEffectDuration; // 0x34
    ::System::Single DitherRecoveryDuration; // 0x38
    ::System::Single DitherCloseFightDistanceMin; // 0x3C
    ::System::Single DitherUltraSkillHugeMonsterMin; // 0x40
    ::System::Single DitherPerEntityKneeHeight; // 0x44
    ::System::Single DitherPerEntityChinHeight; // 0x48
    ::System::Single DitherPerEntityWidth; // 0x4C
    ::System::Single DitherPerEntityRayMaxLength; // 0x50
    ::System::Single ADVDitherAlphaMinValue; // 0x54
    ::System::Single ADVDitherMinDistance; // 0x58
    ::System::Single ADVDitherMaxDistance; // 0x5C
    ::System::Single ADVDitherEffectDuration; // 0x60
    ::System::Single ADVDitherPerEntityKneeHeight; // 0x64
    ::System::Single ADVDitherPerEntityChinHeight; // 0x68
    ::System::Single ADVDitherPerEntityWidth; // 0x6C
    ::System::Single ADVDitherPerEntityRayMaxLength; // 0x70
    ::System::Single DialogModeDitherAlphaMinValue; // 0x74
    ::System::Single DialogModeDitherMinDistance; // 0x78
    ::System::Single DialogModeDitherMaxDistance; // 0x7C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDFD1760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DITHERMODULECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DITHERMODULECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JIGLNEDJDCC = ::RPG::Client::CameraModuleType (*)(void*, const ::MethodInfo*);
    struct Hook_JIGLNEDJDCC { static constexpr ::std::uintptr_t rva = 0xDFD1710u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JIGLNEDJDCC"; using Fn = Fn_JIGLNEDJDCC; };
    ::RPG::Client::CameraModuleType JIGLNEDJDCC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DITHERMODULECONFIG_JIGLNEDJDCC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CameraModuleType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DITHERMODULECONFIG_JIGLNEDJDCC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::CameraModuleType CallVirtual_JIGLNEDJDCC() {
        return ::unitysdk::invoke_virtual<::RPG::Client::CameraModuleType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DitherModuleConfig) == 0x80, "DitherModuleConfig size mismatch");
static_assert(offsetof(DitherModuleConfig, DitherCheckInterval) == 0x18, "DitherModuleConfig.DitherCheckInterval offset mismatch");
static_assert(offsetof(DitherModuleConfig, DitherCameraHeight) == 0x1C, "DitherModuleConfig.DitherCameraHeight offset mismatch");
static_assert(offsetof(DitherModuleConfig, DitherCloseOpen) == 0x20, "DitherModuleConfig.DitherCloseOpen offset mismatch");
static_assert(offsetof(DitherModuleConfig, DitherShowDebug) == 0x21, "DitherModuleConfig.DitherShowDebug offset mismatch");
static_assert(offsetof(DitherModuleConfig, DitherMinDistance) == 0x24, "DitherModuleConfig.DitherMinDistance offset mismatch");
static_assert(offsetof(DitherModuleConfig, DitherMaxDistance) == 0x28, "DitherModuleConfig.DitherMaxDistance offset mismatch");
static_assert(offsetof(DitherModuleConfig, DitherSectorAngle) == 0x2C, "DitherModuleConfig.DitherSectorAngle offset mismatch");
static_assert(offsetof(DitherModuleConfig, DitherRayHalfCount) == 0x30, "DitherModuleConfig.DitherRayHalfCount offset mismatch");
static_assert(offsetof(DitherModuleConfig, DitherEffectDuration) == 0x34, "DitherModuleConfig.DitherEffectDuration offset mismatch");
static_assert(offsetof(DitherModuleConfig, DitherRecoveryDuration) == 0x38, "DitherModuleConfig.DitherRecoveryDuration offset mismatch");
static_assert(offsetof(DitherModuleConfig, DitherCloseFightDistanceMin) == 0x3C, "DitherModuleConfig.DitherCloseFightDistanceMin offset mismatch");
static_assert(offsetof(DitherModuleConfig, DitherUltraSkillHugeMonsterMin) == 0x40, "DitherModuleConfig.DitherUltraSkillHugeMonsterMin offset mismatch");
static_assert(offsetof(DitherModuleConfig, DitherPerEntityKneeHeight) == 0x44, "DitherModuleConfig.DitherPerEntityKneeHeight offset mismatch");
static_assert(offsetof(DitherModuleConfig, DitherPerEntityChinHeight) == 0x48, "DitherModuleConfig.DitherPerEntityChinHeight offset mismatch");
static_assert(offsetof(DitherModuleConfig, DitherPerEntityWidth) == 0x4C, "DitherModuleConfig.DitherPerEntityWidth offset mismatch");
static_assert(offsetof(DitherModuleConfig, DitherPerEntityRayMaxLength) == 0x50, "DitherModuleConfig.DitherPerEntityRayMaxLength offset mismatch");
static_assert(offsetof(DitherModuleConfig, ADVDitherAlphaMinValue) == 0x54, "DitherModuleConfig.ADVDitherAlphaMinValue offset mismatch");
static_assert(offsetof(DitherModuleConfig, ADVDitherMinDistance) == 0x58, "DitherModuleConfig.ADVDitherMinDistance offset mismatch");
static_assert(offsetof(DitherModuleConfig, ADVDitherMaxDistance) == 0x5C, "DitherModuleConfig.ADVDitherMaxDistance offset mismatch");
static_assert(offsetof(DitherModuleConfig, ADVDitherEffectDuration) == 0x60, "DitherModuleConfig.ADVDitherEffectDuration offset mismatch");
static_assert(offsetof(DitherModuleConfig, ADVDitherPerEntityKneeHeight) == 0x64, "DitherModuleConfig.ADVDitherPerEntityKneeHeight offset mismatch");
static_assert(offsetof(DitherModuleConfig, ADVDitherPerEntityChinHeight) == 0x68, "DitherModuleConfig.ADVDitherPerEntityChinHeight offset mismatch");
static_assert(offsetof(DitherModuleConfig, ADVDitherPerEntityWidth) == 0x6C, "DitherModuleConfig.ADVDitherPerEntityWidth offset mismatch");
static_assert(offsetof(DitherModuleConfig, ADVDitherPerEntityRayMaxLength) == 0x70, "DitherModuleConfig.ADVDitherPerEntityRayMaxLength offset mismatch");
static_assert(offsetof(DitherModuleConfig, DialogModeDitherAlphaMinValue) == 0x74, "DitherModuleConfig.DialogModeDitherAlphaMinValue offset mismatch");
static_assert(offsetof(DitherModuleConfig, DialogModeDitherMinDistance) == 0x78, "DitherModuleConfig.DialogModeDitherMinDistance offset mismatch");
static_assert(offsetof(DitherModuleConfig, DialogModeDitherMaxDistance) == 0x7C, "DitherModuleConfig.DialogModeDitherMaxDistance offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
