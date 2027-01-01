#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVERSTATE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E396650)

namespace Newtonsoft::Json::Serialization {
namespace offsets {
struct DefaultContractResolverState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9841u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NameTable = 0x10u;
    static constexpr ::std::size_t kField_ContractCache = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E396650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DefaultContractResolverState_TypeDefinitionIndex = 9841u;
#pragma pack(push, 1)
class DefaultContractResolverState : public ::Il2CppObject {
public:
    ::Newtonsoft::Json::Utilities::PropertyNameTable* NameTable; // 0x10
    ::Il2CppDictionary<::Newtonsoft::Json::Serialization::ResolverContractKey, ::Newtonsoft::Json::Serialization::JsonContract*>* ContractCache; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E396650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVERSTATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVERSTATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DefaultContractResolverState) == 0x20, "DefaultContractResolverState size mismatch");
static_assert(offsetof(DefaultContractResolverState, NameTable) == 0x10, "DefaultContractResolverState.NameTable offset mismatch");
static_assert(offsetof(DefaultContractResolverState, ContractCache) == 0x18, "DefaultContractResolverState.ContractCache offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json::Serialization
