#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pr/PreserveAttribute.h"

#define SRF_SERVICE_SERVICECONSTRUCTORATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x20F25000)
#define SRF_SERVICE_SERVICECONSTRUCTORATTRIBUTE_GET_SERVICETYPE_OFFSET UNITYSDK_OFFSET(0x20F25010)
#define SRF_SERVICE_SERVICECONSTRUCTORATTRIBUTE_SET_SERVICETYPE_OFFSET UNITYSDK_OFFSET(0x20F25020)

namespace SRF::Service {
namespace offsets {
struct ServiceConstructorAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37095u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ServiceType_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F25000u;
    static constexpr ::std::uintptr_t kRva_get_ServiceType = 0x20F25010u;
    static constexpr ::std::uintptr_t kRva_set_ServiceType = 0x20F25020u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ServiceConstructorAttribute_TypeDefinitionIndex = 37095u;
#pragma pack(push, 1)
class ServiceConstructorAttribute : public ::UnityEngine::Scripting::PreserveAttribute {
public:
    ::System::Type* m_ServiceType_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F25000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_SERVICE_SERVICECONSTRUCTORATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_SERVICE_SERVICECONSTRUCTORATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ServiceType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ServiceType { static constexpr ::std::uintptr_t rva = 0x20F25010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ServiceType"; using Fn = Fn_get_ServiceType; };
    ::System::Type* get_ServiceType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_SERVICE_SERVICECONSTRUCTORATTRIBUTE_GET_SERVICETYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_SERVICE_SERVICECONSTRUCTORATTRIBUTE_GET_SERVICETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ServiceType = ::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_set_ServiceType { static constexpr ::std::uintptr_t rva = 0x20F25020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ServiceType"; using Fn = Fn_set_ServiceType; };
    ::System::Void set_ServiceType(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_SERVICE_SERVICECONSTRUCTORATTRIBUTE_SET_SERVICETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_SERVICE_SERVICECONSTRUCTORATTRIBUTE_SET_SERVICETYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ServiceConstructorAttribute) == 0x18, "ServiceConstructorAttribute size mismatch");
static_assert(offsetof(ServiceConstructorAttribute, m_ServiceType_k_u_BackingField) == 0x10, "ServiceConstructorAttribute.m_ServiceType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRF::Service
