#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_RUNTIME_REMOTING_SOAPSERVICES_TYPEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1E2D1950)

namespace System::Runtime::Remoting {
namespace offsets {
struct SoapServices__TypeInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1226u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Elements = 0x10u;
    static constexpr ::std::size_t kField_Attributes = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E2D1950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SoapServices__TypeInfo_TypeDefinitionIndex = 1226u;
#pragma pack(push, 1)
class SoapServices__TypeInfo : public ::Il2CppObject {
public:
    ::System::Collections::Hashtable* Elements; // 0x10
    ::System::Collections::Hashtable* Attributes; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E2D1950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_SOAPSERVICES_TYPEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_SOAPSERVICES_TYPEINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SoapServices__TypeInfo) == 0x20, "SoapServices__TypeInfo size mismatch");
static_assert(offsetof(SoapServices__TypeInfo, Elements) == 0x10, "SoapServices__TypeInfo.Elements offset mismatch");
static_assert(offsetof(SoapServices__TypeInfo, Attributes) == 0x18, "SoapServices__TypeInfo.Attributes offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Remoting
