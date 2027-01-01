#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IHGIENOHBMJ_CTOR_OFFSET UNITYSDK_OFFSET(0xBD89C60)
#define IHGIENOHBMJ_GET_REQUEST_OFFSET UNITYSDK_OFFSET(0xBD89C70)
#define IHGIENOHBMJ_GET_HTTPSTATUS_OFFSET UNITYSDK_OFFSET(0xBD89C80)
#define IHGIENOHBMJ_SET_HTTPSTATUS_OFFSET UNITYSDK_OFFSET(0xBD89C90)
#define IHGIENOHBMJ_GET_HEADERS_OFFSET UNITYSDK_OFFSET(0xBD89CA0)
#define IHGIENOHBMJ_SET_HEADERS_OFFSET UNITYSDK_OFFSET(0xBD89CB0)
#define IHGIENOHBMJ_GET_RAWBODY_OFFSET UNITYSDK_OFFSET(0xBD89CC0)
#define IHGIENOHBMJ_SET_RAWBODY_OFFSET UNITYSDK_OFFSET(0xBD89CD0)

namespace offsets {
struct IHGIENOHBMJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72517u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Headers_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_RawBody_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Request_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_HttpStatus_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBD89C60u;
    static constexpr ::std::uintptr_t kRva_get_Request = 0xBD89C70u;
    static constexpr ::std::uintptr_t kRva_get_HttpStatus = 0xBD89C80u;
    static constexpr ::std::uintptr_t kRva_set_HttpStatus = 0xBD89C90u;
    static constexpr ::std::uintptr_t kRva_get_Headers = 0xBD89CA0u;
    static constexpr ::std::uintptr_t kRva_set_Headers = 0xBD89CB0u;
    static constexpr ::std::uintptr_t kRva_get_RawBody = 0xBD89CC0u;
    static constexpr ::std::uintptr_t kRva_set_RawBody = 0xBD89CD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IHGIENOHBMJ_TypeDefinitionIndex = 72517u;
#pragma pack(push, 1)
class IHGIENOHBMJ : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::String*, ::System::String*>* m_Headers_k_u_BackingField; // 0x10
    ::Il2CppArray<::System::Byte>* m_RawBody_k_u_BackingField; // 0x18
    ::GHHJNCOAIJF* m_Request_k_u_BackingField; // 0x20
    ::System::Int64 m_HttpStatus_k_u_BackingField; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::GHHJNCOAIJF*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBD89C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::GHHJNCOAIJF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHGIENOHBMJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHHJNCOAIJF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHGIENOHBMJ_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Request = ::GHHJNCOAIJF* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Request { static constexpr ::std::uintptr_t rva = 0xBD89C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Request"; using Fn = Fn_get_Request; };
    ::GHHJNCOAIJF* get_Request(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHGIENOHBMJ_GET_REQUEST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GHHJNCOAIJF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHGIENOHBMJ_GET_REQUEST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HttpStatus = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_HttpStatus { static constexpr ::std::uintptr_t rva = 0xBD89C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HttpStatus"; using Fn = Fn_get_HttpStatus; };
    ::System::Int64 get_HttpStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHGIENOHBMJ_GET_HTTPSTATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHGIENOHBMJ_GET_HTTPSTATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HttpStatus = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_set_HttpStatus { static constexpr ::std::uintptr_t rva = 0xBD89C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HttpStatus"; using Fn = Fn_set_HttpStatus; };
    ::System::Void set_HttpStatus(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHGIENOHBMJ_SET_HTTPSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHGIENOHBMJ_SET_HTTPSTATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Headers = ::Il2CppDictionary<::System::String*, ::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Headers { static constexpr ::std::uintptr_t rva = 0xBD89CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Headers"; using Fn = Fn_get_Headers; };
    ::Il2CppDictionary<::System::String*, ::System::String*>* get_Headers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHGIENOHBMJ_GET_HEADERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHGIENOHBMJ_GET_HEADERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Headers = ::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::System::String*>*, const ::MethodInfo*);
    struct Hook_set_Headers { static constexpr ::std::uintptr_t rva = 0xBD89CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Headers"; using Fn = Fn_set_Headers; };
    ::System::Void set_Headers(::Il2CppDictionary<::System::String*, ::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHGIENOHBMJ_SET_HEADERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHGIENOHBMJ_SET_HEADERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RawBody = ::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RawBody { static constexpr ::std::uintptr_t rva = 0xBD89CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RawBody"; using Fn = Fn_get_RawBody; };
    ::Il2CppArray<::System::Byte>* get_RawBody(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHGIENOHBMJ_GET_RAWBODY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHGIENOHBMJ_GET_RAWBODY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RawBody = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_set_RawBody { static constexpr ::std::uintptr_t rva = 0xBD89CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RawBody"; using Fn = Fn_set_RawBody; };
    ::System::Void set_RawBody(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHGIENOHBMJ_SET_RAWBODY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHGIENOHBMJ_SET_RAWBODY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IHGIENOHBMJ) == 0x30, "IHGIENOHBMJ size mismatch");
static_assert(offsetof(IHGIENOHBMJ, m_Headers_k_u_BackingField) == 0x10, "IHGIENOHBMJ.m_Headers_k_u_BackingField offset mismatch");
static_assert(offsetof(IHGIENOHBMJ, m_RawBody_k_u_BackingField) == 0x18, "IHGIENOHBMJ.m_RawBody_k_u_BackingField offset mismatch");
static_assert(offsetof(IHGIENOHBMJ, m_Request_k_u_BackingField) == 0x20, "IHGIENOHBMJ.m_Request_k_u_BackingField offset mismatch");
static_assert(offsetof(IHGIENOHBMJ, m_HttpStatus_k_u_BackingField) == 0x28, "IHGIENOHBMJ.m_HttpStatus_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
