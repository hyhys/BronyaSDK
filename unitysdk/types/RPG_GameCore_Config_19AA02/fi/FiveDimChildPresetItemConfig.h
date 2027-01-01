#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_FIVEDIMCHILDPRESETITEMCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F755240)
#define RPG_GAMECORE_FIVEDIMCHILDPRESETITEMCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F755010)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimChildPresetItemConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17499u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LocalPosition = 0x10u;
    static constexpr ::std::size_t kField_LocalRotation = 0x1Cu;
    static constexpr ::std::size_t kField_PresetName = 0x28u;
    static constexpr ::std::size_t kField_IsGridView = 0x30u;
    static constexpr ::std::size_t kField_GridSizeX = 0x34u;
    static constexpr ::std::size_t kField_GridSizeY = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F755240u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F755010u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimChildPresetItemConfig_TypeDefinitionIndex = 17499u;
#pragma pack(push, 1)
class FiveDimChildPresetItemConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::MVector3 LocalPosition; // 0x10
    ::RPG::MVector3 LocalRotation; // 0x1C
    ::System::String* PresetName; // 0x28
    ::System::Boolean IsGridView; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::System::UInt32 GridSizeX; // 0x34
    ::System::UInt32 GridSizeY; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F755240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMCHILDPRESETITEMCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMCHILDPRESETITEMCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimChildPresetItemConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F755010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimChildPresetItemConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMCHILDPRESETITEMCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimChildPresetItemConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMCHILDPRESETITEMCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimChildPresetItemConfig) == 0x40, "FiveDimChildPresetItemConfig size mismatch");
static_assert(offsetof(FiveDimChildPresetItemConfig, LocalPosition) == 0x10, "FiveDimChildPresetItemConfig.LocalPosition offset mismatch");
static_assert(offsetof(FiveDimChildPresetItemConfig, LocalRotation) == 0x1C, "FiveDimChildPresetItemConfig.LocalRotation offset mismatch");
static_assert(offsetof(FiveDimChildPresetItemConfig, PresetName) == 0x28, "FiveDimChildPresetItemConfig.PresetName offset mismatch");
static_assert(offsetof(FiveDimChildPresetItemConfig, IsGridView) == 0x30, "FiveDimChildPresetItemConfig.IsGridView offset mismatch");
static_assert(offsetof(FiveDimChildPresetItemConfig, GridSizeX) == 0x34, "FiveDimChildPresetItemConfig.GridSizeX offset mismatch");
static_assert(offsetof(FiveDimChildPresetItemConfig, GridSizeY) == 0x38, "FiveDimChildPresetItemConfig.GridSizeY offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
