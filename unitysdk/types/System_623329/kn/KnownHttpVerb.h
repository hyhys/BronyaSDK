#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_NET_KNOWNHTTPVERB_CTOR_OFFSET UNITYSDK_OFFSET(0x21213390)
#define SYSTEM_NET_KNOWNHTTPVERB_CCTOR_OFFSET UNITYSDK_OFFSET(0x212133B0)
#define SYSTEM_NET_KNOWNHTTPVERB_PARSE_OFFSET UNITYSDK_OFFSET(0x211E9A70)

namespace System::Net {
namespace offsets {
struct KnownHttpVerb_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2753u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Name = 0x10u;
    static constexpr ::std::size_t kField_ExpectNoContentResponse = 0x18u;
    static constexpr ::std::size_t kField_ConnectRequest = 0x19u;
    static constexpr ::std::size_t kField_RequireContentBody = 0x1Au;
    static constexpr ::std::size_t kField_ContentBodyNotAllowed = 0x1Bu;
    static constexpr ::std::uint32_t kStatic_NamedHeaders = 0x448C0u;
    static constexpr ::std::uint32_t kStatic_MkCol = 0x448C8u;
    static constexpr ::std::uint32_t kStatic_Connect = 0x448D0u;
    static constexpr ::std::uint32_t kStatic_Head = 0x448D8u;
    static constexpr ::std::uint32_t kStatic_Post = 0x448E0u;
    static constexpr ::std::uint32_t kStatic_Put = 0x448E8u;
    static constexpr ::std::uint32_t kStatic_Get = 0x448F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21213390u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x212133B0u;
    static constexpr ::std::uintptr_t kRva_Parse = 0x211E9A70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KnownHttpVerb_TypeDefinitionIndex = 2753u;
#pragma pack(push, 1)
class KnownHttpVerb : public ::Il2CppObject {
public:
    ::System::String* Name; // 0x10
    ::System::Boolean ExpectNoContentResponse; // 0x18
    ::System::Boolean ConnectRequest; // 0x19
    ::System::Boolean RequireContentBody; // 0x1A
    ::System::Boolean ContentBodyNotAllowed; // 0x1B
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Collections::Specialized::ListDictionary** StaticGet_NamedHeaders() noexcept {
        return reinterpret_cast<::System::Collections::Specialized::ListDictionary**>(::Il2CppClass::GetStaticFieldFromIndex(KnownHttpVerb_TypeDefinitionIndex, 0x448C0u));
    }
    [[nodiscard]] static ::System::Net::KnownHttpVerb** StaticGet_MkCol() noexcept {
        return reinterpret_cast<::System::Net::KnownHttpVerb**>(::Il2CppClass::GetStaticFieldFromIndex(KnownHttpVerb_TypeDefinitionIndex, 0x448C8u));
    }
    [[nodiscard]] static ::System::Net::KnownHttpVerb** StaticGet_Connect() noexcept {
        return reinterpret_cast<::System::Net::KnownHttpVerb**>(::Il2CppClass::GetStaticFieldFromIndex(KnownHttpVerb_TypeDefinitionIndex, 0x448D0u));
    }
    [[nodiscard]] static ::System::Net::KnownHttpVerb** StaticGet_Head() noexcept {
        return reinterpret_cast<::System::Net::KnownHttpVerb**>(::Il2CppClass::GetStaticFieldFromIndex(KnownHttpVerb_TypeDefinitionIndex, 0x448D8u));
    }
    [[nodiscard]] static ::System::Net::KnownHttpVerb** StaticGet_Post() noexcept {
        return reinterpret_cast<::System::Net::KnownHttpVerb**>(::Il2CppClass::GetStaticFieldFromIndex(KnownHttpVerb_TypeDefinitionIndex, 0x448E0u));
    }
    [[nodiscard]] static ::System::Net::KnownHttpVerb** StaticGet_Put() noexcept {
        return reinterpret_cast<::System::Net::KnownHttpVerb**>(::Il2CppClass::GetStaticFieldFromIndex(KnownHttpVerb_TypeDefinitionIndex, 0x448E8u));
    }
    [[nodiscard]] static ::System::Net::KnownHttpVerb** StaticGet_Get() noexcept {
        return reinterpret_cast<::System::Net::KnownHttpVerb**>(::Il2CppClass::GetStaticFieldFromIndex(KnownHttpVerb_TypeDefinitionIndex, 0x448F0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21213390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::Boolean a2, ::System::Boolean a3, ::System::Boolean a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_KNOWNHTTPVERB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_KNOWNHTTPVERB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x212133B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_KNOWNHTTPVERB_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_KNOWNHTTPVERB_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Parse = ::System::Net::KnownHttpVerb* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Parse { static constexpr ::std::uintptr_t rva = 0x211E9A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Parse"; using Fn = Fn_Parse; };
    static ::System::Net::KnownHttpVerb* Parse(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_KNOWNHTTPVERB_PARSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::KnownHttpVerb* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_KNOWNHTTPVERB_PARSE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KnownHttpVerb) == 0x20, "KnownHttpVerb size mismatch");
static_assert(offsetof(KnownHttpVerb, Name) == 0x10, "KnownHttpVerb.Name offset mismatch");
static_assert(offsetof(KnownHttpVerb, ExpectNoContentResponse) == 0x18, "KnownHttpVerb.ExpectNoContentResponse offset mismatch");
static_assert(offsetof(KnownHttpVerb, ConnectRequest) == 0x19, "KnownHttpVerb.ConnectRequest offset mismatch");
static_assert(offsetof(KnownHttpVerb, RequireContentBody) == 0x1A, "KnownHttpVerb.RequireContentBody offset mismatch");
static_assert(offsetof(KnownHttpVerb, ContentBodyNotAllowed) == 0x1B, "KnownHttpVerb.ContentBodyNotAllowed offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net
