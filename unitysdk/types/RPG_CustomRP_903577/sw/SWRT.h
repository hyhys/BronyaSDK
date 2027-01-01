#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define SWRT_SWRT_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC92F80)
#define SWRT_SWRT_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1EC92CE0)
#define SWRT_SWRT_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x1EC92E80)

namespace SWRT {
namespace offsets {
struct SWRT_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39099u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Asset = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC92F80u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x1EC92CE0u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x1EC92E80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SWRT_TypeDefinitionIndex = 39099u;
#pragma pack(push, 1)
class SWRT : public ::UnityEngine::MonoBehaviour {
public:
    ::SWRTAsset* Asset; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC92F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SWRT_SWRT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SWRT_SWRT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x1EC92CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SWRT_SWRT_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SWRT_SWRT_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x1EC92E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SWRT_SWRT_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SWRT_SWRT_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SWRT) == 0x20, "SWRT size mismatch");
static_assert(offsetof(SWRT, Asset) == 0x18, "SWRT.Asset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SWRT
