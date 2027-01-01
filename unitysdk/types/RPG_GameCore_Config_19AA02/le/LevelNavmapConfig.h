#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_LEVELNAVMAPCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8AB640)
#define RPG_GAMECORE_LEVELNAVMAPCONFIG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F8AB190)

namespace RPG::GameCore {
namespace offsets {
struct LevelNavmapConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18011u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OriginalCenter = 0x10u;
    static constexpr ::std::size_t kField_OriginalSize = 0x1Cu;
    static constexpr ::std::size_t kField_AreaList = 0x28u;
    static constexpr ::std::size_t kField_BackgroundMapSprite = 0x30u;
    static constexpr ::std::size_t kField_BackgroundMapSpriteSize = 0x38u;
    static constexpr ::std::size_t kField_CombineLayerAutomatic = 0x40u;
    static constexpr ::std::size_t kField_Scale = 0x44u;
    static constexpr ::std::size_t kField_CompleteScale = 0x48u;
    static constexpr ::std::size_t kField_MapLayerList = 0x50u;
    static constexpr ::std::size_t kField_Rotation = 0x58u;
    static constexpr ::std::size_t kField_SubmapList = 0x60u;
    static constexpr ::std::size_t kField_UIScaleLowerRatio = 0x68u;
    static constexpr ::std::size_t kField_UIScaleUpperRatio = 0x6Cu;
    static constexpr ::std::size_t kField_UIDefaultCenter = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8AB640u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F8AB190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelNavmapConfig_TypeDefinitionIndex = 18011u;
#pragma pack(push, 1)
class LevelNavmapConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::MVector3 OriginalCenter; // 0x10
    ::RPG::MVector3 OriginalSize; // 0x1C
    ::Il2CppArray<::RPG::GameCore::LevelNavmapArea*>* AreaList; // 0x28
    ::System::String* BackgroundMapSprite; // 0x30
    ::RPG::MVector2 BackgroundMapSpriteSize; // 0x38
    ::System::Boolean CombineLayerAutomatic; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::System::Single Scale; // 0x44
    ::System::Single CompleteScale; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::Il2CppArray<::System::UInt32>* MapLayerList; // 0x50
    ::System::Single Rotation; // 0x58
    ::std::uint8_t _pad_0x5C[0x4];
    ::Il2CppArray<::RPG::GameCore::LevelNavmapSubmapConfig*>* SubmapList; // 0x60
    ::System::Single UIScaleLowerRatio; // 0x68
    ::System::Single UIScaleUpperRatio; // 0x6C
    ::RPG::MVector2 UIDefaultCenter; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8AB640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELNAVMAPCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELNAVMAPCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelNavmapConfig**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F8AB190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelNavmapConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELNAVMAPCONFIG_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelNavmapConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELNAVMAPCONFIG_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelNavmapConfig) == 0x78, "LevelNavmapConfig size mismatch");
static_assert(offsetof(LevelNavmapConfig, OriginalCenter) == 0x10, "LevelNavmapConfig.OriginalCenter offset mismatch");
static_assert(offsetof(LevelNavmapConfig, OriginalSize) == 0x1C, "LevelNavmapConfig.OriginalSize offset mismatch");
static_assert(offsetof(LevelNavmapConfig, AreaList) == 0x28, "LevelNavmapConfig.AreaList offset mismatch");
static_assert(offsetof(LevelNavmapConfig, BackgroundMapSprite) == 0x30, "LevelNavmapConfig.BackgroundMapSprite offset mismatch");
static_assert(offsetof(LevelNavmapConfig, BackgroundMapSpriteSize) == 0x38, "LevelNavmapConfig.BackgroundMapSpriteSize offset mismatch");
static_assert(offsetof(LevelNavmapConfig, CombineLayerAutomatic) == 0x40, "LevelNavmapConfig.CombineLayerAutomatic offset mismatch");
static_assert(offsetof(LevelNavmapConfig, Scale) == 0x44, "LevelNavmapConfig.Scale offset mismatch");
static_assert(offsetof(LevelNavmapConfig, CompleteScale) == 0x48, "LevelNavmapConfig.CompleteScale offset mismatch");
static_assert(offsetof(LevelNavmapConfig, MapLayerList) == 0x50, "LevelNavmapConfig.MapLayerList offset mismatch");
static_assert(offsetof(LevelNavmapConfig, Rotation) == 0x58, "LevelNavmapConfig.Rotation offset mismatch");
static_assert(offsetof(LevelNavmapConfig, SubmapList) == 0x60, "LevelNavmapConfig.SubmapList offset mismatch");
static_assert(offsetof(LevelNavmapConfig, UIScaleLowerRatio) == 0x68, "LevelNavmapConfig.UIScaleLowerRatio offset mismatch");
static_assert(offsetof(LevelNavmapConfig, UIScaleUpperRatio) == 0x6C, "LevelNavmapConfig.UIScaleUpperRatio offset mismatch");
static_assert(offsetof(LevelNavmapConfig, UIDefaultCenter) == 0x70, "LevelNavmapConfig.UIDefaultCenter offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
