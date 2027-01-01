#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/ho/HorizontalOrVerticalLayoutGroup.h"

#define UNITYENGINE_UI_HORIZONTALLAYOUTGROUP_CTOR_OFFSET UNITYSDK_OFFSET(0x216A6A10)
#define UNITYENGINE_UI_HORIZONTALLAYOUTGROUP_CALCULATELAYOUTINPUTHORIZONTAL_OFFSET UNITYSDK_OFFSET(0x216A6B70)
#define UNITYENGINE_UI_HORIZONTALLAYOUTGROUP_CALCULATELAYOUTINPUTVERTICAL_OFFSET UNITYSDK_OFFSET(0x216A7000)
#define UNITYENGINE_UI_HORIZONTALLAYOUTGROUP_SETLAYOUTHORIZONTAL_OFFSET UNITYSDK_OFFSET(0x216A7010)
#define UNITYENGINE_UI_HORIZONTALLAYOUTGROUP_SETLAYOUTVERTICAL_OFFSET UNITYSDK_OFFSET(0x216A7B50)

namespace UnityEngine::UI {
namespace offsets {
struct HorizontalLayoutGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6798u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x216A6A10u;
    static constexpr ::std::uintptr_t kRva_CalculateLayoutInputHorizontal = 0x216A6B70u;
    static constexpr int kSlot_CalculateLayoutInputHorizontal = 33;
    static constexpr ::std::uintptr_t kRva_CalculateLayoutInputVertical = 0x216A7000u;
    static constexpr int kSlot_CalculateLayoutInputVertical = 34;
    static constexpr ::std::uintptr_t kRva_SetLayoutHorizontal = 0x216A7010u;
    static constexpr int kSlot_SetLayoutHorizontal = 42;
    static constexpr ::std::uintptr_t kRva_SetLayoutVertical = 0x216A7B50u;
    static constexpr int kSlot_SetLayoutVertical = 43;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HorizontalLayoutGroup_TypeDefinitionIndex = 6798u;
#pragma pack(push, 1)
class HorizontalLayoutGroup : public ::UnityEngine::UI::HorizontalOrVerticalLayoutGroup {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x216A6A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_HORIZONTALLAYOUTGROUP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_HORIZONTALLAYOUTGROUP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CalculateLayoutInputHorizontal = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateLayoutInputHorizontal { static constexpr ::std::uintptr_t rva = 0x216A6B70u; static constexpr int slot = 33; static constexpr ::std::string_view name = "CalculateLayoutInputHorizontal"; using Fn = Fn_CalculateLayoutInputHorizontal; };
    ::System::Void CalculateLayoutInputHorizontal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_HORIZONTALLAYOUTGROUP_CALCULATELAYOUTINPUTHORIZONTAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_HORIZONTALLAYOUTGROUP_CALCULATELAYOUTINPUTHORIZONTAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CalculateLayoutInputHorizontal() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 33);
    }
    using Fn_CalculateLayoutInputVertical = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateLayoutInputVertical { static constexpr ::std::uintptr_t rva = 0x216A7000u; static constexpr int slot = 34; static constexpr ::std::string_view name = "CalculateLayoutInputVertical"; using Fn = Fn_CalculateLayoutInputVertical; };
    ::System::Void CalculateLayoutInputVertical(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_HORIZONTALLAYOUTGROUP_CALCULATELAYOUTINPUTVERTICAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_HORIZONTALLAYOUTGROUP_CALCULATELAYOUTINPUTVERTICAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CalculateLayoutInputVertical() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 34);
    }
    using Fn_SetLayoutHorizontal = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetLayoutHorizontal { static constexpr ::std::uintptr_t rva = 0x216A7010u; static constexpr int slot = 42; static constexpr ::std::string_view name = "SetLayoutHorizontal"; using Fn = Fn_SetLayoutHorizontal; };
    ::System::Void SetLayoutHorizontal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_HORIZONTALLAYOUTGROUP_SETLAYOUTHORIZONTAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_HORIZONTALLAYOUTGROUP_SETLAYOUTHORIZONTAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_SetLayoutHorizontal() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 42);
    }
    using Fn_SetLayoutVertical = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetLayoutVertical { static constexpr ::std::uintptr_t rva = 0x216A7B50u; static constexpr int slot = 43; static constexpr ::std::string_view name = "SetLayoutVertical"; using Fn = Fn_SetLayoutVertical; };
    ::System::Void SetLayoutVertical(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_HORIZONTALLAYOUTGROUP_SETLAYOUTVERTICAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_HORIZONTALLAYOUTGROUP_SETLAYOUTVERTICAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_SetLayoutVertical() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 43);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HorizontalLayoutGroup) == 0x80, "HorizontalLayoutGroup size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UI
