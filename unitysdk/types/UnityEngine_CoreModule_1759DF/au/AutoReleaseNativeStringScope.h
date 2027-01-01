#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_AUTORELEASENATIVESTRINGSCOPE_CREATE_OFFSET UNITYSDK_OFFSET(0x2157C950)
#define UNITYENGINE_AUTORELEASENATIVESTRINGSCOPE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x3F09C90)
#define UNITYENGINE_AUTORELEASENATIVESTRINGSCOPE_PUSH_OFFSET UNITYSDK_OFFSET(0x2157C970)
#define UNITYENGINE_AUTORELEASENATIVESTRINGSCOPE_POP_OFFSET UNITYSDK_OFFSET(0x2157C990)

namespace UnityEngine {
namespace offsets {
struct AutoReleaseNativeStringScope_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4354u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Create = 0x2157C950u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x3F09C90u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Push = 0x2157C970u;
    static constexpr ::std::uintptr_t kRva_Pop = 0x2157C990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AutoReleaseNativeStringScope_TypeDefinitionIndex = 4354u;
#pragma pack(push, 1)
struct AutoReleaseNativeStringScope {
    ::std::uint8_t _tail_pad_0x0[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Create = ::UnityEngine::AutoReleaseNativeStringScope (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0x2157C950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::UnityEngine::AutoReleaseNativeStringScope Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AUTORELEASENATIVESTRINGSCOPE_CREATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AutoReleaseNativeStringScope (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AUTORELEASENATIVESTRINGSCOPE_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x3F09C90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AUTORELEASENATIVESTRINGSCOPE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AUTORELEASENATIVESTRINGSCOPE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Push = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Push { static constexpr ::std::uintptr_t rva = 0x2157C970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Push"; using Fn = Fn_Push; };
    static ::System::Void Push(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AUTORELEASENATIVESTRINGSCOPE_PUSH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AUTORELEASENATIVESTRINGSCOPE_PUSH_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Pop = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Pop { static constexpr ::std::uintptr_t rva = 0x2157C990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Pop"; using Fn = Fn_Pop; };
    static ::System::Void Pop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AUTORELEASENATIVESTRINGSCOPE_POP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AUTORELEASENATIVESTRINGSCOPE_POP_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AutoReleaseNativeStringScope) == 0x1, "AutoReleaseNativeStringScope size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
