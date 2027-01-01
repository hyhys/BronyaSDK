#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ob/Object.h"

#define UNITYENGINE_TEXTASSET_CTOR_OFFSET UNITYSDK_OFFSET(0x215DA0C0)
#define UNITYENGINE_TEXTASSET_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x215DA0D0)
#define UNITYENGINE_TEXTASSET_GET_TEXT_OFFSET UNITYSDK_OFFSET(0x215DA070)
#define UNITYENGINE_TEXTASSET_GET_BYTES_OFFSET UNITYSDK_OFFSET(0x215DA080)
#define UNITYENGINE_TEXTASSET_GETSIZE_OFFSET UNITYSDK_OFFSET(0x215DA090)
#define UNITYENGINE_TEXTASSET_GETBYTESWITHARRAY_OFFSET UNITYSDK_OFFSET(0x215DA0A0)
#define UNITYENGINE_TEXTASSET_TOSTRING_OFFSET UNITYSDK_OFFSET(0x215DA0B0)
#define UNITYENGINE_TEXTASSET_INTERNAL_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x215DA0F0)

namespace UnityEngine {
namespace offsets {
struct TextAsset_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4350u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x215DA0C0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x215DA0D0u;
    static constexpr ::std::uintptr_t kRva_get_text = 0x215DA070u;
    static constexpr ::std::uintptr_t kRva_get_bytes = 0x215DA080u;
    static constexpr ::std::uintptr_t kRva_GetSize = 0x215DA090u;
    static constexpr ::std::uintptr_t kRva_GetBytesWithArray = 0x215DA0A0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x215DA0B0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_Internal_CreateInstance = 0x215DA0F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TextAsset_TypeDefinitionIndex = 4350u;
#pragma pack(push, 1)
class TextAsset : public ::UnityEngine::Object {
public:
    using CreateOptions = ::UnityEngine::TextAsset__CreateOptions;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x215DA0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTASSET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTASSET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::UnityEngine::TextAsset__CreateOptions, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x215DA0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::UnityEngine::TextAsset__CreateOptions a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTASSET_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::TextAsset__CreateOptions, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTASSET_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_text = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_text { static constexpr ::std::uintptr_t rva = 0x215DA070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_text"; using Fn = Fn_get_text; };
    ::System::String* get_text(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTASSET_GET_TEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTASSET_GET_TEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_bytes = ::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_bytes { static constexpr ::std::uintptr_t rva = 0x215DA080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_bytes"; using Fn = Fn_get_bytes; };
    ::Il2CppArray<::System::Byte>* get_bytes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTASSET_GET_BYTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTASSET_GET_BYTES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetSize { static constexpr ::std::uintptr_t rva = 0x215DA090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSize"; using Fn = Fn_GetSize; };
    ::System::Int32 GetSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTASSET_GETSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTASSET_GETSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBytesWithArray = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_GetBytesWithArray { static constexpr ::std::uintptr_t rva = 0x215DA0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBytesWithArray"; using Fn = Fn_GetBytesWithArray; };
    ::System::Void GetBytesWithArray(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTASSET_GETBYTESWITHARRAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTASSET_GETBYTESWITHARRAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x215DA0B0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTASSET_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTASSET_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_Internal_CreateInstance = ::System::Void (*)(::UnityEngine::TextAsset*, ::System::String*, const ::MethodInfo*);
    struct Hook_Internal_CreateInstance { static constexpr ::std::uintptr_t rva = 0x215DA0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_CreateInstance"; using Fn = Fn_Internal_CreateInstance; };
    static ::System::Void Internal_CreateInstance(::UnityEngine::TextAsset* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTASSET_INTERNAL_CREATEINSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::TextAsset*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTASSET_INTERNAL_CREATEINSTANCE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TextAsset) == 0x18, "TextAsset size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
