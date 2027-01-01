#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FJADHEOOMFH_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET UNITYSDK_OFFSET(0x17208BB0)
#define FJADHEOOMFH_U_U_C_U_DISPLAYCLASS7_0_FINDNEARPOINTS_B_0_OFFSET UNITYSDK_OFFSET(0x17208ED0)

namespace offsets {
struct FJADHEOOMFH__u_u_c_u_DisplayClass7_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54326u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_distMap = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17208BB0u;
    static constexpr ::std::uintptr_t kRva_m_FindNearPoints_b_u_0 = 0x17208ED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FJADHEOOMFH__u_u_c_u_DisplayClass7_0_TypeDefinitionIndex = 54326u;
#pragma pack(push, 1)
class FJADHEOOMFH__u_u_c_u_DisplayClass7_0 : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt64, ::System::Single>* distMap; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17208BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJADHEOOMFH_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJADHEOOMFH_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_FindNearPoints_b_u_0 = ::System::Int32 (*)(void*, ::IKCABGHHMOB*, ::IKCABGHHMOB*, const ::MethodInfo*);
    struct Hook_m_FindNearPoints_b_u_0 { static constexpr ::std::uintptr_t rva = 0x17208ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<FindNearPoints>b__0"; using Fn = Fn_m_FindNearPoints_b_u_0; };
    ::System::Int32 m_FindNearPoints_b_u_0(::IKCABGHHMOB* a1, ::IKCABGHHMOB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJADHEOOMFH_U_U_C_U_DISPLAYCLASS7_0_FINDNEARPOINTS_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::IKCABGHHMOB*, ::IKCABGHHMOB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJADHEOOMFH_U_U_C_U_DISPLAYCLASS7_0_FINDNEARPOINTS_B_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FJADHEOOMFH__u_u_c_u_DisplayClass7_0) == 0x18, "FJADHEOOMFH__u_u_c_u_DisplayClass7_0 size mismatch");
static_assert(offsetof(FJADHEOOMFH__u_u_c_u_DisplayClass7_0, distMap) == 0x10, "FJADHEOOMFH__u_u_c_u_DisplayClass7_0.distMap offset mismatch");
UNITYSDK_DIAG_POP
