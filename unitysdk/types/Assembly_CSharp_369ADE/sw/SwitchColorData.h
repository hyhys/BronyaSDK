#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

#define RPG_CLIENT_UI_UISTATECTRL_SWITCHCOLORDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF7B22E0)

namespace RPG::Client::UI::UIStateCtrl {
namespace offsets {
struct SwitchColorData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77435u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Color = 0x10u;
    static constexpr ::std::size_t kField_Targets = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7B22E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SwitchColorData_TypeDefinitionIndex = 77435u;
#pragma pack(push, 1)
class SwitchColorData : public ::Il2CppObject {
public:
    ::UnityEngine::Color Color; // 0x10
    ::Il2CppList<::UnityEngine::Object*>* Targets; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7B22E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_SWITCHCOLORDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_SWITCHCOLORDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SwitchColorData) == 0x28, "SwitchColorData size mismatch");
static_assert(offsetof(SwitchColorData, Color) == 0x10, "SwitchColorData.Color offset mismatch");
static_assert(offsetof(SwitchColorData, Targets) == 0x20, "SwitchColorData.Targets offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::UI::UIStateCtrl
