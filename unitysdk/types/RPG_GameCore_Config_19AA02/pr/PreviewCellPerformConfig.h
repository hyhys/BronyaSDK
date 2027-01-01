#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChenLingFesPreviewCellType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_PREVIEWCELLPERFORMCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA31970)
#define RPG_GAMECORE_PREVIEWCELLPERFORMCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA31730)

namespace RPG::GameCore {
namespace offsets {
struct PreviewCellPerformConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19218u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Type = 0x10u;
    static constexpr ::std::size_t kField_PositionX = 0x14u;
    static constexpr ::std::size_t kField_PositionZ = 0x18u;
    static constexpr ::std::size_t kField_ScaleX = 0x1Cu;
    static constexpr ::std::size_t kField_ScaleZ = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA31970u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA31730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PreviewCellPerformConfig_TypeDefinitionIndex = 19218u;
#pragma pack(push, 1)
class PreviewCellPerformConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::ChenLingFesPreviewCellType Type; // 0x10
    ::System::Single PositionX; // 0x14
    ::System::Single PositionZ; // 0x18
    ::System::Int32 ScaleX; // 0x1C
    ::System::Int32 ScaleZ; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA31970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PREVIEWCELLPERFORMCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PREVIEWCELLPERFORMCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PreviewCellPerformConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA31730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PreviewCellPerformConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PREVIEWCELLPERFORMCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PreviewCellPerformConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PREVIEWCELLPERFORMCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PreviewCellPerformConfig) == 0x28, "PreviewCellPerformConfig size mismatch");
static_assert(offsetof(PreviewCellPerformConfig, Type) == 0x10, "PreviewCellPerformConfig.Type offset mismatch");
static_assert(offsetof(PreviewCellPerformConfig, PositionX) == 0x14, "PreviewCellPerformConfig.PositionX offset mismatch");
static_assert(offsetof(PreviewCellPerformConfig, PositionZ) == 0x18, "PreviewCellPerformConfig.PositionZ offset mismatch");
static_assert(offsetof(PreviewCellPerformConfig, ScaleX) == 0x1C, "PreviewCellPerformConfig.ScaleX offset mismatch");
static_assert(offsetof(PreviewCellPerformConfig, ScaleZ) == 0x20, "PreviewCellPerformConfig.ScaleZ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
