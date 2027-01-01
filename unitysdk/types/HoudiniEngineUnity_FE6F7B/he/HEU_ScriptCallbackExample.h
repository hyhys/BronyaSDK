#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define HEU_SCRIPTCALLBACKEXAMPLE_CTOR_OFFSET UNITYSDK_OFFSET(0x1D862840)
#define HEU_SCRIPTCALLBACKEXAMPLE_ASSETCALLBACKWITHMSG_OFFSET UNITYSDK_OFFSET(0x1D8626E0)
#define HEU_SCRIPTCALLBACKEXAMPLE_ASSETCALLBACKNOMSG_OFFSET UNITYSDK_OFFSET(0x1D862790)

namespace offsets {
struct HEU_ScriptCallbackExample_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41983u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__msg = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D862840u;
    static constexpr ::std::uintptr_t kRva_AssetCallbackWithMsg = 0x1D8626E0u;
    static constexpr ::std::uintptr_t kRva_AssetCallbackNoMsg = 0x1D862790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_ScriptCallbackExample_TypeDefinitionIndex = 41983u;
#pragma pack(push, 1)
class HEU_ScriptCallbackExample : public ::UnityEngine::MonoBehaviour {
public:
    ::System::String* _msg; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D862840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEU_SCRIPTCALLBACKEXAMPLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEU_SCRIPTCALLBACKEXAMPLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AssetCallbackWithMsg = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_AssetCallbackWithMsg { static constexpr ::std::uintptr_t rva = 0x1D8626E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AssetCallbackWithMsg"; using Fn = Fn_AssetCallbackWithMsg; };
    ::System::Void AssetCallbackWithMsg(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEU_SCRIPTCALLBACKEXAMPLE_ASSETCALLBACKWITHMSG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEU_SCRIPTCALLBACKEXAMPLE_ASSETCALLBACKWITHMSG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AssetCallbackNoMsg = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AssetCallbackNoMsg { static constexpr ::std::uintptr_t rva = 0x1D862790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AssetCallbackNoMsg"; using Fn = Fn_AssetCallbackNoMsg; };
    ::System::Void AssetCallbackNoMsg(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEU_SCRIPTCALLBACKEXAMPLE_ASSETCALLBACKNOMSG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEU_SCRIPTCALLBACKEXAMPLE_ASSETCALLBACKNOMSG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_ScriptCallbackExample) == 0x20, "HEU_ScriptCallbackExample size mismatch");
static_assert(offsetof(HEU_ScriptCallbackExample, _msg) == 0x18, "HEU_ScriptCallbackExample._msg offset mismatch");
UNITYSDK_DIAG_POP
