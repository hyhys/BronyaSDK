#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_UNIWEBVIEWMESSAGE_CTOR_OFFSET UNITYSDK_OFFSET(0x3EAC6E0)
#define MIHOYO_SDK_UNIWEBVIEWMESSAGE_GET_RAWMESSAGE_OFFSET UNITYSDK_OFFSET(0x1D30)
#define MIHOYO_SDK_UNIWEBVIEWMESSAGE_SET_RAWMESSAGE_OFFSET UNITYSDK_OFFSET(0x9AB0)
#define MIHOYO_SDK_UNIWEBVIEWMESSAGE_GET_SCHEME_OFFSET UNITYSDK_OFFSET(0x1D40)
#define MIHOYO_SDK_UNIWEBVIEWMESSAGE_SET_SCHEME_OFFSET UNITYSDK_OFFSET(0x9AC0)
#define MIHOYO_SDK_UNIWEBVIEWMESSAGE_GET_PATH_OFFSET UNITYSDK_OFFSET(0x9AD0)
#define MIHOYO_SDK_UNIWEBVIEWMESSAGE_SET_PATH_OFFSET UNITYSDK_OFFSET(0x9AE0)
#define MIHOYO_SDK_UNIWEBVIEWMESSAGE_GET_QUERY_OFFSET UNITYSDK_OFFSET(0x9AF0)
#define MIHOYO_SDK_UNIWEBVIEWMESSAGE_SET_QUERY_OFFSET UNITYSDK_OFFSET(0x9B00)
#define MIHOYO_SDK_UNIWEBVIEWMESSAGE_GET_ARGS_OFFSET UNITYSDK_OFFSET(0xB300)
#define MIHOYO_SDK_UNIWEBVIEWMESSAGE_SET_ARGS_OFFSET UNITYSDK_OFFSET(0xB310)
#define MIHOYO_SDK_UNIWEBVIEWMESSAGE_GETQUERYDICTIONARY_OFFSET UNITYSDK_OFFSET(0x3EAC6F0)

