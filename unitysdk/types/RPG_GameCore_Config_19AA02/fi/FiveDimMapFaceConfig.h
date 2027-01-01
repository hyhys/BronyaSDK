#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"

#define RPG_GAMECORE_FIVEDIMMAPFACECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7692E0)
#define RPG_GAMECORE_FIVEDIMMAPFACECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F768FD0)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimMapFaceConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19303u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FaceIndex = 0x10u;
    static constexpr ::std::size_t kField_Comment = 0x18u;
    static constexpr ::std::size_t kField_IsShowEmptyMap = 0x20u;
    static constexpr ::std::size_t kField_Size = 0x24u;
    static constexpr ::std::size_t kField_Path = 0x30u;
    static constexpr ::std::size_t kField_ShowLevelVarName = 0x38u;
    static constexpr ::std::size_t kField_ShowLevelVarValues = 0x40u;
    static constexpr ::std::size_t kField_SurfaceList = 0x48u;
    static constexpr ::std::size_t kField_FogOfWarConfig = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7692E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F768FD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimMapFaceConfig_TypeDefinitionIndex = 19303u;
#pragma pack(push, 1)
class FiveDimMapFaceConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 FaceIndex; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* Comment; // 0x18
    ::System::Boolean IsShowEmptyMap; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::RPG::MVector2 Size; // 0x24
    ::std::uint8_t _pad_0x2C[0x4];
    ::System::String* Path; // 0x30
    ::System::String* ShowLevelVarName; // 0x38
    ::Il2CppArray<::System::Int16>* ShowLevelVarValues; // 0x40
    ::Il2CppArray<::RPG::GameCore::FiveDimMapSurfaceConfig*>* SurfaceList; // 0x48
    ::RPG::GameCore::FiveDimFogOfWarConfig* FogOfWarConfig; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7692E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMMAPFACECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMMAPFACECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimMapFaceConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F768FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimMapFaceConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMMAPFACECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimMapFaceConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMMAPFACECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimMapFaceConfig) == 0x58, "FiveDimMapFaceConfig size mismatch");
static_assert(offsetof(FiveDimMapFaceConfig, FaceIndex) == 0x10, "FiveDimMapFaceConfig.FaceIndex offset mismatch");
static_assert(offsetof(FiveDimMapFaceConfig, Comment) == 0x18, "FiveDimMapFaceConfig.Comment offset mismatch");
static_assert(offsetof(FiveDimMapFaceConfig, IsShowEmptyMap) == 0x20, "FiveDimMapFaceConfig.IsShowEmptyMap offset mismatch");
static_assert(offsetof(FiveDimMapFaceConfig, Size) == 0x24, "FiveDimMapFaceConfig.Size offset mismatch");
static_assert(offsetof(FiveDimMapFaceConfig, Path) == 0x30, "FiveDimMapFaceConfig.Path offset mismatch");
static_assert(offsetof(FiveDimMapFaceConfig, ShowLevelVarName) == 0x38, "FiveDimMapFaceConfig.ShowLevelVarName offset mismatch");
static_assert(offsetof(FiveDimMapFaceConfig, ShowLevelVarValues) == 0x40, "FiveDimMapFaceConfig.ShowLevelVarValues offset mismatch");
static_assert(offsetof(FiveDimMapFaceConfig, SurfaceList) == 0x48, "FiveDimMapFaceConfig.SurfaceList offset mismatch");
static_assert(offsetof(FiveDimMapFaceConfig, FogOfWarConfig) == 0x50, "FiveDimMapFaceConfig.FogOfWarConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
