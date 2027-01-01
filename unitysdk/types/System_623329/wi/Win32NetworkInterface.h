#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/wi/Win32_FIXED_INFO.h"

#define SYSTEM_NET_NETWORKINFORMATION_WIN32NETWORKINTERFACE_GETNETWORKPARAMS_OFFSET UNITYSDK_OFFSET(0x2121BD70)
#define SYSTEM_NET_NETWORKINFORMATION_WIN32NETWORKINTERFACE_GET_FIXEDINFO_OFFSET UNITYSDK_OFFSET(0x2121B980)

namespace System::Net::NetworkInformation {
namespace offsets {
struct Win32NetworkInterface_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2963u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_fixedInfo = 0x45200u;
    static constexpr ::std::uint32_t kStatic_initialized = 0xFE80u;
    static constexpr ::std::uintptr_t kRva_GetNetworkParams = 0x2121BD70u;
    static constexpr ::std::uintptr_t kRva_get_FixedInfo = 0x2121B980u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Win32NetworkInterface_TypeDefinitionIndex = 2963u;
#pragma pack(push, 1)
class Win32NetworkInterface : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Net::NetworkInformation::Win32_FIXED_INFO* StaticGet_fixedInfo() noexcept {
        return reinterpret_cast<::System::Net::NetworkInformation::Win32_FIXED_INFO*>(::Il2CppClass::GetStaticFieldFromIndex(Win32NetworkInterface_TypeDefinitionIndex, 0x45200u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_initialized() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(Win32NetworkInterface_TypeDefinitionIndex, 0xFE80u));
    }
    using Fn_GetNetworkParams = ::System::Int32 (*)(::System::IntPtr, ::System::Int32*, const ::MethodInfo*);
    struct Hook_GetNetworkParams { static constexpr ::std::uintptr_t rva = 0x2121BD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNetworkParams"; using Fn = Fn_GetNetworkParams; };
    static ::System::Int32 GetNetworkParams(::System::IntPtr a1, ::System::Int32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_NETWORKINFORMATION_WIN32NETWORKINTERFACE_GETNETWORKPARAMS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_NETWORKINFORMATION_WIN32NETWORKINTERFACE_GETNETWORKPARAMS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_FixedInfo = ::System::Net::NetworkInformation::Win32_FIXED_INFO (*)(const ::MethodInfo*);
    struct Hook_get_FixedInfo { static constexpr ::std::uintptr_t rva = 0x2121B980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FixedInfo"; using Fn = Fn_get_FixedInfo; };
    static ::System::Net::NetworkInformation::Win32_FIXED_INFO get_FixedInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_NETWORKINFORMATION_WIN32NETWORKINTERFACE_GET_FIXEDINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Net::NetworkInformation::Win32_FIXED_INFO (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_NETWORKINFORMATION_WIN32NETWORKINTERFACE_GET_FIXEDINFO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Win32NetworkInterface) == 0x10, "Win32NetworkInterface size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net::NetworkInformation
