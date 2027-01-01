#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_IMGUIModule_C43923/GUILayoutGroup.h"

#define UNITYENGINE_GUISCROLLGROUP_CTOR_OFFSET UNITYSDK_OFFSET(0x21604190)
#define UNITYENGINE_GUISCROLLGROUP_CALCWIDTH_OFFSET UNITYSDK_OFFSET(0x216041D0)
#define UNITYENGINE_GUISCROLLGROUP_SETHORIZONTAL_OFFSET UNITYSDK_OFFSET(0x21604270)
#define UNITYENGINE_GUISCROLLGROUP_CALCHEIGHT_OFFSET UNITYSDK_OFFSET(0x216043D0)
#define UNITYENGINE_GUISCROLLGROUP_SETVERTICAL_OFFSET UNITYSDK_OFFSET(0x21604520)

namespace UnityEngine {
namespace offsets {
struct GUIScrollGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5210u;
    static constexpr ::std::size_t kSize = 0xC0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_calcMinWidth = 0x90u;
    static constexpr ::std::size_t kField_calcMaxWidth = 0x94u;
    static constexpr ::std::size_t kField_calcMinHeight = 0x98u;
    static constexpr ::std::size_t kField_calcMaxHeight = 0x9Cu;
    static constexpr ::std::size_t kField_clientWidth = 0xA0u;
    static constexpr ::std::size_t kField_clientHeight = 0xA4u;
    static constexpr ::std::size_t kField_allowHorizontalScroll = 0xA8u;
    static constexpr ::std::size_t kField_allowVerticalScroll = 0xA9u;
    static constexpr ::std::size_t kField_needsHorizontalScrollbar = 0xAAu;
    static constexpr ::std::size_t kField_needsVerticalScrollbar = 0xABu;
    static constexpr ::std::size_t kField_horizontalScrollbar = 0xB0u;
    static constexpr ::std::size_t kField_verticalScrollbar = 0xB8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21604190u;
    static constexpr ::std::uintptr_t kRva_CalcWidth = 0x216041D0u;
    static constexpr int kSlot_CalcWidth = 8;
    static constexpr ::std::uintptr_t kRva_SetHorizontal = 0x21604270u;
    static constexpr int kSlot_SetHorizontal = 10;
    static constexpr ::std::uintptr_t kRva_CalcHeight = 0x216043D0u;
    static constexpr int kSlot_CalcHeight = 9;
    static constexpr ::std::uintptr_t kRva_SetVertical = 0x21604520u;
    static constexpr int kSlot_SetVertical = 11;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GUIScrollGroup_TypeDefinitionIndex = 5210u;
#pragma pack(push, 1)
class GUIScrollGroup : public ::UnityEngine::GUILayoutGroup {
public:
    ::System::Single calcMinWidth; // 0x90
    ::System::Single calcMaxWidth; // 0x94
    ::System::Single calcMinHeight; // 0x98
    ::System::Single calcMaxHeight; // 0x9C
    ::System::Single clientWidth; // 0xA0
    ::System::Single clientHeight; // 0xA4
    ::System::Boolean allowHorizontalScroll; // 0xA8
    ::System::Boolean allowVerticalScroll; // 0xA9
    ::System::Boolean needsHorizontalScrollbar; // 0xAA
    ::System::Boolean needsVerticalScrollbar; // 0xAB
    ::std::uint8_t _pad_0xAC[0x4];
    ::UnityEngine::GUIStyle* horizontalScrollbar; // 0xB0
    ::UnityEngine::GUIStyle* verticalScrollbar; // 0xB8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21604190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUISCROLLGROUP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUISCROLLGROUP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CalcWidth = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CalcWidth { static constexpr ::std::uintptr_t rva = 0x216041D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "CalcWidth"; using Fn = Fn_CalcWidth; };
    ::System::Void CalcWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUISCROLLGROUP_CALCWIDTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUISCROLLGROUP_CALCWIDTH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CalcWidth() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_SetHorizontal = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_SetHorizontal { static constexpr ::std::uintptr_t rva = 0x21604270u; static constexpr int slot = 10; static constexpr ::std::string_view name = "SetHorizontal"; using Fn = Fn_SetHorizontal; };
    ::System::Void SetHorizontal(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUISCROLLGROUP_SETHORIZONTAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUISCROLLGROUP_SETHORIZONTAL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_SetHorizontal(::System::Single a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2);
    }
    using Fn_CalcHeight = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CalcHeight { static constexpr ::std::uintptr_t rva = 0x216043D0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "CalcHeight"; using Fn = Fn_CalcHeight; };
    ::System::Void CalcHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUISCROLLGROUP_CALCHEIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUISCROLLGROUP_CALCHEIGHT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CalcHeight() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_SetVertical = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_SetVertical { static constexpr ::std::uintptr_t rva = 0x21604520u; static constexpr int slot = 11; static constexpr ::std::string_view name = "SetVertical"; using Fn = Fn_SetVertical; };
    ::System::Void SetVertical(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUISCROLLGROUP_SETVERTICAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUISCROLLGROUP_SETVERTICAL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_SetVertical(::System::Single a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GUIScrollGroup) == 0xC0, "GUIScrollGroup size mismatch");
static_assert(offsetof(GUIScrollGroup, calcMinWidth) == 0x90, "GUIScrollGroup.calcMinWidth offset mismatch");
static_assert(offsetof(GUIScrollGroup, calcMaxWidth) == 0x94, "GUIScrollGroup.calcMaxWidth offset mismatch");
static_assert(offsetof(GUIScrollGroup, calcMinHeight) == 0x98, "GUIScrollGroup.calcMinHeight offset mismatch");
static_assert(offsetof(GUIScrollGroup, calcMaxHeight) == 0x9C, "GUIScrollGroup.calcMaxHeight offset mismatch");
static_assert(offsetof(GUIScrollGroup, clientWidth) == 0xA0, "GUIScrollGroup.clientWidth offset mismatch");
static_assert(offsetof(GUIScrollGroup, clientHeight) == 0xA4, "GUIScrollGroup.clientHeight offset mismatch");
static_assert(offsetof(GUIScrollGroup, allowHorizontalScroll) == 0xA8, "GUIScrollGroup.allowHorizontalScroll offset mismatch");
static_assert(offsetof(GUIScrollGroup, allowVerticalScroll) == 0xA9, "GUIScrollGroup.allowVerticalScroll offset mismatch");
static_assert(offsetof(GUIScrollGroup, needsHorizontalScrollbar) == 0xAA, "GUIScrollGroup.needsHorizontalScrollbar offset mismatch");
static_assert(offsetof(GUIScrollGroup, needsVerticalScrollbar) == 0xAB, "GUIScrollGroup.needsVerticalScrollbar offset mismatch");
static_assert(offsetof(GUIScrollGroup, horizontalScrollbar) == 0xB0, "GUIScrollGroup.horizontalScrollbar offset mismatch");
static_assert(offsetof(GUIScrollGroup, verticalScrollbar) == 0xB8, "GUIScrollGroup.verticalScrollbar offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
