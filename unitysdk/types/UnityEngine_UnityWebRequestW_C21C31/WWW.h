#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/cu/CustomYieldInstruction.h"

#define UNITYENGINE_WWW_CTOR_OFFSET UNITYSDK_OFFSET(0x21711AD0)
#define UNITYENGINE_WWW_GET_ERROR_OFFSET UNITYSDK_OFFSET(0x21711B10)
#define UNITYENGINE_WWW_GET_ISDONE_OFFSET UNITYSDK_OFFSET(0x21711C30)
#define UNITYENGINE_WWW_GET_KEEPWAITING_OFFSET UNITYSDK_OFFSET(0x21711C50)
#define UNITYENGINE_WWW_DISPOSE_OFFSET UNITYSDK_OFFSET(0x21711C80)

namespace UnityEngine {
namespace offsets {
struct WWW_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6055u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__uwr = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21711AD0u;
    static constexpr ::std::uintptr_t kRva_get_error = 0x21711B10u;
    static constexpr ::std::uintptr_t kRva_get_isDone = 0x21711C30u;
    static constexpr ::std::uintptr_t kRva_get_keepWaiting = 0x21711C50u;
    static constexpr int kSlot_get_keepWaiting = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x21711C80u;
    static constexpr int kSlot_Dispose = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WWW_TypeDefinitionIndex = 6055u;
#pragma pack(push, 1)
class WWW : public ::UnityEngine::CustomYieldInstruction {
public:
    ::UnityEngine::Networking::UnityWebRequest* _uwr; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21711AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_WWW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_WWW_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_error = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_error { static constexpr ::std::uintptr_t rva = 0x21711B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_error"; using Fn = Fn_get_error; };
    ::System::String* get_error(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_WWW_GET_ERROR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_WWW_GET_ERROR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_isDone = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isDone { static constexpr ::std::uintptr_t rva = 0x21711C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isDone"; using Fn = Fn_get_isDone; };
    ::System::Boolean get_isDone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_WWW_GET_ISDONE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_WWW_GET_ISDONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_keepWaiting = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_keepWaiting { static constexpr ::std::uintptr_t rva = 0x21711C50u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_keepWaiting"; using Fn = Fn_get_keepWaiting; };
    ::System::Boolean get_keepWaiting(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_WWW_GET_KEEPWAITING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_WWW_GET_KEEPWAITING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_keepWaiting() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x21711C80u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_WWW_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_WWW_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WWW) == 0x18, "WWW size mismatch");
static_assert(offsetof(WWW, _uwr) == 0x10, "WWW._uwr offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
