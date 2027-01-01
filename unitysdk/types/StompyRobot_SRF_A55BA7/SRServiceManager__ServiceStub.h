#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SRF_SERVICE_SRSERVICEMANAGER_SERVICESTUB_CTOR_OFFSET UNITYSDK_OFFSET(0x20F236F0)
#define SRF_SERVICE_SRSERVICEMANAGER_SERVICESTUB_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20F24E10)

namespace SRF::Service {
namespace offsets {
struct SRServiceManager__ServiceStub_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37104u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Constructor = 0x10u;
    static constexpr ::std::size_t kField_Type = 0x18u;
    static constexpr ::std::size_t kField_Selector = 0x20u;
    static constexpr ::std::size_t kField_InterfaceType = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F236F0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20F24E10u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SRServiceManager__ServiceStub_TypeDefinitionIndex = 37104u;
#pragma pack(push, 1)
class SRServiceManager__ServiceStub : public ::Il2CppObject {
public:
    ::Il2CppObject* Constructor; // 0x10
    ::System::Type* Type; // 0x18
    ::Il2CppObject* Selector; // 0x20
    ::System::Type* InterfaceType; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F236F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_SERVICE_SRSERVICEMANAGER_SERVICESTUB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_SERVICE_SRSERVICEMANAGER_SERVICESTUB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20F24E10u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_SERVICE_SRSERVICEMANAGER_SERVICESTUB_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_SERVICE_SRSERVICEMANAGER_SERVICESTUB_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SRServiceManager__ServiceStub) == 0x30, "SRServiceManager__ServiceStub size mismatch");
static_assert(offsetof(SRServiceManager__ServiceStub, Constructor) == 0x10, "SRServiceManager__ServiceStub.Constructor offset mismatch");
static_assert(offsetof(SRServiceManager__ServiceStub, Type) == 0x18, "SRServiceManager__ServiceStub.Type offset mismatch");
static_assert(offsetof(SRServiceManager__ServiceStub, Selector) == 0x20, "SRServiceManager__ServiceStub.Selector offset mismatch");
static_assert(offsetof(SRServiceManager__ServiceStub, InterfaceType) == 0x28, "SRServiceManager__ServiceStub.InterfaceType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRF::Service
