#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SOFA_CORE_MESSAGING_INTERNALS_OPENDELEGATEHELPER_CCTOR_OFFSET UNITYSDK_OFFSET(0x20E3BC30)

namespace Sofa::Core::Messaging::Internals {
namespace offsets {
struct OpenDelegateHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46175u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_CreateOpenHandlerCoreMethod = 0x3E180u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20E3BC30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OpenDelegateHelper_TypeDefinitionIndex = 46175u;
#pragma pack(push, 1)
class OpenDelegateHelper : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass1_0_3 = ::Sofa::Core::Messaging::Internals::OpenDelegateHelper__u_u_c_u_DisplayClass1_0_3;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Reflection::MethodInfo_** StaticGet_m_CreateOpenHandlerCoreMethod() noexcept {
        return reinterpret_cast<::System::Reflection::MethodInfo_**>(::Il2CppClass::GetStaticFieldFromIndex(OpenDelegateHelper_TypeDefinitionIndex, 0x3E180u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20E3BC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_CORE_MESSAGING_INTERNALS_OPENDELEGATEHELPER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_CORE_MESSAGING_INTERNALS_OPENDELEGATEHELPER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OpenDelegateHelper) == 0x10, "OpenDelegateHelper size mismatch");
UNITYSDK_DIAG_POP
} // namespace Sofa::Core::Messaging::Internals