namespace MiHoYo::SDK {
namespace offsets {
struct UniWebViewMessage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7992u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RawMessage_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_Scheme_k_u_BackingField = 0x8u;
    static constexpr ::std::size_t kField_m_Path_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Query_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Args_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EAC6E0u;
    static constexpr ::std::uintptr_t kRva_get_RawMessage = 0x1D30u;
    static constexpr ::std::uintptr_t kRva_set_RawMessage = 0x9AB0u;
    static constexpr ::std::uintptr_t kRva_get_Scheme = 0x1D40u;
    static constexpr ::std::uintptr_t kRva_set_Scheme = 0x9AC0u;
    static constexpr ::std::uintptr_t kRva_get_Path = 0x9AD0u;
    static constexpr ::std::uintptr_t kRva_set_Path = 0x9AE0u;
    static constexpr ::std::uintptr_t kRva_get_Query = 0x9AF0u;
    static constexpr ::std::uintptr_t kRva_set_Query = 0x9B00u;
    static constexpr ::std::uintptr_t kRva_get_Args = 0xB300u;
    static constexpr ::std::uintptr_t kRva_set_Args = 0xB310u;
    static constexpr ::std::uintptr_t kRva_GetQueryDictionary = 0x3EAC6F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UniWebViewMessage_TypeDefinitionIndex = 7992u;
#pragma pack(push, 1)
struct UniWebViewMessage {
    ::System::String* m_RawMessage_k_u_BackingField; // 0x0
    ::System::String* m_Scheme_k_u_BackingField; // 0x8
    ::System::String* m_Path_k_u_BackingField; // 0x10
    ::System::String* m_Query_k_u_BackingField; // 0x18
    ::Il2CppDictionary<::System::String*, ::System::String*>* m_Args_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EAC6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UNIWEBVIEWMESSAGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UNIWEBVIEWMESSAGE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RawMessage = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RawMessage { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RawMessage"; using Fn = Fn_get_RawMessage; };
    ::System::String* get_RawMessage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UNIWEBVIEWMESSAGE_GET_RAWMESSAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UNIWEBVIEWMESSAGE_GET_RAWMESSAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RawMessage = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_RawMessage { static constexpr ::std::uintptr_t rva = 0x9AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RawMessage"; using Fn = Fn_set_RawMessage; };
    ::System::Void set_RawMessage(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UNIWEBVIEWMESSAGE_SET_RAWMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UNIWEBVIEWMESSAGE_SET_RAWMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Scheme = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Scheme { static constexpr ::std::uintptr_t rva = 0x1D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Scheme"; using Fn = Fn_get_Scheme; };
    ::System::String* get_Scheme(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UNIWEBVIEWMESSAGE_GET_SCHEME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UNIWEBVIEWMESSAGE_GET_SCHEME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Scheme = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Scheme { static constexpr ::std::uintptr_t rva = 0x9AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Scheme"; using Fn = Fn_set_Scheme; };
    ::System::Void set_Scheme(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UNIWEBVIEWMESSAGE_SET_SCHEME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UNIWEBVIEWMESSAGE_SET_SCHEME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Path = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Path { static constexpr ::std::uintptr_t rva = 0x9AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Path"; using Fn = Fn_get_Path; };
    ::System::String* get_Path(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UNIWEBVIEWMESSAGE_GET_PATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UNIWEBVIEWMESSAGE_GET_PATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Path = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Path { static constexpr ::std::uintptr_t rva = 0x9AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Path"; using Fn = Fn_set_Path; };
    ::System::Void set_Path(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UNIWEBVIEWMESSAGE_SET_PATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UNIWEBVIEWMESSAGE_SET_PATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Query = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Query { static constexpr ::std::uintptr_t rva = 0x9AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Query"; using Fn = Fn_get_Query; };
    ::System::String* get_Query(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UNIWEBVIEWMESSAGE_GET_QUERY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UNIWEBVIEWMESSAGE_GET_QUERY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Query = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Query { static constexpr ::std::uintptr_t rva = 0x9B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Query"; using Fn = Fn_set_Query; };
    ::System::Void set_Query(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UNIWEBVIEWMESSAGE_SET_QUERY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UNIWEBVIEWMESSAGE_SET_QUERY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Args = ::Il2CppDictionary<::System::String*, ::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Args { static constexpr ::std::uintptr_t rva = 0xB300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Args"; using Fn = Fn_get_Args; };
    ::Il2CppDictionary<::System::String*, ::System::String*>* get_Args(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UNIWEBVIEWMESSAGE_GET_ARGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UNIWEBVIEWMESSAGE_GET_ARGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Args = ::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::System::String*>*, const ::MethodInfo*);
    struct Hook_set_Args { static constexpr ::std::uintptr_t rva = 0xB310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Args"; using Fn = Fn_set_Args; };
    ::System::Void set_Args(::Il2CppDictionary<::System::String*, ::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UNIWEBVIEWMESSAGE_SET_ARGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UNIWEBVIEWMESSAGE_SET_ARGS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetQueryDictionary = ::Il2CppDictionary<::System::String*, ::System::String*>* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetQueryDictionary { static constexpr ::std::uintptr_t rva = 0x3EAC6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetQueryDictionary"; using Fn = Fn_GetQueryDictionary; };
    ::Il2CppDictionary<::System::String*, ::System::String*>* GetQueryDictionary(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UNIWEBVIEWMESSAGE_GETQUERYDICTIONARY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::String*>* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UNIWEBVIEWMESSAGE_GETQUERYDICTIONARY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UniWebViewMessage) == 0x28, "UniWebViewMessage size mismatch");
static_assert(offsetof(UniWebViewMessage, m_RawMessage_k_u_BackingField) == 0x0, "UniWebViewMessage.m_RawMessage_k_u_BackingField offset mismatch");
static_assert(offsetof(UniWebViewMessage, m_Scheme_k_u_BackingField) == 0x8, "UniWebViewMessage.m_Scheme_k_u_BackingField offset mismatch");
static_assert(offsetof(UniWebViewMessage, m_Path_k_u_BackingField) == 0x10, "UniWebViewMessage.m_Path_k_u_BackingField offset mismatch");
static_assert(offsetof(UniWebViewMessage, m_Query_k_u_BackingField) == 0x18, "UniWebViewMessage.m_Query_k_u_BackingField offset mismatch");
static_assert(offsetof(UniWebViewMessage, m_Args_k_u_BackingField) == 0x20, "UniWebViewMessage.m_Args_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
