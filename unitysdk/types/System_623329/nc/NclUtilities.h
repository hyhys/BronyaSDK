#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_NET_NCLUTILITIES_ISADDRESSLOCAL_OFFSET UNITYSDK_OFFSET(0x21216720)
#define SYSTEM_NET_NCLUTILITIES_GETLOCALHOST_OFFSET UNITYSDK_OFFSET(0x21216BF0)
#define SYSTEM_NET_NCLUTILITIES_GET_LOCALADDRESSES_OFFSET UNITYSDK_OFFSET(0x212167A0)
#define SYSTEM_NET_NCLUTILITIES_GET_LOCALADDRESSESLOCK_OFFSET UNITYSDK_OFFSET(0x21216C10)

namespace System::Net {
namespace offsets {
struct NclUtilities_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2748u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_LocalAddresses = 0x44DF0u;
    static constexpr ::std::uint32_t kStatic_m_LocalDomainName = 0x44DF8u;
    static constexpr ::std::uint32_t kStatic_m_LocalAddressesLock = 0x44E00u;
    static constexpr ::std::uintptr_t kRva_IsAddressLocal = 0x21216720u;
    static constexpr ::std::uintptr_t kRva_GetLocalHost = 0x21216BF0u;
    static constexpr ::std::uintptr_t kRva_get_LocalAddresses = 0x212167A0u;
    static constexpr ::std::uintptr_t kRva_get_LocalAddressesLock = 0x21216C10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NclUtilities_TypeDefinitionIndex = 2748u;
#pragma pack(push, 1)
class NclUtilities : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Net::IPAddress*>** StaticGet_m_LocalAddresses() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Net::IPAddress*>**>(::Il2CppClass::GetStaticFieldFromIndex(NclUtilities_TypeDefinitionIndex, 0x44DF0u));
    }
    [[nodiscard]] static ::System::String** StaticGet_m_LocalDomainName() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(NclUtilities_TypeDefinitionIndex, 0x44DF8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_m_LocalAddressesLock() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(NclUtilities_TypeDefinitionIndex, 0x44E00u));
    }
    using Fn_IsAddressLocal = ::System::Boolean (*)(::System::Net::IPAddress*, const ::MethodInfo*);
    struct Hook_IsAddressLocal { static constexpr ::std::uintptr_t rva = 0x21216720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAddressLocal"; using Fn = Fn_IsAddressLocal; };
    static ::System::Boolean IsAddressLocal(::System::Net::IPAddress* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_NCLUTILITIES_ISADDRESSLOCAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Net::IPAddress*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_NCLUTILITIES_ISADDRESSLOCAL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetLocalHost = ::System::Net::IPHostEntry* (*)(const ::MethodInfo*);
    struct Hook_GetLocalHost { static constexpr ::std::uintptr_t rva = 0x21216BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLocalHost"; using Fn = Fn_GetLocalHost; };
    static ::System::Net::IPHostEntry* GetLocalHost(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_NCLUTILITIES_GETLOCALHOST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::IPHostEntry* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_NCLUTILITIES_GETLOCALHOST_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_LocalAddresses = ::Il2CppArray<::System::Net::IPAddress*>* (*)(const ::MethodInfo*);
    struct Hook_get_LocalAddresses { static constexpr ::std::uintptr_t rva = 0x212167A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LocalAddresses"; using Fn = Fn_get_LocalAddresses; };
    static ::Il2CppArray<::System::Net::IPAddress*>* get_LocalAddresses(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_NCLUTILITIES_GET_LOCALADDRESSES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Net::IPAddress*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_NCLUTILITIES_GET_LOCALADDRESSES_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_LocalAddressesLock = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_get_LocalAddressesLock { static constexpr ::std::uintptr_t rva = 0x21216C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LocalAddressesLock"; using Fn = Fn_get_LocalAddressesLock; };
    static ::Il2CppObject* get_LocalAddressesLock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_NCLUTILITIES_GET_LOCALADDRESSESLOCK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_NCLUTILITIES_GET_LOCALADDRESSESLOCK_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NclUtilities) == 0x10, "NclUtilities size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net
