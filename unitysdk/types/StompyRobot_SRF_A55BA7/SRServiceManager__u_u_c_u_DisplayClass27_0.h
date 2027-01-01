#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SRF_SERVICE_SRSERVICEMANAGER_U_U_C_U_DISPLAYCLASS27_0_CTOR_OFFSET UNITYSDK_OFFSET(0x20F24AD0)
#define SRF_SERVICE_SRSERVICEMANAGER_U_U_C_U_DISPLAYCLASS27_0_SCANTYPEFORCONSTRUCTORS_B_0_OFFSET UNITYSDK_OFFSET(0x20F24D40)
#define SRF_SERVICE_SRSERVICEMANAGER_U_U_C_U_DISPLAYCLASS27_0_SCANTYPEFORCONSTRUCTORS_B_1_OFFSET UNITYSDK_OFFSET(0x20F24D70)

namespace SRF::Service {
namespace offsets {
struct SRServiceManager__u_u_c_u_DisplayClass27_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37107u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m = 0x10u;
    static constexpr ::std::size_t kField_attrib = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F24AD0u;
    static constexpr ::std::uintptr_t kRva_m_ScanTypeForConstructors_b_u_0 = 0x20F24D40u;
    static constexpr ::std::uintptr_t kRva_m_ScanTypeForConstructors_b_u_1 = 0x20F24D70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SRServiceManager__u_u_c_u_DisplayClass27_0_TypeDefinitionIndex = 37107u;
#pragma pack(push, 1)
class SRServiceManager__u_u_c_u_DisplayClass27_0 : public ::Il2CppObject {
public:
    ::System::Reflection::MethodInfo_* m; // 0x10
    ::SRF::Service::ServiceConstructorAttribute* attrib; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F24AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_SERVICE_SRSERVICEMANAGER_U_U_C_U_DISPLAYCLASS27_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_SERVICE_SRSERVICEMANAGER_U_U_C_U_DISPLAYCLASS27_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ScanTypeForConstructors_b_u_0 = ::System::Boolean (*)(void*, ::SRF::Service::SRServiceManager__ServiceStub*, const ::MethodInfo*);
    struct Hook_m_ScanTypeForConstructors_b_u_0 { static constexpr ::std::uintptr_t rva = 0x20F24D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ScanTypeForConstructors>b__0"; using Fn = Fn_m_ScanTypeForConstructors_b_u_0; };
    ::System::Boolean m_ScanTypeForConstructors_b_u_0(::SRF::Service::SRServiceManager__ServiceStub* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_SERVICE_SRSERVICEMANAGER_U_U_C_U_DISPLAYCLASS27_0_SCANTYPEFORCONSTRUCTORS_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::SRF::Service::SRServiceManager__ServiceStub*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_SERVICE_SRSERVICEMANAGER_U_U_C_U_DISPLAYCLASS27_0_SCANTYPEFORCONSTRUCTORS_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ScanTypeForConstructors_b_u_1 = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_m_ScanTypeForConstructors_b_u_1 { static constexpr ::std::uintptr_t rva = 0x20F24D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ScanTypeForConstructors>b__1"; using Fn = Fn_m_ScanTypeForConstructors_b_u_1; };
    ::Il2CppObject* m_ScanTypeForConstructors_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_SERVICE_SRSERVICEMANAGER_U_U_C_U_DISPLAYCLASS27_0_SCANTYPEFORCONSTRUCTORS_B_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_SERVICE_SRSERVICEMANAGER_U_U_C_U_DISPLAYCLASS27_0_SCANTYPEFORCONSTRUCTORS_B_1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SRServiceManager__u_u_c_u_DisplayClass27_0) == 0x20, "SRServiceManager__u_u_c_u_DisplayClass27_0 size mismatch");
static_assert(offsetof(SRServiceManager__u_u_c_u_DisplayClass27_0, m) == 0x10, "SRServiceManager__u_u_c_u_DisplayClass27_0.m offset mismatch");
static_assert(offsetof(SRServiceManager__u_u_c_u_DisplayClass27_0, attrib) == 0x18, "SRServiceManager__u_u_c_u_DisplayClass27_0.attrib offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRF::Service
