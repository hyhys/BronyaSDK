#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/an/AnyType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/na/NativeString.h"

#define UNITYENGINE_THREADLOCALSTRINGBUFFER_APPENDANY_OFFSET UNITYSDK_OFFSET(0x215DDA70)
#define UNITYENGINE_THREADLOCALSTRINGBUFFER_APPENDSTRING_OFFSET UNITYSDK_OFFSET(0x215DDA90)
#define UNITYENGINE_THREADLOCALSTRINGBUFFER_APPENDNATIVESTRING_OFFSET UNITYSDK_OFFSET(0x215DDAA0)
#define UNITYENGINE_THREADLOCALSTRINGBUFFER_RESERVE_OFFSET UNITYSDK_OFFSET(0x215DDAD0)
#define UNITYENGINE_THREADLOCALSTRINGBUFFER_CLEAR_OFFSET UNITYSDK_OFFSET(0x215DDAE0)
#define UNITYENGINE_THREADLOCALSTRINGBUFFER_TONATIVESTRING_OFFSET UNITYSDK_OFFSET(0x215DDAF0)
#define UNITYENGINE_THREADLOCALSTRINGBUFFER_APPENDANY_INJECTED_OFFSET UNITYSDK_OFFSET(0x215DDA80)
#define UNITYENGINE_THREADLOCALSTRINGBUFFER_APPENDNATIVESTRING_INJECTED_OFFSET UNITYSDK_OFFSET(0x215DDAC0)
#define UNITYENGINE_THREADLOCALSTRINGBUFFER_TONATIVESTRING_INJECTED_OFFSET UNITYSDK_OFFSET(0x215DDB20)

namespace UnityEngine {
namespace offsets {
struct ThreadLocalStringBuffer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4356u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_AppendAny = 0x215DDA70u;
    static constexpr ::std::uintptr_t kRva_AppendString = 0x215DDA90u;
    static constexpr ::std::uintptr_t kRva_AppendNativeString = 0x215DDAA0u;
    static constexpr ::std::uintptr_t kRva_Reserve = 0x215DDAD0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x215DDAE0u;
    static constexpr ::std::uintptr_t kRva_ToNativeString = 0x215DDAF0u;
    static constexpr ::std::uintptr_t kRva_AppendAny_Injected = 0x215DDA80u;
    static constexpr ::std::uintptr_t kRva_AppendNativeString_Injected = 0x215DDAC0u;
    static constexpr ::std::uintptr_t kRva_ToNativeString_Injected = 0x215DDB20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ThreadLocalStringBuffer_TypeDefinitionIndex = 4356u;
#pragma pack(push, 1)
class ThreadLocalStringBuffer : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_AppendAny = ::System::Void (*)(::UnityEngine::AnyType, const ::MethodInfo*);
    struct Hook_AppendAny { static constexpr ::std::uintptr_t rva = 0x215DDA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AppendAny"; using Fn = Fn_AppendAny; };
    static ::System::Void AppendAny(::UnityEngine::AnyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_THREADLOCALSTRINGBUFFER_APPENDANY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::AnyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_THREADLOCALSTRINGBUFFER_APPENDANY_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_AppendString = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_AppendString { static constexpr ::std::uintptr_t rva = 0x215DDA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AppendString"; using Fn = Fn_AppendString; };
    static ::System::Void AppendString(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_THREADLOCALSTRINGBUFFER_APPENDSTRING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_THREADLOCALSTRINGBUFFER_APPENDSTRING_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_AppendNativeString = ::System::Void (*)(::UnityEngine::NativeString, const ::MethodInfo*);
    struct Hook_AppendNativeString { static constexpr ::std::uintptr_t rva = 0x215DDAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AppendNativeString"; using Fn = Fn_AppendNativeString; };
    static ::System::Void AppendNativeString(::UnityEngine::NativeString a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_THREADLOCALSTRINGBUFFER_APPENDNATIVESTRING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::NativeString, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_THREADLOCALSTRINGBUFFER_APPENDNATIVESTRING_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Reserve = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_Reserve { static constexpr ::std::uintptr_t rva = 0x215DDAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reserve"; using Fn = Fn_Reserve; };
    static ::System::Void Reserve(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_THREADLOCALSTRINGBUFFER_RESERVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_THREADLOCALSTRINGBUFFER_RESERVE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x215DDAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    static ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_THREADLOCALSTRINGBUFFER_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_THREADLOCALSTRINGBUFFER_CLEAR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ToNativeString = ::UnityEngine::NativeString (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_ToNativeString { static constexpr ::std::uintptr_t rva = 0x215DDAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToNativeString"; using Fn = Fn_ToNativeString; };
    static ::UnityEngine::NativeString ToNativeString(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_THREADLOCALSTRINGBUFFER_TONATIVESTRING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::NativeString (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_THREADLOCALSTRINGBUFFER_TONATIVESTRING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AppendAny_Injected = ::System::Void (*)(::UnityEngine::AnyType*, const ::MethodInfo*);
    struct Hook_AppendAny_Injected { static constexpr ::std::uintptr_t rva = 0x215DDA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AppendAny_Injected"; using Fn = Fn_AppendAny_Injected; };
    static ::System::Void AppendAny_Injected(::UnityEngine::AnyType* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_THREADLOCALSTRINGBUFFER_APPENDANY_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::AnyType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_THREADLOCALSTRINGBUFFER_APPENDANY_INJECTED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_AppendNativeString_Injected = ::System::Void (*)(::UnityEngine::NativeString*, const ::MethodInfo*);
    struct Hook_AppendNativeString_Injected { static constexpr ::std::uintptr_t rva = 0x215DDAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AppendNativeString_Injected"; using Fn = Fn_AppendNativeString_Injected; };
    static ::System::Void AppendNativeString_Injected(::UnityEngine::NativeString* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_THREADLOCALSTRINGBUFFER_APPENDNATIVESTRING_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::NativeString*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_THREADLOCALSTRINGBUFFER_APPENDNATIVESTRING_INJECTED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToNativeString_Injected = ::System::Void (*)(::System::Boolean, ::UnityEngine::NativeString*, const ::MethodInfo*);
    struct Hook_ToNativeString_Injected { static constexpr ::std::uintptr_t rva = 0x215DDB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToNativeString_Injected"; using Fn = Fn_ToNativeString_Injected; };
    static ::System::Void ToNativeString_Injected(::System::Boolean a1, ::UnityEngine::NativeString* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_THREADLOCALSTRINGBUFFER_TONATIVESTRING_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, ::UnityEngine::NativeString*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_THREADLOCALSTRINGBUFFER_TONATIVESTRING_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ThreadLocalStringBuffer) == 0x10, "ThreadLocalStringBuffer size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
