#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define MHYSDKUICLAMPSCROLLAREA_CONTENTDIMENSIONSWATCHER_CTOR_OFFSET UNITYSDK_OFFSET(0xB8E7700)
#define MHYSDKUICLAMPSCROLLAREA_CONTENTDIMENSIONSWATCHER_ONRECTTRANSFORMDIMENSIONSCHANGE_OFFSET UNITYSDK_OFFSET(0xB8E76E0)

namespace offsets {
struct MHYSDKUIClampScrollArea__ContentDimensionsWatcher_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47779u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_onDimensionsChanged = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB8E7700u;
    static constexpr ::std::uintptr_t kRva_OnRectTransformDimensionsChange = 0xB8E76E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MHYSDKUIClampScrollArea__ContentDimensionsWatcher_TypeDefinitionIndex = 47779u;
#pragma pack(push, 1)
class MHYSDKUIClampScrollArea__ContentDimensionsWatcher : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Action* onDimensionsChanged; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB8E7700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHYSDKUICLAMPSCROLLAREA_CONTENTDIMENSIONSWATCHER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHYSDKUICLAMPSCROLLAREA_CONTENTDIMENSIONSWATCHER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnRectTransformDimensionsChange = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRectTransformDimensionsChange { static constexpr ::std::uintptr_t rva = 0xB8E76E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnRectTransformDimensionsChange"; using Fn = Fn_OnRectTransformDimensionsChange; };
    ::System::Void OnRectTransformDimensionsChange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHYSDKUICLAMPSCROLLAREA_CONTENTDIMENSIONSWATCHER_ONRECTTRANSFORMDIMENSIONSCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHYSDKUICLAMPSCROLLAREA_CONTENTDIMENSIONSWATCHER_ONRECTTRANSFORMDIMENSIONSCHANGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MHYSDKUIClampScrollArea__ContentDimensionsWatcher) == 0x20, "MHYSDKUIClampScrollArea__ContentDimensionsWatcher size mismatch");
static_assert(offsetof(MHYSDKUIClampScrollArea__ContentDimensionsWatcher, onDimensionsChanged) == 0x18, "MHYSDKUIClampScrollArea__ContentDimensionsWatcher.onDimensionsChanged offset mismatch");
UNITYSDK_DIAG_POP
