#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_UIELEMENTS_FOCUSEVENT_CTOR_OFFSET UNITYSDK_OFFSET(0x2165C2E0)
#define UNITYENGINE_UIELEMENTS_FOCUSEVENT_PREDISPATCH_OFFSET UNITYSDK_OFFSET(0x2165C1D0)

namespace UnityEngine::UIElements {
namespace offsets {
struct FocusEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5965u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2165C2E0u;
    static constexpr ::std::uintptr_t kRva_PreDispatch = 0x2165C1D0u;
    static constexpr int kSlot_PreDispatch = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FocusEvent_TypeDefinitionIndex = 5965u;
#pragma pack(push, 1)
class FocusEvent : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2165C2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_FOCUSEVENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_FOCUSEVENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PreDispatch = ::System::Void (*)(void*, ::UnityEngine::UIElements::IPanel*, const ::MethodInfo*);
    struct Hook_PreDispatch { static constexpr ::std::uintptr_t rva = 0x2165C1D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "PreDispatch"; using Fn = Fn_PreDispatch; };
    ::System::Void PreDispatch(::UnityEngine::UIElements::IPanel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_FOCUSEVENT_PREDISPATCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UIElements::IPanel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_FOCUSEVENT_PREDISPATCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PreDispatch(::UnityEngine::UIElements::IPanel* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace UnityEngine::UIElements
