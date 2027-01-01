#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_NET_AUTHORIZATION_CTOR_OFFSET UNITYSDK_OFFSET(0x211CA550)
#define SYSTEM_NET_AUTHORIZATION_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x211CA5A0)
#define SYSTEM_NET_AUTHORIZATION_GET_MESSAGE_OFFSET UNITYSDK_OFFSET(0x211CA5F0)
#define SYSTEM_NET_AUTHORIZATION_GET_COMPLETE_OFFSET UNITYSDK_OFFSET(0x211CA600)

namespace System::Net {
namespace offsets {
struct Authorization_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2727u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Message = 0x10u;
    static constexpr ::std::size_t kField_ModuleAuthenticationType = 0x18u;
    static constexpr ::std::size_t kField_m_Complete = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x211CA550u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x211CA5A0u;
    static constexpr ::std::uintptr_t kRva_get_Message = 0x211CA5F0u;
    static constexpr ::std::uintptr_t kRva_get_Complete = 0x211CA600u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Authorization_TypeDefinitionIndex = 2727u;
#pragma pack(push, 1)
class Authorization : public ::Il2CppObject {
public:
    ::System::String* m_Message; // 0x10
    ::System::String* ModuleAuthenticationType; // 0x18
    ::System::Boolean m_Complete; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x211CA550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_AUTHORIZATION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_AUTHORIZATION_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x211CA5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_AUTHORIZATION_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_AUTHORIZATION_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Message = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Message { static constexpr ::std::uintptr_t rva = 0x211CA5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Message"; using Fn = Fn_get_Message; };
    ::System::String* get_Message(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_AUTHORIZATION_GET_MESSAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_AUTHORIZATION_GET_MESSAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Complete = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Complete { static constexpr ::std::uintptr_t rva = 0x211CA600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Complete"; using Fn = Fn_get_Complete; };
    ::System::Boolean get_Complete(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_AUTHORIZATION_GET_COMPLETE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_AUTHORIZATION_GET_COMPLETE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Authorization) == 0x28, "Authorization size mismatch");
static_assert(offsetof(Authorization, m_Message) == 0x10, "Authorization.m_Message offset mismatch");
static_assert(offsetof(Authorization, ModuleAuthenticationType) == 0x18, "Authorization.ModuleAuthenticationType offset mismatch");
static_assert(offsetof(Authorization, m_Complete) == 0x20, "Authorization.m_Complete offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net
