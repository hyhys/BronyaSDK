#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_SECURITYTUNNEL_FILEHEADER_CTOR_OFFSET UNITYSDK_OFFSET(0xB9DDC60)
#define MIHOYO_SDK_SECURITYTUNNEL_FILEHEADER_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xB9E8780)
#define MIHOYO_SDK_SECURITYTUNNEL_FILEHEADER_GET_PATH_OFFSET UNITYSDK_OFFSET(0xB9DD4D0)
#define MIHOYO_SDK_SECURITYTUNNEL_FILEHEADER_GET_DIRECTORY_OFFSET UNITYSDK_OFFSET(0xB9E8090)
#define MIHOYO_SDK_SECURITYTUNNEL_FILEHEADER_TOSTRING_OFFSET UNITYSDK_OFFSET(0xB9E8C20)

namespace MiHoYo::SDK {
namespace offsets {
struct SecurityTunnel__FileHeader_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48235u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Md5 = 0x10u;
    static constexpr ::std::size_t kField_MD5Hash = 0x18u;
    static constexpr ::std::size_t kField_LocalPath = 0x20u;
    static constexpr ::std::size_t kField_Name = 0x28u;
    static constexpr ::std::size_t kField_Length = 0x30u;
    static constexpr ::std::size_t kField_ID = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB9DDC60u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xB9E8780u;
    static constexpr ::std::uintptr_t kRva_get_Path = 0xB9DD4D0u;
    static constexpr ::std::uintptr_t kRva_get_Directory = 0xB9E8090u;
    static constexpr ::std::uintptr_t kRva_ToString = 0xB9E8C20u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SecurityTunnel__FileHeader_TypeDefinitionIndex = 48235u;
#pragma pack(push, 1)
class SecurityTunnel__FileHeader : public ::Il2CppObject {
public:
    ::System::String* Md5; // 0x10
    ::Il2CppArray<::System::Byte>* MD5Hash; // 0x18
    ::System::String* LocalPath; // 0x20
    ::System::String* Name; // 0x28
    ::System::UInt64 Length; // 0x30
    ::System::UInt64 ID; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB9DDC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_FILEHEADER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_FILEHEADER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xB9E8780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_FILEHEADER_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_FILEHEADER_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Path = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Path { static constexpr ::std::uintptr_t rva = 0xB9DD4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Path"; using Fn = Fn_get_Path; };
    ::System::String* get_Path(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_FILEHEADER_GET_PATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_FILEHEADER_GET_PATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Directory = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Directory { static constexpr ::std::uintptr_t rva = 0xB9E8090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Directory"; using Fn = Fn_get_Directory; };
    ::System::String* get_Directory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_FILEHEADER_GET_DIRECTORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_FILEHEADER_GET_DIRECTORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xB9E8C20u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_FILEHEADER_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_FILEHEADER_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SecurityTunnel__FileHeader) == 0x40, "SecurityTunnel__FileHeader size mismatch");
static_assert(offsetof(SecurityTunnel__FileHeader, Md5) == 0x10, "SecurityTunnel__FileHeader.Md5 offset mismatch");
static_assert(offsetof(SecurityTunnel__FileHeader, MD5Hash) == 0x18, "SecurityTunnel__FileHeader.MD5Hash offset mismatch");
static_assert(offsetof(SecurityTunnel__FileHeader, LocalPath) == 0x20, "SecurityTunnel__FileHeader.LocalPath offset mismatch");
static_assert(offsetof(SecurityTunnel__FileHeader, Name) == 0x28, "SecurityTunnel__FileHeader.Name offset mismatch");
static_assert(offsetof(SecurityTunnel__FileHeader, Length) == 0x30, "SecurityTunnel__FileHeader.Length offset mismatch");
static_assert(offsetof(SecurityTunnel__FileHeader, ID) == 0x38, "SecurityTunnel__FileHeader.ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
