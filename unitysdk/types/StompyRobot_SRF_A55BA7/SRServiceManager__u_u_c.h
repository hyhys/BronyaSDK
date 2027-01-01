#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SRF_SERVICE_SRSERVICEMANAGER_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20F24BA0)
#define SRF_SERVICE_SRSERVICEMANAGER_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x20F24BE0)
#define SRF_SERVICE_SRSERVICEMANAGER_U_U_C_UPDATESTUBS_B_21_0_OFFSET UNITYSDK_OFFSET(0x20F24BF0)

namespace SRF::Service {
namespace offsets {
struct SRServiceManager__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37105u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x38C30u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_21_0 = 0x38C38u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20F24BA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F24BE0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateStubs_b_u_21_0 = 0x20F24BF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SRServiceManager__u_u_c_TypeDefinitionIndex = 37105u;
#pragma pack(push, 1)
class SRServiceManager__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::SRF::Service::SRServiceManager__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::SRF::Service::SRServiceManager__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(SRServiceManager__u_u_c_TypeDefinitionIndex, 0x38C30u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_21_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(SRServiceManager__u_u_c_TypeDefinitionIndex, 0x38C38u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20F24BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_SERVICE_SRSERVICEMANAGER_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_SERVICE_SRSERVICEMANAGER_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F24BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_SERVICE_SRSERVICEMANAGER_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_SERVICE_SRSERVICEMANAGER_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateStubs_b_u_21_0 = ::System::String* (*)(void*, ::SRF::Service::SRServiceManager__ServiceStub*, const ::MethodInfo*);
    struct Hook_m_UpdateStubs_b_u_21_0 { static constexpr ::std::uintptr_t rva = 0x20F24BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<UpdateStubs>b__21_0"; using Fn = Fn_m_UpdateStubs_b_u_21_0; };
    ::System::String* m_UpdateStubs_b_u_21_0(::SRF::Service::SRServiceManager__ServiceStub* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_SERVICE_SRSERVICEMANAGER_U_U_C_UPDATESTUBS_B_21_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::SRF::Service::SRServiceManager__ServiceStub*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_SERVICE_SRSERVICEMANAGER_U_U_C_UPDATESTUBS_B_21_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SRServiceManager__u_u_c) == 0x10, "SRServiceManager__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace SRF::Service
