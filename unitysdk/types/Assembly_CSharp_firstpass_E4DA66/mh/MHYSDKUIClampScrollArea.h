#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define MHYSDKUICLAMPSCROLLAREA_CTOR_OFFSET UNITYSDK_OFFSET(0xB8E76C0)
#define MHYSDKUICLAMPSCROLLAREA_RESET_OFFSET UNITYSDK_OFFSET(0xB8E7170)
#define MHYSDKUICLAMPSCROLLAREA_ONENABLE_OFFSET UNITYSDK_OFFSET(0xB8E71E0)
#define MHYSDKUICLAMPSCROLLAREA_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xB8E76A0)
#define MHYSDKUICLAMPSCROLLAREA_APPLY_OFFSET UNITYSDK_OFFSET(0xB8E7380)

namespace offsets {
struct MHYSDKUIClampScrollArea_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47778u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_scrollRect = 0x18u;
    static constexpr ::std::size_t kField_layoutElement = 0x20u;
    static constexpr ::std::size_t kField_verticalScrollbar = 0x28u;
    static constexpr ::std::size_t kField_minHeight = 0x30u;
    static constexpr ::std::size_t kField_maxHeight = 0x34u;
    static constexpr ::std::size_t kField_threshold = 0x38u;
    static constexpr ::std::size_t kField__watcher = 0x40u;
    static constexpr ::std::size_t kField__isApplying = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB8E76C0u;
    static constexpr ::std::uintptr_t kRva_Reset = 0xB8E7170u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xB8E71E0u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xB8E76A0u;
    static constexpr ::std::uintptr_t kRva_Apply = 0xB8E7380u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MHYSDKUIClampScrollArea_TypeDefinitionIndex = 47778u;
#pragma pack(push, 1)
class MHYSDKUIClampScrollArea : public ::UnityEngine::MonoBehaviour {
public:
    using ContentDimensionsWatcher = ::MHYSDKUIClampScrollArea__ContentDimensionsWatcher;
    ::UnityEngine::UI::ScrollRect* scrollRect; // 0x18
    ::UnityEngine::UI::LayoutElement* layoutElement; // 0x20
    ::UnityEngine::UI::Scrollbar* verticalScrollbar; // 0x28
    ::System::Single minHeight; // 0x30
    ::System::Single maxHeight; // 0x34
    ::System::Single threshold; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::MHYSDKUIClampScrollArea__ContentDimensionsWatcher* _watcher; // 0x40
    ::System::Boolean _isApplying; // 0x48
    ::std::uint8_t _tail_pad_0x49[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB8E76C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHYSDKUICLAMPSCROLLAREA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHYSDKUICLAMPSCROLLAREA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xB8E7170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHYSDKUICLAMPSCROLLAREA_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHYSDKUICLAMPSCROLLAREA_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xB8E71E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHYSDKUICLAMPSCROLLAREA_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHYSDKUICLAMPSCROLLAREA_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xB8E76A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHYSDKUICLAMPSCROLLAREA_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHYSDKUICLAMPSCROLLAREA_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Apply = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Apply { static constexpr ::std::uintptr_t rva = 0xB8E7380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Apply"; using Fn = Fn_Apply; };
    ::System::Void Apply(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHYSDKUICLAMPSCROLLAREA_APPLY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHYSDKUICLAMPSCROLLAREA_APPLY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MHYSDKUIClampScrollArea) == 0x50, "MHYSDKUIClampScrollArea size mismatch");
static_assert(offsetof(MHYSDKUIClampScrollArea, scrollRect) == 0x18, "MHYSDKUIClampScrollArea.scrollRect offset mismatch");
static_assert(offsetof(MHYSDKUIClampScrollArea, layoutElement) == 0x20, "MHYSDKUIClampScrollArea.layoutElement offset mismatch");
static_assert(offsetof(MHYSDKUIClampScrollArea, verticalScrollbar) == 0x28, "MHYSDKUIClampScrollArea.verticalScrollbar offset mismatch");
static_assert(offsetof(MHYSDKUIClampScrollArea, minHeight) == 0x30, "MHYSDKUIClampScrollArea.minHeight offset mismatch");
static_assert(offsetof(MHYSDKUIClampScrollArea, maxHeight) == 0x34, "MHYSDKUIClampScrollArea.maxHeight offset mismatch");
static_assert(offsetof(MHYSDKUIClampScrollArea, threshold) == 0x38, "MHYSDKUIClampScrollArea.threshold offset mismatch");
static_assert(offsetof(MHYSDKUIClampScrollArea, _watcher) == 0x40, "MHYSDKUIClampScrollArea._watcher offset mismatch");
static_assert(offsetof(MHYSDKUIClampScrollArea, _isApplying) == 0x48, "MHYSDKUIClampScrollArea._isApplying offset mismatch");
UNITYSDK_DIAG_POP
