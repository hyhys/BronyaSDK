#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GJEKKFJDCAJ_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET UNITYSDK_OFFSET(0x174F87F0)
#define GJEKKFJDCAJ_U_U_C_U_DISPLAYCLASS6_0_GETOFFICEEVENT_B_0_OFFSET UNITYSDK_OFFSET(0x174F9A70)

namespace offsets {
struct GJEKKFJDCAJ__u_u_c_u_DisplayClass6_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85014u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_officeEventID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174F87F0u;
    static constexpr ::std::uintptr_t kRva_m_GetOfficeEvent_b_u_0 = 0x174F9A70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GJEKKFJDCAJ__u_u_c_u_DisplayClass6_0_TypeDefinitionIndex = 85014u;
#pragma pack(push, 1)
class GJEKKFJDCAJ__u_u_c_u_DisplayClass6_0 : public ::Il2CppObject {
public:
    ::System::UInt32 officeEventID; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174F87F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJEKKFJDCAJ_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJEKKFJDCAJ_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetOfficeEvent_b_u_0 = ::System::Boolean (*)(void*, ::DLEBDFILNJC*, const ::MethodInfo*);
    struct Hook_m_GetOfficeEvent_b_u_0 { static constexpr ::std::uintptr_t rva = 0x174F9A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetOfficeEvent>b__0"; using Fn = Fn_m_GetOfficeEvent_b_u_0; };
    ::System::Boolean m_GetOfficeEvent_b_u_0(::DLEBDFILNJC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJEKKFJDCAJ_U_U_C_U_DISPLAYCLASS6_0_GETOFFICEEVENT_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::DLEBDFILNJC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJEKKFJDCAJ_U_U_C_U_DISPLAYCLASS6_0_GETOFFICEEVENT_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GJEKKFJDCAJ__u_u_c_u_DisplayClass6_0) == 0x18, "GJEKKFJDCAJ__u_u_c_u_DisplayClass6_0 size mismatch");
static_assert(offsetof(GJEKKFJDCAJ__u_u_c_u_DisplayClass6_0, officeEventID) == 0x10, "GJEKKFJDCAJ__u_u_c_u_DisplayClass6_0.officeEventID offset mismatch");
UNITYSDK_DIAG_POP
