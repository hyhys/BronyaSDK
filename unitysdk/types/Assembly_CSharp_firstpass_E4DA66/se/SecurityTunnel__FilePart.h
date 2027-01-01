#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_SECURITYTUNNEL_FILEPART_CTOR_OFFSET UNITYSDK_OFFSET(0xB9E8E60)
#define MIHOYO_SDK_SECURITYTUNNEL_FILEPART_GET_LENGTH_OFFSET UNITYSDK_OFFSET(0xB9DD470)
#define MIHOYO_SDK_SECURITYTUNNEL_FILEPART_GET_DATA_OFFSET UNITYSDK_OFFSET(0xB9E8620)
#define MIHOYO_SDK_SECURITYTUNNEL_FILEPART_TOSTRING_OFFSET UNITYSDK_OFFSET(0xB9E9190)

namespace MiHoYo::SDK {
namespace offsets {
struct SecurityTunnel__FilePart_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48236u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Content = 0x10u;
    static constexpr ::std::size_t kField_ID = 0x18u;
    static constexpr ::std::size_t kField_Offset = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB9E8E60u;
    static constexpr ::std::uintptr_t kRva_get_Length = 0xB9DD470u;
    static constexpr ::std::uintptr_t kRva_get_Data = 0xB9E8620u;
    static constexpr ::std::uintptr_t kRva_ToString = 0xB9E9190u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SecurityTunnel__FilePart_TypeDefinitionIndex = 48236u;
#pragma pack(push, 1)
class SecurityTunnel__FilePart : public ::Il2CppObject {
public:
    ::System::String* Content; // 0x10
    ::System::UInt64 ID; // 0x18
    ::System::UInt64 Offset; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB9E8E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_FILEPART_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_FILEPART_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Length = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Length { static constexpr ::std::uintptr_t rva = 0xB9DD470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Length"; using Fn = Fn_get_Length; };
    ::System::UInt64 get_Length(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_FILEPART_GET_LENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_FILEPART_GET_LENGTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Data = ::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Data { static constexpr ::std::uintptr_t rva = 0xB9E8620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Data"; using Fn = Fn_get_Data; };
    ::Il2CppArray<::System::Byte>* get_Data(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_FILEPART_GET_DATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_FILEPART_GET_DATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xB9E9190u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_FILEPART_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_FILEPART_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SecurityTunnel__FilePart) == 0x28, "SecurityTunnel__FilePart size mismatch");
static_assert(offsetof(SecurityTunnel__FilePart, Content) == 0x10, "SecurityTunnel__FilePart.Content offset mismatch");
static_assert(offsetof(SecurityTunnel__FilePart, ID) == 0x18, "SecurityTunnel__FilePart.ID offset mismatch");
static_assert(offsetof(SecurityTunnel__FilePart, Offset) == 0x20, "SecurityTunnel__FilePart.Offset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
