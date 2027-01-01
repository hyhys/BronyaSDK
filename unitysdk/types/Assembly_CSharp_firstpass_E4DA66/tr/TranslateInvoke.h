#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_TRANSLATEINVOKE_CTOR_OFFSET UNITYSDK_OFFSET(0xB9FA170)
#define MIHOYO_SDK_TRANSLATEINVOKE_TRANSLATE_INIT_OFFSET UNITYSDK_OFFSET(0xB9F4B60)
#define MIHOYO_SDK_TRANSLATEINVOKE_TRANSLATE_SET_CONTEXT_OFFSET UNITYSDK_OFFSET(0xB9F5820)
#define MIHOYO_SDK_TRANSLATEINVOKE_TRANSLATE_ADD_MESSAGE_OFFSET UNITYSDK_OFFSET(0xB9F6190)
#define MIHOYO_SDK_TRANSLATEINVOKE_TRANSLATE_TRANSLATE_OFFSET UNITYSDK_OFFSET(0xB9F6700)
#define MIHOYO_SDK_TRANSLATEINVOKE_TRANSLATE_CLEAR_CONTEXT_OFFSET UNITYSDK_OFFSET(0xB9F7E10)
#define MIHOYO_SDK_TRANSLATEINVOKE_TRANSLATE_LITE_TRANSLATE_OFFSET UNITYSDK_OFFSET(0xB9F82B0)
#define MIHOYO_SDK_TRANSLATEINVOKE_TRANSLATE_CLEAR_CACHE_OFFSET UNITYSDK_OFFSET(0xB9F9DF0)
#define MIHOYO_SDK_TRANSLATEINVOKE_ONSUCCESSCALLBACK_OFFSET UNITYSDK_OFFSET(0xB9FA050)
#define MIHOYO_SDK_TRANSLATEINVOKE_ONFAILCALLBACK_OFFSET UNITYSDK_OFFSET(0xB9F5700)

namespace MiHoYo::SDK {
namespace offsets {
struct TranslateInvoke_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48441u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB9FA170u;
    static constexpr ::std::uintptr_t kRva_translate_init = 0xB9F4B60u;
    static constexpr ::std::uintptr_t kRva_translate_set_context = 0xB9F5820u;
    static constexpr ::std::uintptr_t kRva_translate_add_message = 0xB9F6190u;
    static constexpr ::std::uintptr_t kRva_translate_translate = 0xB9F6700u;
    static constexpr ::std::uintptr_t kRva_translate_clear_context = 0xB9F7E10u;
    static constexpr ::std::uintptr_t kRva_translate_lite_translate = 0xB9F82B0u;
    static constexpr ::std::uintptr_t kRva_translate_clear_cache = 0xB9F9DF0u;
    static constexpr ::std::uintptr_t kRva_OnSuccessCallback = 0xB9FA050u;
    static constexpr ::std::uintptr_t kRva_OnFailCallback = 0xB9F5700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TranslateInvoke_TypeDefinitionIndex = 48441u;
#pragma pack(push, 1)
class TranslateInvoke : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB9FA170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TRANSLATEINVOKE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TRANSLATEINVOKE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_translate_init = ::System::Void (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_translate_init { static constexpr ::std::uintptr_t rva = 0xB9F4B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "translate_init"; using Fn = Fn_translate_init; };
    static ::System::Void translate_init(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TRANSLATEINVOKE_TRANSLATE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TRANSLATEINVOKE_TRANSLATE_INIT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_translate_set_context = ::System::Void (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_translate_set_context { static constexpr ::std::uintptr_t rva = 0xB9F5820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "translate_set_context"; using Fn = Fn_translate_set_context; };
    static ::System::Void translate_set_context(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TRANSLATEINVOKE_TRANSLATE_SET_CONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TRANSLATEINVOKE_TRANSLATE_SET_CONTEXT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_translate_add_message = ::System::Void (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_translate_add_message { static constexpr ::std::uintptr_t rva = 0xB9F6190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "translate_add_message"; using Fn = Fn_translate_add_message; };
    static ::System::Void translate_add_message(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TRANSLATEINVOKE_TRANSLATE_ADD_MESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TRANSLATEINVOKE_TRANSLATE_ADD_MESSAGE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_translate_translate = ::System::Void (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_translate_translate { static constexpr ::std::uintptr_t rva = 0xB9F6700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "translate_translate"; using Fn = Fn_translate_translate; };
    static ::System::Void translate_translate(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TRANSLATEINVOKE_TRANSLATE_TRANSLATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TRANSLATEINVOKE_TRANSLATE_TRANSLATE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_translate_clear_context = ::System::Void (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_translate_clear_context { static constexpr ::std::uintptr_t rva = 0xB9F7E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "translate_clear_context"; using Fn = Fn_translate_clear_context; };
    static ::System::Void translate_clear_context(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TRANSLATEINVOKE_TRANSLATE_CLEAR_CONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TRANSLATEINVOKE_TRANSLATE_CLEAR_CONTEXT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_translate_lite_translate = ::System::Void (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_translate_lite_translate { static constexpr ::std::uintptr_t rva = 0xB9F82B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "translate_lite_translate"; using Fn = Fn_translate_lite_translate; };
    static ::System::Void translate_lite_translate(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TRANSLATEINVOKE_TRANSLATE_LITE_TRANSLATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TRANSLATEINVOKE_TRANSLATE_LITE_TRANSLATE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_translate_clear_cache = ::System::Void (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_translate_clear_cache { static constexpr ::std::uintptr_t rva = 0xB9F9DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "translate_clear_cache"; using Fn = Fn_translate_clear_cache; };
    static ::System::Void translate_clear_cache(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TRANSLATEINVOKE_TRANSLATE_CLEAR_CACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TRANSLATEINVOKE_TRANSLATE_CLEAR_CACHE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OnSuccessCallback = ::System::Void (*)(::Il2CppObject*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnSuccessCallback { static constexpr ::std::uintptr_t rva = 0xB9FA050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnSuccessCallback"; using Fn = Fn_OnSuccessCallback; };
    static ::System::Void OnSuccessCallback(::Il2CppObject* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TRANSLATEINVOKE_ONSUCCESSCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TRANSLATEINVOKE_ONSUCCESSCALLBACK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OnFailCallback = ::System::Void (*)(::Il2CppObject*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_OnFailCallback { static constexpr ::std::uintptr_t rva = 0xB9F5700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnFailCallback"; using Fn = Fn_OnFailCallback; };
    static ::System::Void OnFailCallback(::Il2CppObject* a1, ::System::Int32 a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TRANSLATEINVOKE_ONFAILCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TRANSLATEINVOKE_ONFAILCALLBACK_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TranslateInvoke) == 0x10, "TranslateInvoke size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
