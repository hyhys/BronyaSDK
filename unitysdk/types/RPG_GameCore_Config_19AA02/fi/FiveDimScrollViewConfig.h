#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimScrollViewType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameComponentConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mr/MRect.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"

#define RPG_GAMECORE_FIVEDIMSCROLLVIEWCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F776DF0)
#define RPG_GAMECORE_FIVEDIMSCROLLVIEWCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F776DA0)
#define RPG_GAMECORE_FIVEDIMSCROLLVIEWCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F776E00)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimScrollViewConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19320u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ScrollViewType = 0x10u;
    static constexpr ::std::size_t kField_HardRect = 0x14u;
    static constexpr ::std::size_t kField_SoftRect = 0x24u;
    static constexpr ::std::size_t kField_ViewRect = 0x34u;
    static constexpr ::std::size_t kField_InitScrollValue = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F776DF0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F776DA0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F776E00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimScrollViewConfig_TypeDefinitionIndex = 19320u;
#pragma pack(push, 1)
class FiveDimScrollViewConfig : public ::RPG::GameCore::LittleGameComponentConfig {
public:
    ::RPG::GameCore::FiveDimScrollViewType ScrollViewType; // 0x10
    ::RPG::MRect HardRect; // 0x14
    ::RPG::MRect SoftRect; // 0x24
    ::RPG::MRect ViewRect; // 0x34
    ::RPG::MVector2 InitScrollValue; // 0x44
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F776DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMSCROLLVIEWCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMSCROLLVIEWCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimScrollViewConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F776DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimScrollViewConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMSCROLLVIEWCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimScrollViewConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMSCROLLVIEWCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimScrollViewConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F776E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimScrollViewConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMSCROLLVIEWCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimScrollViewConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMSCROLLVIEWCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimScrollViewConfig) == 0x50, "FiveDimScrollViewConfig size mismatch");
static_assert(offsetof(FiveDimScrollViewConfig, ScrollViewType) == 0x10, "FiveDimScrollViewConfig.ScrollViewType offset mismatch");
static_assert(offsetof(FiveDimScrollViewConfig, HardRect) == 0x14, "FiveDimScrollViewConfig.HardRect offset mismatch");
static_assert(offsetof(FiveDimScrollViewConfig, SoftRect) == 0x24, "FiveDimScrollViewConfig.SoftRect offset mismatch");
static_assert(offsetof(FiveDimScrollViewConfig, ViewRect) == 0x34, "FiveDimScrollViewConfig.ViewRect offset mismatch");
static_assert(offsetof(FiveDimScrollViewConfig, InitScrollValue) == 0x44, "FiveDimScrollViewConfig.InitScrollValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
