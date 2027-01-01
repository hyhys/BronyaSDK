#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IFIX_CORE_PATCHMANAGER_READMETHOD_C_U_ANONSTOREY0_CTOR_OFFSET UNITYSDK_OFFSET(0x1D964930)
#define IFIX_CORE_PATCHMANAGER_READMETHOD_C_U_ANONSTOREY0_M_0_OFFSET UNITYSDK_OFFSET(0x1D973240)

namespace IFix::Core {
namespace offsets {
struct PatchManager___readMethod_c_u_AnonStorey0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7127u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_genericArgInfos = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D964930u;
    static constexpr ::std::uintptr_t kRva_u_u_m_u_0 = 0x1D973240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PatchManager___readMethod_c_u_AnonStorey0_TypeDefinitionIndex = 7127u;
#pragma pack(push, 1)
class PatchManager___readMethod_c_u_AnonStorey0 : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Type*>* genericArgInfos; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D964930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_PATCHMANAGER_READMETHOD_C_U_ANONSTOREY0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_PATCHMANAGER_READMETHOD_C_U_ANONSTOREY0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_m_u_0 = ::System::String* (*)(void*, ::System::Text::RegularExpressions::Match*, const ::MethodInfo*);
    struct Hook_u_u_m_u_0 { static constexpr ::std::uintptr_t rva = 0x1D973240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<>m__0"; using Fn = Fn_u_u_m_u_0; };
    ::System::String* u_u_m_u_0(::System::Text::RegularExpressions::Match* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_PATCHMANAGER_READMETHOD_C_U_ANONSTOREY0_M_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Text::RegularExpressions::Match*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_PATCHMANAGER_READMETHOD_C_U_ANONSTOREY0_M_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PatchManager___readMethod_c_u_AnonStorey0) == 0x18, "PatchManager___readMethod_c_u_AnonStorey0 size mismatch");
static_assert(offsetof(PatchManager___readMethod_c_u_AnonStorey0, genericArgInfos) == 0x10, "PatchManager___readMethod_c_u_AnonStorey0.genericArgInfos offset mismatch");
UNITYSDK_DIAG_POP
} // namespace IFix::Core
