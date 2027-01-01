#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_PHOTOGRAPHTIPRANGECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9D7610)
#define RPG_GAMECORE_PHOTOGRAPHTIPRANGECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9D7450)

namespace RPG::GameCore {
namespace offsets {
struct PhotoGraphTipRangeConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22673u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MinDistance = 0x10u;
    static constexpr ::std::size_t kField_MaxDistance = 0x14u;
    static constexpr ::std::size_t kField_TipText = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9D7610u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9D7450u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PhotoGraphTipRangeConfig_TypeDefinitionIndex = 22673u;
#pragma pack(push, 1)
class PhotoGraphTipRangeConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Single MinDistance; // 0x10
    ::System::Single MaxDistance; // 0x14
    ::RPG::Client::TextID TipText; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9D7610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PHOTOGRAPHTIPRANGECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PHOTOGRAPHTIPRANGECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PhotoGraphTipRangeConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9D7450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PhotoGraphTipRangeConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PHOTOGRAPHTIPRANGECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PhotoGraphTipRangeConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PHOTOGRAPHTIPRANGECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PhotoGraphTipRangeConfig) == 0x28, "PhotoGraphTipRangeConfig size mismatch");
static_assert(offsetof(PhotoGraphTipRangeConfig, MinDistance) == 0x10, "PhotoGraphTipRangeConfig.MinDistance offset mismatch");
static_assert(offsetof(PhotoGraphTipRangeConfig, MaxDistance) == 0x14, "PhotoGraphTipRangeConfig.MaxDistance offset mismatch");
static_assert(offsetof(PhotoGraphTipRangeConfig, TipText) == 0x18, "PhotoGraphTipRangeConfig.TipText offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
