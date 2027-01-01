#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_BINDINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1DBC99D0)
#define MIHOYO_SDK_BINDINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1DBE12E0)

namespace MiHoYo::SDK {
namespace offsets {
struct BindInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8005u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_email = 0x10u;
    static constexpr ::std::size_t kField_mobile = 0x18u;
    static constexpr ::std::size_t kField_idcard = 0x20u;
    static constexpr ::std::size_t kField_is_email_verify = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DBC99D0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1DBE12E0u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BindInfo_TypeDefinitionIndex = 8005u;
#pragma pack(push, 1)
class BindInfo : public ::Il2CppObject {
public:
    ::System::String* email; // 0x10
    ::System::String* mobile; // 0x18
    ::System::String* idcard; // 0x20
    ::System::String* is_email_verify; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DBC99D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BINDINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BINDINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1DBE12E0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BINDINFO_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BINDINFO_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BindInfo) == 0x30, "BindInfo size mismatch");
static_assert(offsetof(BindInfo, email) == 0x10, "BindInfo.email offset mismatch");
static_assert(offsetof(BindInfo, mobile) == 0x18, "BindInfo.mobile offset mismatch");
static_assert(offsetof(BindInfo, idcard) == 0x20, "BindInfo.idcard offset mismatch");
static_assert(offsetof(BindInfo, is_email_verify) == 0x28, "BindInfo.is_email_verify offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
