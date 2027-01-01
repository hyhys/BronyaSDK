#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PAACPFIHNHD_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD0C5830)
#define PAACPFIHNHD_U_U_C_U_DISPLAYCLASS2_0_CONTAINS_B_0_OFFSET UNITYSDK_OFFSET(0xD0C5940)

namespace offsets {
struct PAACPFIHNHD__u_u_c_u_DisplayClass2_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69836u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_activityID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD0C5830u;
    static constexpr ::std::uintptr_t kRva_m_Contains_b_u_0 = 0xD0C5940u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PAACPFIHNHD__u_u_c_u_DisplayClass2_0_TypeDefinitionIndex = 69836u;
#pragma pack(push, 1)
class PAACPFIHNHD__u_u_c_u_DisplayClass2_0 : public ::Il2CppObject {
public:
    ::System::UInt32 activityID; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD0C5830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAACPFIHNHD_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAACPFIHNHD_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Contains_b_u_0 = ::System::Boolean (*)(void*, ::GHNELMLMMDK*, const ::MethodInfo*);
    struct Hook_m_Contains_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD0C5940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Contains>b__0"; using Fn = Fn_m_Contains_b_u_0; };
    ::System::Boolean m_Contains_b_u_0(::GHNELMLMMDK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAACPFIHNHD_U_U_C_U_DISPLAYCLASS2_0_CONTAINS_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GHNELMLMMDK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAACPFIHNHD_U_U_C_U_DISPLAYCLASS2_0_CONTAINS_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PAACPFIHNHD__u_u_c_u_DisplayClass2_0) == 0x18, "PAACPFIHNHD__u_u_c_u_DisplayClass2_0 size mismatch");
static_assert(offsetof(PAACPFIHNHD__u_u_c_u_DisplayClass2_0, activityID) == 0x10, "PAACPFIHNHD__u_u_c_u_DisplayClass2_0.activityID offset mismatch");
UNITYSDK_DIAG_POP
