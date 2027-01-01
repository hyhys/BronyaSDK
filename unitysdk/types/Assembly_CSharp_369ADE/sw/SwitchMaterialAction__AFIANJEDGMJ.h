#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_UI_UISTATECTRL_SWITCHMATERIALACTION_AFIANJEDGMJ_CTOR_OFFSET UNITYSDK_OFFSET(0x100360)

namespace RPG::Client::UI::UIStateCtrl {
namespace offsets {
struct SwitchMaterialAction__AFIANJEDGMJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77437u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JNNGGPEJOFB = 0x0u;
    static constexpr ::std::size_t kField_JAMEOIBKCNC = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x100360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SwitchMaterialAction__AFIANJEDGMJ_TypeDefinitionIndex = 77437u;
#pragma pack(push, 1)
struct SwitchMaterialAction__AFIANJEDGMJ {
    ::UnityEngine::Texture* JNNGGPEJOFB; // 0x0
    ::System::Boolean JAMEOIBKCNC; // 0x8
    ::std::uint8_t _tail_pad_0x9[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Texture*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x100360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Texture* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_SWITCHMATERIALACTION_AFIANJEDGMJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Texture*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_SWITCHMATERIALACTION_AFIANJEDGMJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SwitchMaterialAction__AFIANJEDGMJ) == 0x10, "SwitchMaterialAction__AFIANJEDGMJ size mismatch");
static_assert(offsetof(SwitchMaterialAction__AFIANJEDGMJ, JNNGGPEJOFB) == 0x0, "SwitchMaterialAction__AFIANJEDGMJ.JNNGGPEJOFB offset mismatch");
static_assert(offsetof(SwitchMaterialAction__AFIANJEDGMJ, JAMEOIBKCNC) == 0x8, "SwitchMaterialAction__AFIANJEDGMJ.JAMEOIBKCNC offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::UI::UIStateCtrl
