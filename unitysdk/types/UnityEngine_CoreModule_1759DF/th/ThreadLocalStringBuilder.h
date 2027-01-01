#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_THREADLOCALSTRINGBUILDER_APPENDANY_OFFSET UNITYSDK_OFFSET(0x3F18790)
#define UNITYENGINE_THREADLOCALSTRINGBUILDER_APPEND_OFFSET UNITYSDK_OFFSET(0x3F187C0)
#define UNITYENGINE_THREADLOCALSTRINGBUILDER_APPEND_OFFSET_2 UNITYSDK_OFFSET(0x3F187E0)
#define UNITYENGINE_THREADLOCALSTRINGBUILDER_RESERVE_OFFSET UNITYSDK_OFFSET(0x3F18810)
#define UNITYENGINE_THREADLOCALSTRINGBUILDER_TONATIVESTRING_OFFSET UNITYSDK_OFFSET(0x3F18830)
#define UNITYENGINE_THREADLOCALSTRINGBUILDER_CLEAR_OFFSET UNITYSDK_OFFSET(0x3F18860)

namespace UnityEngine {
namespace offsets {
struct ThreadLocalStringBuilder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4355u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_AppendAny = 0x3F18790u;
    static constexpr ::std::uintptr_t kRva_Append = 0x3F187C0u;
    static constexpr ::std::uintptr_t kRva_Append_2 = 0x3F187E0u;
    static constexpr ::std::uintptr_t kRva_Reserve = 0x3F18810u;
    static constexpr ::std::uintptr_t kRva_ToNativeString = 0x3F18830u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x3F18860u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ThreadLocalStringBuilder_TypeDefinitionIndex = 4355u;
#pragma pack(push, 1)
struct ThreadLocalStringBuilder {
    ::std::uint8_t _tail_pad_0x0[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
    struct Hook_AppendAny { static constexpr ::std::uintptr_t rva = 0x3F18790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AppendAny"; };
    template <typename _SdkP0 = ::UnityEngine::AnyType>
    ::UnityEngine::ThreadLocalStringBuilder AppendAny(_SdkP0 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_THREADLOCALSTRINGBUILDER_APPENDANY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ThreadLocalStringBuilder (*)(void*, _SdkP0, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_THREADLOCALSTRINGBUILDER_APPENDANY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Append = ::UnityEngine::ThreadLocalStringBuilder (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Append { static constexpr ::std::uintptr_t rva = 0x3F187C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Append"; using Fn = Fn_Append; };
    ::UnityEngine::ThreadLocalStringBuilder Append(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_THREADLOCALSTRINGBUILDER_APPEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ThreadLocalStringBuilder (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_THREADLOCALSTRINGBUILDER_APPEND_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    struct Hook_Append_2 { static constexpr ::std::uintptr_t rva = 0x3F187E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Append"; };
    template <typename _SdkP0 = ::UnityEngine::NativeString>
    ::UnityEngine::ThreadLocalStringBuilder Append_2(_SdkP0 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_THREADLOCALSTRINGBUILDER_APPEND_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ThreadLocalStringBuilder (*)(void*, _SdkP0, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_THREADLOCALSTRINGBUILDER_APPEND_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Reserve = ::UnityEngine::ThreadLocalStringBuilder (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Reserve { static constexpr ::std::uintptr_t rva = 0x3F18810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reserve"; using Fn = Fn_Reserve; };
    ::UnityEngine::ThreadLocalStringBuilder Reserve(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_THREADLOCALSTRINGBUILDER_RESERVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ThreadLocalStringBuilder (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_THREADLOCALSTRINGBUILDER_RESERVE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    struct Hook_ToNativeString { static constexpr ::std::uintptr_t rva = 0x3F18830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToNativeString"; };
    template <typename _SdkRet = ::UnityEngine::NativeString>
    _SdkRet ToNativeString(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_THREADLOCALSTRINGBUILDER_TONATIVESTRING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_THREADLOCALSTRINGBUILDER_TONATIVESTRING_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clear = ::UnityEngine::ThreadLocalStringBuilder (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x3F18860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::UnityEngine::ThreadLocalStringBuilder Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_THREADLOCALSTRINGBUILDER_CLEAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ThreadLocalStringBuilder (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_THREADLOCALSTRINGBUILDER_CLEAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ThreadLocalStringBuilder) == 0x1, "ThreadLocalStringBuilder size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
