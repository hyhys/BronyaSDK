#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_RENDERRESOLUTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA778E0)
#define RPG_GAMECORE_RENDERRESOLUTION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA77770)

namespace RPG::GameCore {
namespace offsets {
struct RenderResolution_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19048u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_width = 0x10u;
    static constexpr ::std::size_t kField_height = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA778E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA77770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RenderResolution_TypeDefinitionIndex = 19048u;
#pragma pack(push, 1)
class RenderResolution : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Int32 width; // 0x10
    ::System::Int32 height; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA778E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RENDERRESOLUTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RENDERRESOLUTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RenderResolution**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA77770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RenderResolution** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RENDERRESOLUTION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RenderResolution**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RENDERRESOLUTION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RenderResolution) == 0x18, "RenderResolution size mismatch");
static_assert(offsetof(RenderResolution, width) == 0x10, "RenderResolution.width offset mismatch");
static_assert(offsetof(RenderResolution, height) == 0x14, "RenderResolution.height offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
