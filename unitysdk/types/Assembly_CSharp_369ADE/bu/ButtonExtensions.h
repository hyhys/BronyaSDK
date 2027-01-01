#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BUTTONEXTENSIONS_SAFESETINTERACTABLE_OFFSET UNITYSDK_OFFSET(0xDB66690)
#define RPG_CLIENT_BUTTONEXTENSIONS_BINDCLICK_OFFSET UNITYSDK_OFFSET(0xDB66700)

namespace RPG::Client {
namespace offsets {
struct ButtonExtensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76074u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_SafeSetInteractable = 0xDB66690u;
    static constexpr ::std::uintptr_t kRva_BindClick = 0xDB66700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ButtonExtensions_TypeDefinitionIndex = 76074u;
#pragma pack(push, 1)
class ButtonExtensions : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass1_0 = ::RPG::Client::ButtonExtensions__u_u_c_u_DisplayClass1_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_SafeSetInteractable = ::System::Void (*)(::UnityEngine::UI::Button*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SafeSetInteractable { static constexpr ::std::uintptr_t rva = 0xDB66690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SafeSetInteractable"; using Fn = Fn_SafeSetInteractable; };
    static ::System::Void SafeSetInteractable(::UnityEngine::UI::Button* a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BUTTONEXTENSIONS_SAFESETINTERACTABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::UI::Button*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BUTTONEXTENSIONS_SAFESETINTERACTABLE_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_BindClick = ::UnityEngine::Events::UnityAction* (*)(::UnityEngine::UI::Button*, ::UnityEngine::Events::UnityAction*, const ::MethodInfo*);
    struct Hook_BindClick { static constexpr ::std::uintptr_t rva = 0xDB66700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindClick"; using Fn = Fn_BindClick; };
    static ::UnityEngine::Events::UnityAction* BindClick(::UnityEngine::UI::Button* a1, ::UnityEngine::Events::UnityAction* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BUTTONEXTENSIONS_BINDCLICK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Events::UnityAction* (*)(::UnityEngine::UI::Button*, ::UnityEngine::Events::UnityAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BUTTONEXTENSIONS_BINDCLICK_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ButtonExtensions) == 0x10, "ButtonExtensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
