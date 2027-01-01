#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_MANIKINAREACONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8EC3D0)
#define RPG_GAMECORE_MANIKINAREACONFIG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F8EC060)

namespace RPG::GameCore {
namespace offsets {
struct ManikinAreaConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19774u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ID = 0x10u;
    static constexpr ::std::size_t kField_AreaPrefabPath = 0x18u;
    static constexpr ::std::size_t kField_EnviroProfile = 0x20u;
    static constexpr ::std::size_t kField_CameraAnchorRootPath = 0x28u;
    static constexpr ::std::size_t kField_ModelAnchorRootPath = 0x30u;
    static constexpr ::std::size_t kField_LookAnchorRootPath = 0x38u;
    static constexpr ::std::size_t kField_AreaAnimatorPath = 0x40u;
    static constexpr ::std::size_t kField_MainLightDirOffsetX = 0x48u;
    static constexpr ::std::size_t kField_MainLightDirOffsetY = 0x4Cu;
    static constexpr ::std::size_t kField_EidolonShadowDistance = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8EC3D0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F8EC060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ManikinAreaConfig_TypeDefinitionIndex = 19774u;
#pragma pack(push, 1)
class ManikinAreaConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 ID; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* AreaPrefabPath; // 0x18
    ::System::String* EnviroProfile; // 0x20
    ::System::String* CameraAnchorRootPath; // 0x28
    ::System::String* ModelAnchorRootPath; // 0x30
    ::System::String* LookAnchorRootPath; // 0x38
    ::System::String* AreaAnimatorPath; // 0x40
    ::System::Single MainLightDirOffsetX; // 0x48
    ::System::Single MainLightDirOffsetY; // 0x4C
    ::System::Single EidolonShadowDistance; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8EC3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MANIKINAREACONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MANIKINAREACONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ManikinAreaConfig**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F8EC060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ManikinAreaConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MANIKINAREACONFIG_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ManikinAreaConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MANIKINAREACONFIG_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ManikinAreaConfig) == 0x58, "ManikinAreaConfig size mismatch");
static_assert(offsetof(ManikinAreaConfig, ID) == 0x10, "ManikinAreaConfig.ID offset mismatch");
static_assert(offsetof(ManikinAreaConfig, AreaPrefabPath) == 0x18, "ManikinAreaConfig.AreaPrefabPath offset mismatch");
static_assert(offsetof(ManikinAreaConfig, EnviroProfile) == 0x20, "ManikinAreaConfig.EnviroProfile offset mismatch");
static_assert(offsetof(ManikinAreaConfig, CameraAnchorRootPath) == 0x28, "ManikinAreaConfig.CameraAnchorRootPath offset mismatch");
static_assert(offsetof(ManikinAreaConfig, ModelAnchorRootPath) == 0x30, "ManikinAreaConfig.ModelAnchorRootPath offset mismatch");
static_assert(offsetof(ManikinAreaConfig, LookAnchorRootPath) == 0x38, "ManikinAreaConfig.LookAnchorRootPath offset mismatch");
static_assert(offsetof(ManikinAreaConfig, AreaAnimatorPath) == 0x40, "ManikinAreaConfig.AreaAnimatorPath offset mismatch");
static_assert(offsetof(ManikinAreaConfig, MainLightDirOffsetX) == 0x48, "ManikinAreaConfig.MainLightDirOffsetX offset mismatch");
static_assert(offsetof(ManikinAreaConfig, MainLightDirOffsetY) == 0x4C, "ManikinAreaConfig.MainLightDirOffsetY offset mismatch");
static_assert(offsetof(ManikinAreaConfig, EidolonShadowDistance) == 0x50, "ManikinAreaConfig.EidolonShadowDistance offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
