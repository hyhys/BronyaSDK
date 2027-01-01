#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_PHOTOGRAPHLONGRANGEMODECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9D4D60)
#define RPG_GAMECORE_PHOTOGRAPHLONGRANGEMODECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9D4BE0)

namespace RPG::GameCore {
namespace offsets {
struct PhotoGraphLongRangeModeConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22692u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HideResultToast = 0x10u;
    static constexpr ::std::size_t kField_ShowSaveBtn = 0x11u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9D4D60u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9D4BE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PhotoGraphLongRangeModeConfig_TypeDefinitionIndex = 22692u;
#pragma pack(push, 1)
class PhotoGraphLongRangeModeConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Boolean HideResultToast; // 0x10
    ::System::Boolean ShowSaveBtn; // 0x11
    ::std::uint8_t _tail_pad_0x12[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9D4D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PHOTOGRAPHLONGRANGEMODECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PHOTOGRAPHLONGRANGEMODECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PhotoGraphLongRangeModeConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9D4BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PhotoGraphLongRangeModeConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PHOTOGRAPHLONGRANGEMODECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PhotoGraphLongRangeModeConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PHOTOGRAPHLONGRANGEMODECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PhotoGraphLongRangeModeConfig) == 0x18, "PhotoGraphLongRangeModeConfig size mismatch");
static_assert(offsetof(PhotoGraphLongRangeModeConfig, HideResultToast) == 0x10, "PhotoGraphLongRangeModeConfig.HideResultToast offset mismatch");
static_assert(offsetof(PhotoGraphLongRangeModeConfig, ShowSaveBtn) == 0x11, "PhotoGraphLongRangeModeConfig.ShowSaveBtn offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
