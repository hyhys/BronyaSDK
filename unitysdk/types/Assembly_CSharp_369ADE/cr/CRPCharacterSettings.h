#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CRPCHARACTERSETTINGS_CTOR_OFFSET UNITYSDK_OFFSET(0xDB66EB0)

namespace RPG::Client {
namespace offsets {
struct CRPCharacterSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71077u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EnableHairEyeBlend = 0x10u;
    static constexpr ::std::size_t kField_EnableForwardEmission = 0x11u;
    static constexpr ::std::size_t kField_EnableAndroidLowQuality = 0x12u;
    static constexpr ::std::size_t kField_EnableSpringBone = 0x13u;
    static constexpr ::std::size_t kField_EnableEmotionEyeBlink = 0x14u;
    static constexpr ::std::size_t kField_EnableFootIK = 0x15u;
    static constexpr ::std::size_t kField_CharEffectLODVariant = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB66EB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CRPCharacterSettings_TypeDefinitionIndex = 71077u;
#pragma pack(push, 1)
class CRPCharacterSettings : public ::Il2CppObject {
public:
    ::System::Boolean EnableHairEyeBlend; // 0x10
    ::System::Boolean EnableForwardEmission; // 0x11
    ::System::Boolean EnableAndroidLowQuality; // 0x12
    ::System::Boolean EnableSpringBone; // 0x13
    ::System::Boolean EnableEmotionEyeBlink; // 0x14
    ::System::Boolean EnableFootIK; // 0x15
    ::std::uint8_t _pad_0x16[0x2];
    ::System::Single CharEffectLODVariant; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB66EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CRPCHARACTERSETTINGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CRPCHARACTERSETTINGS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CRPCharacterSettings) == 0x20, "CRPCharacterSettings size mismatch");
static_assert(offsetof(CRPCharacterSettings, EnableHairEyeBlend) == 0x10, "CRPCharacterSettings.EnableHairEyeBlend offset mismatch");
static_assert(offsetof(CRPCharacterSettings, EnableForwardEmission) == 0x11, "CRPCharacterSettings.EnableForwardEmission offset mismatch");
static_assert(offsetof(CRPCharacterSettings, EnableAndroidLowQuality) == 0x12, "CRPCharacterSettings.EnableAndroidLowQuality offset mismatch");
static_assert(offsetof(CRPCharacterSettings, EnableSpringBone) == 0x13, "CRPCharacterSettings.EnableSpringBone offset mismatch");
static_assert(offsetof(CRPCharacterSettings, EnableEmotionEyeBlink) == 0x14, "CRPCharacterSettings.EnableEmotionEyeBlink offset mismatch");
static_assert(offsetof(CRPCharacterSettings, EnableFootIK) == 0x15, "CRPCharacterSettings.EnableFootIK offset mismatch");
static_assert(offsetof(CRPCharacterSettings, CharEffectLODVariant) == 0x18, "CRPCharacterSettings.CharEffectLODVariant offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
