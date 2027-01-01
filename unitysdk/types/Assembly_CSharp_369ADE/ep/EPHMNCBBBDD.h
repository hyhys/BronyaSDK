#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ex/Exception.h"
#include "unitysdk/types/mscorlib_137265/st/StreamingContext.h"

#define EPHMNCBBBDD_CTOR_OFFSET UNITYSDK_OFFSET(0x16FBE6E0)
#define EPHMNCBBBDD_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x16FBE740)
#define EPHMNCBBBDD_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x16FBE7B0)
#define EPHMNCBBBDD_CTOR_OFFSET_4 UNITYSDK_OFFSET(0x16FBE810)
#define EPHMNCBBBDD_CTOR_OFFSET_5 UNITYSDK_OFFSET(0x16FBE880)
#define EPHMNCBBBDD_GET_URL_OFFSET UNITYSDK_OFFSET(0x16FBE6A0)
#define EPHMNCBBBDD_SET_URL_OFFSET UNITYSDK_OFFSET(0x16FBE6B0)
#define EPHMNCBBBDD_GET_MSGTEXT_OFFSET UNITYSDK_OFFSET(0x16FBE6C0)
#define EPHMNCBBBDD_SET_MSGTEXT_OFFSET UNITYSDK_OFFSET(0x16FBE6D0)

namespace offsets {
struct EPHMNCBBBDD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72546u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MsgText_k_u_BackingField = 0x88u;
    static constexpr ::std::size_t kField_m_URL_k_u_BackingField = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16FBE6E0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x16FBE740u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x16FBE7B0u;
    static constexpr ::std::uintptr_t kRva__ctor_4 = 0x16FBE810u;
    static constexpr ::std::uintptr_t kRva__ctor_5 = 0x16FBE880u;
    static constexpr ::std::uintptr_t kRva_get_URL = 0x16FBE6A0u;
    static constexpr ::std::uintptr_t kRva_set_URL = 0x16FBE6B0u;
    static constexpr ::std::uintptr_t kRva_get_MsgText = 0x16FBE6C0u;
    static constexpr ::std::uintptr_t kRva_set_MsgText = 0x16FBE6D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EPHMNCBBBDD_TypeDefinitionIndex = 72546u;
#pragma pack(push, 1)
class EPHMNCBBBDD : public ::System::Exception {
public:
    ::System::String* m_MsgText_k_u_BackingField; // 0x88
    ::System::String* m_URL_k_u_BackingField; // 0x90
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16FBE6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPHMNCBBBDD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPHMNCBBBDD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x16FBE740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPHMNCBBBDD_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPHMNCBBBDD_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x16FBE7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPHMNCBBBDD_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPHMNCBBBDD_CTOR_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_4 = ::System::Void (*)(void*, ::System::String*, ::System::Exception*, const ::MethodInfo*);
    struct Hook__ctor_4 { static constexpr ::std::uintptr_t rva = 0x16FBE810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_4; };
    ::System::Void _ctor_4(::System::String* a1, ::System::Exception* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPHMNCBBBDD_CTOR_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPHMNCBBBDD_CTOR_OFFSET_4);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_5 = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook__ctor_5 { static constexpr ::std::uintptr_t rva = 0x16FBE880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_5; };
    ::System::Void _ctor_5(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPHMNCBBBDD_CTOR_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPHMNCBBBDD_CTOR_OFFSET_5);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_URL = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_URL { static constexpr ::std::uintptr_t rva = 0x16FBE6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_URL"; using Fn = Fn_get_URL; };
    ::System::String* get_URL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPHMNCBBBDD_GET_URL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPHMNCBBBDD_GET_URL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_URL = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_URL { static constexpr ::std::uintptr_t rva = 0x16FBE6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_URL"; using Fn = Fn_set_URL; };
    ::System::Void set_URL(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPHMNCBBBDD_SET_URL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPHMNCBBBDD_SET_URL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MsgText = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MsgText { static constexpr ::std::uintptr_t rva = 0x16FBE6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MsgText"; using Fn = Fn_get_MsgText; };
    ::System::String* get_MsgText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPHMNCBBBDD_GET_MSGTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPHMNCBBBDD_GET_MSGTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MsgText = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_MsgText { static constexpr ::std::uintptr_t rva = 0x16FBE6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MsgText"; using Fn = Fn_set_MsgText; };
    ::System::Void set_MsgText(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPHMNCBBBDD_SET_MSGTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPHMNCBBBDD_SET_MSGTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EPHMNCBBBDD) == 0x98, "EPHMNCBBBDD size mismatch");
static_assert(offsetof(EPHMNCBBBDD, m_MsgText_k_u_BackingField) == 0x88, "EPHMNCBBBDD.m_MsgText_k_u_BackingField offset mismatch");
static_assert(offsetof(EPHMNCBBBDD, m_URL_k_u_BackingField) == 0x90, "EPHMNCBBBDD.m_URL_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
