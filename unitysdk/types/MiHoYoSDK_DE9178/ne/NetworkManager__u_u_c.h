#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_NETWORKMANAGER_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DE748A0)
#define MIHOYO_SDK_NETWORKMANAGER_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE748D0)
#define MIHOYO_SDK_NETWORKMANAGER_U_U_C_GETQUERYURL_B_55_0_OFFSET UNITYSDK_OFFSET(0x1DE748E0)
#define MIHOYO_SDK_NETWORKMANAGER_U_U_C_GETQUERYURL_B_55_1_OFFSET UNITYSDK_OFFSET(0x1DE748F0)

namespace MiHoYo::SDK {
namespace offsets {
struct NetworkManager__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8229u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x4D6F0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_55_0 = 0x4D6F8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_55_1 = 0x4D700u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DE748A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE748D0u;
    static constexpr ::std::uintptr_t kRva_m_GetQueryUrl_b_u_55_0 = 0x1DE748E0u;
    static constexpr ::std::uintptr_t kRva_m_GetQueryUrl_b_u_55_1 = 0x1DE748F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NetworkManager__u_u_c_TypeDefinitionIndex = 8229u;
#pragma pack(push, 1)
class NetworkManager__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::NetworkManager__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::NetworkManager__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(NetworkManager__u_u_c_TypeDefinitionIndex, 0x4D6F0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_55_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(NetworkManager__u_u_c_TypeDefinitionIndex, 0x4D6F8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_55_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(NetworkManager__u_u_c_TypeDefinitionIndex, 0x4D700u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DE748A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_NETWORKMANAGER_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_NETWORKMANAGER_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE748D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_NETWORKMANAGER_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_NETWORKMANAGER_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetQueryUrl_b_u_55_0 = ::System::String* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_GetQueryUrl_b_u_55_0 { static constexpr ::std::uintptr_t rva = 0x1DE748E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetQueryUrl>b__55_0"; using Fn = Fn_m_GetQueryUrl_b_u_55_0; };
    ::System::String* m_GetQueryUrl_b_u_55_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_NETWORKMANAGER_U_U_C_GETQUERYURL_B_55_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_NETWORKMANAGER_U_U_C_GETQUERYURL_B_55_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetQueryUrl_b_u_55_1 = ::System::String* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_GetQueryUrl_b_u_55_1 { static constexpr ::std::uintptr_t rva = 0x1DE748F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetQueryUrl>b__55_1"; using Fn = Fn_m_GetQueryUrl_b_u_55_1; };
    ::System::String* m_GetQueryUrl_b_u_55_1(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_NETWORKMANAGER_U_U_C_GETQUERYURL_B_55_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_NETWORKMANAGER_U_U_C_GETQUERYURL_B_55_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NetworkManager__u_u_c) == 0x10, "NetworkManager__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
