#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define SUPERSCROLLVIEW_LOOPLISTVIEW2EXTRA_CTOR_OFFSET UNITYSDK_OFFSET(0xFEBA710)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2EXTRA_GET_ITEMSCALEDISTANCE_OFFSET UNITYSDK_OFFSET(0xFEBA380)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2EXTRA_SET_ITEMSCALEDISTANCE_OFFSET UNITYSDK_OFFSET(0xFEBA390)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2EXTRA_GET_ITEMMINOPACITY_OFFSET UNITYSDK_OFFSET(0xFEBA3F0)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2EXTRA_SET_ITEMMINOPACITY_OFFSET UNITYSDK_OFFSET(0xFEBA400)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2EXTRA_GET_ITEMMINSCALE_OFFSET UNITYSDK_OFFSET(0xFEBA410)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2EXTRA_SET_ITEMMINSCALE_OFFSET UNITYSDK_OFFSET(0xFEBA420)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2EXTRA_START_OFFSET UNITYSDK_OFFSET(0xFEBA430)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2EXTRA_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xFEBA4D0)

namespace SuperScrollView {
namespace offsets {
struct LoopListView2Extra_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49546u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_mLoopListView = 0x18u;
    static constexpr ::std::size_t kField_mItemDistance = 0x20u;
    static constexpr ::std::size_t kField_mMinScale = 0x24u;
    static constexpr ::std::size_t kField_mMinOpacity = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFEBA710u;
    static constexpr ::std::uintptr_t kRva_get_ItemScaleDistance = 0xFEBA380u;
    static constexpr ::std::uintptr_t kRva_set_ItemScaleDistance = 0xFEBA390u;
    static constexpr ::std::uintptr_t kRva_get_ItemMinOpacity = 0xFEBA3F0u;
    static constexpr ::std::uintptr_t kRva_set_ItemMinOpacity = 0xFEBA400u;
    static constexpr ::std::uintptr_t kRva_get_ItemMinScale = 0xFEBA410u;
    static constexpr ::std::uintptr_t kRva_set_ItemMinScale = 0xFEBA420u;
    static constexpr ::std::uintptr_t kRva_Start = 0xFEBA430u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xFEBA4D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoopListView2Extra_TypeDefinitionIndex = 49546u;
#pragma pack(push, 1)
class LoopListView2Extra : public ::UnityEngine::MonoBehaviour {
public:
    ::SuperScrollView::LoopListView2* mLoopListView; // 0x18
    ::System::Single mItemDistance; // 0x20
    ::System::Single mMinScale; // 0x24
    ::System::Single mMinOpacity; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFEBA710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2EXTRA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2EXTRA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ItemScaleDistance = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemScaleDistance { static constexpr ::std::uintptr_t rva = 0xFEBA380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemScaleDistance"; using Fn = Fn_get_ItemScaleDistance; };
    ::System::Single get_ItemScaleDistance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2EXTRA_GET_ITEMSCALEDISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2EXTRA_GET_ITEMSCALEDISTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ItemScaleDistance = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_ItemScaleDistance { static constexpr ::std::uintptr_t rva = 0xFEBA390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ItemScaleDistance"; using Fn = Fn_set_ItemScaleDistance; };
    ::System::Void set_ItemScaleDistance(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2EXTRA_SET_ITEMSCALEDISTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2EXTRA_SET_ITEMSCALEDISTANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ItemMinOpacity = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemMinOpacity { static constexpr ::std::uintptr_t rva = 0xFEBA3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemMinOpacity"; using Fn = Fn_get_ItemMinOpacity; };
    ::System::Single get_ItemMinOpacity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2EXTRA_GET_ITEMMINOPACITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2EXTRA_GET_ITEMMINOPACITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ItemMinOpacity = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_ItemMinOpacity { static constexpr ::std::uintptr_t rva = 0xFEBA400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ItemMinOpacity"; using Fn = Fn_set_ItemMinOpacity; };
    ::System::Void set_ItemMinOpacity(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2EXTRA_SET_ITEMMINOPACITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2EXTRA_SET_ITEMMINOPACITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ItemMinScale = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemMinScale { static constexpr ::std::uintptr_t rva = 0xFEBA410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemMinScale"; using Fn = Fn_get_ItemMinScale; };
    ::System::Single get_ItemMinScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2EXTRA_GET_ITEMMINSCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2EXTRA_GET_ITEMMINSCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ItemMinScale = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_ItemMinScale { static constexpr ::std::uintptr_t rva = 0xFEBA420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ItemMinScale"; using Fn = Fn_set_ItemMinScale; };
    ::System::Void set_ItemMinScale(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2EXTRA_SET_ITEMMINSCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2EXTRA_SET_ITEMMINSCALE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xFEBA430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2EXTRA_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2EXTRA_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xFEBA4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2EXTRA_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2EXTRA_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoopListView2Extra) == 0x30, "LoopListView2Extra size mismatch");
static_assert(offsetof(LoopListView2Extra, mLoopListView) == 0x18, "LoopListView2Extra.mLoopListView offset mismatch");
static_assert(offsetof(LoopListView2Extra, mItemDistance) == 0x20, "LoopListView2Extra.mItemDistance offset mismatch");
static_assert(offsetof(LoopListView2Extra, mMinScale) == 0x24, "LoopListView2Extra.mMinScale offset mismatch");
static_assert(offsetof(LoopListView2Extra, mMinOpacity) == 0x28, "LoopListView2Extra.mMinOpacity offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SuperScrollView
