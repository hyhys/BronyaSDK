#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameComponentConfig.h"

#define RPG_GAMECORE_FIVEDIMGRIDVIEWCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F765440)
#define RPG_GAMECORE_FIVEDIMGRIDVIEWCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F765410)
#define RPG_GAMECORE_FIVEDIMGRIDVIEWCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F765450)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimGridViewConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19329u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsGridView = 0x10u;
    static constexpr ::std::size_t kField_GridSizeX = 0x14u;
    static constexpr ::std::size_t kField_GridSizeY = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F765440u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F765410u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F765450u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimGridViewConfig_TypeDefinitionIndex = 19329u;
#pragma pack(push, 1)
class FiveDimGridViewConfig : public ::RPG::GameCore::LittleGameComponentConfig {
public:
    ::System::Boolean IsGridView; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::UInt32 GridSizeX; // 0x14
    ::System::UInt32 GridSizeY; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F765440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMGRIDVIEWCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMGRIDVIEWCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimGridViewConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F765410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimGridViewConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMGRIDVIEWCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimGridViewConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMGRIDVIEWCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimGridViewConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F765450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimGridViewConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMGRIDVIEWCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimGridViewConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMGRIDVIEWCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimGridViewConfig) == 0x20, "FiveDimGridViewConfig size mismatch");
static_assert(offsetof(FiveDimGridViewConfig, IsGridView) == 0x10, "FiveDimGridViewConfig.IsGridView offset mismatch");
static_assert(offsetof(FiveDimGridViewConfig, GridSizeX) == 0x14, "FiveDimGridViewConfig.GridSizeX offset mismatch");
static_assert(offsetof(FiveDimGridViewConfig, GridSizeY) == 0x18, "FiveDimGridViewConfig.GridSizeY offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
