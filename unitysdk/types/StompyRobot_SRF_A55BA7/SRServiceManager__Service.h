#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SRF_SERVICE_SRSERVICEMANAGER_SERVICE_CTOR_OFFSET UNITYSDK_OFFSET(0x20F22E20)

namespace SRF::Service {
namespace offsets {
struct SRServiceManager__Service_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37103u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Type = 0x10u;
    static constexpr ::std::size_t kField_Object = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F22E20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SRServiceManager__Service_TypeDefinitionIndex = 37103u;
#pragma pack(push, 1)
class SRServiceManager__Service : public ::Il2CppObject {
public:
    ::System::Type* Type; // 0x10
    ::Il2CppObject* Object; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F22E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_SERVICE_SRSERVICEMANAGER_SERVICE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_SERVICE_SRSERVICEMANAGER_SERVICE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SRServiceManager__Service) == 0x20, "SRServiceManager__Service size mismatch");
static_assert(offsetof(SRServiceManager__Service, Type) == 0x10, "SRServiceManager__Service.Type offset mismatch");
static_assert(offsetof(SRServiceManager__Service, Object) == 0x18, "SRServiceManager__Service.Object offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRF::Service
