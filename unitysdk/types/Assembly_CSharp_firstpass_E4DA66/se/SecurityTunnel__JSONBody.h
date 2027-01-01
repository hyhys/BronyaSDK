#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_SECURITYTUNNEL_JSONBODY_CTOR_OFFSET UNITYSDK_OFFSET(0xB9E5350)
#define MIHOYO_SDK_SECURITYTUNNEL_JSONBODY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xB9E92A0)

namespace MiHoYo::SDK {
namespace offsets {
struct SecurityTunnel__JSONBody_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48241u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Msg = 0x10u;
    static constexpr ::std::size_t kField_Code = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB9E5350u;
    static constexpr ::std::uintptr_t kRva_ToString = 0xB9E92A0u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SecurityTunnel__JSONBody_TypeDefinitionIndex = 48241u;
#pragma pack(push, 1)
class SecurityTunnel__JSONBody : public ::Il2CppObject {
public:
    ::System::String* Msg; // 0x10
    ::System::Int32 Code; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB9E5350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_JSONBODY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_JSONBODY_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xB9E92A0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_JSONBODY_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_JSONBODY_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SecurityTunnel__JSONBody) == 0x20, "SecurityTunnel__JSONBody size mismatch");
static_assert(offsetof(SecurityTunnel__JSONBody, Msg) == 0x10, "SecurityTunnel__JSONBody.Msg offset mismatch");
static_assert(offsetof(SecurityTunnel__JSONBody, Code) == 0x18, "SecurityTunnel__JSONBody.Code offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
