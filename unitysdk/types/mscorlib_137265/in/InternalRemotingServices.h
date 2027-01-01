#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_RUNTIME_REMOTING_INTERNALREMOTINGSERVICES_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E2A43E0)
#define SYSTEM_RUNTIME_REMOTING_INTERNALREMOTINGSERVICES_GETCACHEDSOAPATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x1E2A3CB0)

namespace System::Runtime::Remoting {
namespace offsets {
struct InternalRemotingServices_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1210u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__soapAttributes = 0x1CFA0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E2A43E0u;
    static constexpr ::std::uintptr_t kRva_GetCachedSoapAttribute = 0x1E2A3CB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InternalRemotingServices_TypeDefinitionIndex = 1210u;
#pragma pack(push, 1)
class InternalRemotingServices : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Collections::Hashtable** StaticGet__soapAttributes() noexcept {
        return reinterpret_cast<::System::Collections::Hashtable**>(::Il2CppClass::GetStaticFieldFromIndex(InternalRemotingServices_TypeDefinitionIndex, 0x1CFA0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E2A43E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_INTERNALREMOTINGSERVICES_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_INTERNALREMOTINGSERVICES_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetCachedSoapAttribute = ::System::Runtime::Remoting::Metadata::SoapAttribute* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetCachedSoapAttribute { static constexpr ::std::uintptr_t rva = 0x1E2A3CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCachedSoapAttribute"; using Fn = Fn_GetCachedSoapAttribute; };
    static ::System::Runtime::Remoting::Metadata::SoapAttribute* GetCachedSoapAttribute(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_INTERNALREMOTINGSERVICES_GETCACHEDSOAPATTRIBUTE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Remoting::Metadata::SoapAttribute* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_INTERNALREMOTINGSERVICES_GETCACHEDSOAPATTRIBUTE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InternalRemotingServices) == 0x10, "InternalRemotingServices size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Remoting
