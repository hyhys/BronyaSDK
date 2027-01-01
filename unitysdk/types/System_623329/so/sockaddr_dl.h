#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_NET_NETWORKINFORMATION_MACOSSTRUCTS_SOCKADDR_DL_READ_OFFSET UNITYSDK_OFFSET(0x3EFA640)

namespace System::Net::NetworkInformation::MacOsStructs {
namespace offsets {
struct sockaddr_dl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2975u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_sdl_len = 0x0u;
    static constexpr ::std::size_t kField_sdl_family = 0x1u;
    static constexpr ::std::size_t kField_sdl_index = 0x2u;
    static constexpr ::std::size_t kField_sdl_type = 0x4u;
    static constexpr ::std::size_t kField_sdl_nlen = 0x5u;
    static constexpr ::std::size_t kField_sdl_alen = 0x6u;
    static constexpr ::std::size_t kField_sdl_slen = 0x7u;
    static constexpr ::std::size_t kField_sdl_data = 0x8u;
    static constexpr ::std::uintptr_t kRva_Read = 0x3EFA640u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t sockaddr_dl_TypeDefinitionIndex = 2975u;
#pragma pack(push, 1)
struct sockaddr_dl {
    ::System::Byte sdl_len; // 0x0
    ::System::Byte sdl_family; // 0x1
    ::System::UInt16 sdl_index; // 0x2
    ::System::Byte sdl_type; // 0x4
    ::System::Byte sdl_nlen; // 0x5
    ::System::Byte sdl_alen; // 0x6
    ::System::Byte sdl_slen; // 0x7
    ::Il2CppArray<::System::Byte>* sdl_data; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Read = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_Read { static constexpr ::std::uintptr_t rva = 0x3EFA640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Read"; using Fn = Fn_Read; };
    ::System::Void Read(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_NETWORKINFORMATION_MACOSSTRUCTS_SOCKADDR_DL_READ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_NETWORKINFORMATION_MACOSSTRUCTS_SOCKADDR_DL_READ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(sockaddr_dl) == 0x10, "sockaddr_dl size mismatch");
static_assert(offsetof(sockaddr_dl, sdl_len) == 0x0, "sockaddr_dl.sdl_len offset mismatch");
static_assert(offsetof(sockaddr_dl, sdl_family) == 0x1, "sockaddr_dl.sdl_family offset mismatch");
static_assert(offsetof(sockaddr_dl, sdl_index) == 0x2, "sockaddr_dl.sdl_index offset mismatch");
static_assert(offsetof(sockaddr_dl, sdl_type) == 0x4, "sockaddr_dl.sdl_type offset mismatch");
static_assert(offsetof(sockaddr_dl, sdl_nlen) == 0x5, "sockaddr_dl.sdl_nlen offset mismatch");
static_assert(offsetof(sockaddr_dl, sdl_alen) == 0x6, "sockaddr_dl.sdl_alen offset mismatch");
static_assert(offsetof(sockaddr_dl, sdl_slen) == 0x7, "sockaddr_dl.sdl_slen offset mismatch");
static_assert(offsetof(sockaddr_dl, sdl_data) == 0x8, "sockaddr_dl.sdl_data offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net::NetworkInformation::MacOsStructs
