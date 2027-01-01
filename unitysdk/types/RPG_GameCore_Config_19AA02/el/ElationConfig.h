#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/bm/BMAGJGLPIIF.h"

#define RPG_GAMECORE_ELATIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F704DA0)
#define RPG_GAMECORE_ELATIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F704A20)

namespace RPG::GameCore {
namespace offsets {
struct ElationConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17143u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SkillName = 0x10u;
    static constexpr ::std::size_t kField_ElationCameraConfig = 0x18u;
    static constexpr ::std::size_t kField_ForceUseCRPCamera = 0x20u;
    static constexpr ::std::size_t kField_ElationCameraCenterAttachPoint = 0x28u;
    static constexpr ::std::size_t kField_ReadyAnim = 0x30u;
    static constexpr ::std::size_t kField_ReadyLoopAnim = 0x38u;
    static constexpr ::std::size_t kField_ElationTexturePath = 0x40u;
    static constexpr ::std::size_t kField_ElationAtlasDivision = 0x48u;
    static constexpr ::std::size_t kField_ElationAtlasScaleOffset = 0x58u;
    static constexpr ::std::size_t kField_UIConfig = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F704DA0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F704A20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElationConfig_TypeDefinitionIndex = 17143u;
#pragma pack(push, 1)
class ElationConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* SkillName; // 0x10
    ::Il2CppDictionary<::System::Int32, ::RPG::GameCore::CRPVirtualCameraConfigList*>* ElationCameraConfig; // 0x18
    ::System::Boolean ForceUseCRPCamera; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::System::String* ElationCameraCenterAttachPoint; // 0x28
    ::System::String* ReadyAnim; // 0x30
    ::System::String* ReadyLoopAnim; // 0x38
    ::System::String* ElationTexturePath; // 0x40
    ::BMAGJGLPIIF ElationAtlasDivision; // 0x48
    ::BMAGJGLPIIF ElationAtlasScaleOffset; // 0x58
    ::RPG::GameCore::ElationUIConfig* UIConfig; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F704DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ELATIONCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ELATIONCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ElationConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F704A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ElationConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ELATIONCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ElationConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ELATIONCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElationConfig) == 0x70, "ElationConfig size mismatch");
static_assert(offsetof(ElationConfig, SkillName) == 0x10, "ElationConfig.SkillName offset mismatch");
static_assert(offsetof(ElationConfig, ElationCameraConfig) == 0x18, "ElationConfig.ElationCameraConfig offset mismatch");
static_assert(offsetof(ElationConfig, ForceUseCRPCamera) == 0x20, "ElationConfig.ForceUseCRPCamera offset mismatch");
static_assert(offsetof(ElationConfig, ElationCameraCenterAttachPoint) == 0x28, "ElationConfig.ElationCameraCenterAttachPoint offset mismatch");
static_assert(offsetof(ElationConfig, ReadyAnim) == 0x30, "ElationConfig.ReadyAnim offset mismatch");
static_assert(offsetof(ElationConfig, ReadyLoopAnim) == 0x38, "ElationConfig.ReadyLoopAnim offset mismatch");
static_assert(offsetof(ElationConfig, ElationTexturePath) == 0x40, "ElationConfig.ElationTexturePath offset mismatch");
static_assert(offsetof(ElationConfig, ElationAtlasDivision) == 0x48, "ElationConfig.ElationAtlasDivision offset mismatch");
static_assert(offsetof(ElationConfig, ElationAtlasScaleOffset) == 0x58, "ElationConfig.ElationAtlasScaleOffset offset mismatch");
static_assert(offsetof(ElationConfig, UIConfig) == 0x68, "ElationConfig.UIConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
