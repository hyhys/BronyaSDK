#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_U_U_C_U_DISPLAYCLASS34_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1E39A490)

namespace Newtonsoft::Json::Serialization {
namespace offsets {
struct DefaultContractResolver__u_u_c_u_DisplayClass34_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9846u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_member = 0x10u;
    static constexpr ::std::size_t kField_getExtensionDataDictionary = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E39A490u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DefaultContractResolver__u_u_c_u_DisplayClass34_0_TypeDefinitionIndex = 9846u;
#pragma pack(push, 1)
class DefaultContractResolver__u_u_c_u_DisplayClass34_0 : public ::Il2CppObject {
public:
    ::System::Reflection::MemberInfo* member; // 0x10
    ::Il2CppObject* getExtensionDataDictionary; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E39A490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_U_U_C_U_DISPLAYCLASS34_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_U_U_C_U_DISPLAYCLASS34_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DefaultContractResolver__u_u_c_u_DisplayClass34_0) == 0x20, "DefaultContractResolver__u_u_c_u_DisplayClass34_0 size mismatch");
static_assert(offsetof(DefaultContractResolver__u_u_c_u_DisplayClass34_0, member) == 0x10, "DefaultContractResolver__u_u_c_u_DisplayClass34_0.member offset mismatch");
static_assert(offsetof(DefaultContractResolver__u_u_c_u_DisplayClass34_0, getExtensionDataDictionary) == 0x18, "DefaultContractResolver__u_u_c_u_DisplayClass34_0.getExtensionDataDictionary offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json::Serialization
