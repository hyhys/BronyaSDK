#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IFIX_CORE_GENERICDELEGATEFACTORY_M_CREATE_C_U_ANONSTOREY0_CTOR_OFFSET UNITYSDK_OFFSET(0x1D962310)

namespace IFix::Core {
namespace offsets {
struct GenericDelegateFactory__m_Create_c_u_AnonStorey0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7143u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_delegateType = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D962310u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GenericDelegateFactory__m_Create_c_u_AnonStorey0_TypeDefinitionIndex = 7143u;
#pragma pack(push, 1)
class GenericDelegateFactory__m_Create_c_u_AnonStorey0 : public ::Il2CppObject {
public:
    ::System::Type* delegateType; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D962310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_GENERICDELEGATEFACTORY_M_CREATE_C_U_ANONSTOREY0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_GENERICDELEGATEFACTORY_M_CREATE_C_U_ANONSTOREY0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GenericDelegateFactory__m_Create_c_u_AnonStorey0) == 0x18, "GenericDelegateFactory__m_Create_c_u_AnonStorey0 size mismatch");
static_assert(offsetof(GenericDelegateFactory__m_Create_c_u_AnonStorey0, delegateType) == 0x10, "GenericDelegateFactory__m_Create_c_u_AnonStorey0.delegateType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace IFix::Core
