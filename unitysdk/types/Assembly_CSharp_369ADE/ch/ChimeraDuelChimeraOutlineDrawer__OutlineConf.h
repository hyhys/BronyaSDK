#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

#define RPG_CLIENT_PROP_CHIMERADUELCHIMERAOUTLINEDRAWER_OUTLINECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xF0AFD20)

namespace RPG::Client::Prop {
namespace offsets {
struct ChimeraDuelChimeraOutlineDrawer__OutlineConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82970u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Color = 0x10u;
    static constexpr ::std::size_t kField_Width = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0AFD20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelChimeraOutlineDrawer__OutlineConfig_TypeDefinitionIndex = 82970u;
#pragma pack(push, 1)
class ChimeraDuelChimeraOutlineDrawer__OutlineConfig : public ::Il2CppObject {
public:
    ::UnityEngine::Color Color; // 0x10
    ::System::Single Width; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0AFD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELCHIMERAOUTLINEDRAWER_OUTLINECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELCHIMERAOUTLINEDRAWER_OUTLINECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelChimeraOutlineDrawer__OutlineConfig) == 0x28, "ChimeraDuelChimeraOutlineDrawer__OutlineConfig size mismatch");
static_assert(offsetof(ChimeraDuelChimeraOutlineDrawer__OutlineConfig, Color) == 0x10, "ChimeraDuelChimeraOutlineDrawer__OutlineConfig.Color offset mismatch");
static_assert(offsetof(ChimeraDuelChimeraOutlineDrawer__OutlineConfig, Width) == 0x20, "ChimeraDuelChimeraOutlineDrawer__OutlineConfig.Width offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
