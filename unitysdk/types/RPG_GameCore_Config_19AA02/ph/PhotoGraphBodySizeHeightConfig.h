#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/bo/BodySize.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_PHOTOGRAPHBODYSIZEHEIGHTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9D3820)
#define RPG_GAMECORE_PHOTOGRAPHBODYSIZEHEIGHTCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9D3710)

namespace RPG::GameCore {
namespace offsets {
struct PhotoGraphBodySizeHeightConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19862u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Size = 0x10u;
    static constexpr ::std::size_t kField_Height = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9D3820u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9D3710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PhotoGraphBodySizeHeightConfig_TypeDefinitionIndex = 19862u;
#pragma pack(push, 1)
class PhotoGraphBodySizeHeightConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::BodySize Size; // 0x10
    ::System::Single Height; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9D3820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PHOTOGRAPHBODYSIZEHEIGHTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PHOTOGRAPHBODYSIZEHEIGHTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PhotoGraphBodySizeHeightConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9D3710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PhotoGraphBodySizeHeightConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PHOTOGRAPHBODYSIZEHEIGHTCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PhotoGraphBodySizeHeightConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PHOTOGRAPHBODYSIZEHEIGHTCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PhotoGraphBodySizeHeightConfig) == 0x18, "PhotoGraphBodySizeHeightConfig size mismatch");
static_assert(offsetof(PhotoGraphBodySizeHeightConfig, Size) == 0x10, "PhotoGraphBodySizeHeightConfig.Size offset mismatch");
static_assert(offsetof(PhotoGraphBodySizeHeightConfig, Height) == 0x14, "PhotoGraphBodySizeHeightConfig.Height offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
