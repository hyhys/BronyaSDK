#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EAKMNIMFGGK_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET UNITYSDK_OFFSET(0x14B11530)
#define EAKMNIMFGGK_U_U_C_U_DISPLAYCLASS5_0_ACTIVATETALENTPOINT_B_0_OFFSET UNITYSDK_OFFSET(0x14B11630)

namespace offsets {
struct EAKMNIMFGGK__u_u_c_u_DisplayClass5_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84898u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_talentPointID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x14B11530u;
    static constexpr ::std::uintptr_t kRva_m_ActivateTalentPoint_b_u_0 = 0x14B11630u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EAKMNIMFGGK__u_u_c_u_DisplayClass5_0_TypeDefinitionIndex = 84898u;
#pragma pack(push, 1)
class EAKMNIMFGGK__u_u_c_u_DisplayClass5_0 : public ::Il2CppObject {
public:
    ::EAKMNIMFGGK* u_u_4_u_this; // 0x10
    ::System::UInt32 talentPointID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x14B11530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAKMNIMFGGK_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAKMNIMFGGK_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ActivateTalentPoint_b_u_0 = ::System::Void (*)(void*, ::FKPKLHICPFO*, const ::MethodInfo*);
    struct Hook_m_ActivateTalentPoint_b_u_0 { static constexpr ::std::uintptr_t rva = 0x14B11630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ActivateTalentPoint>b__0"; using Fn = Fn_m_ActivateTalentPoint_b_u_0; };
    ::System::Void m_ActivateTalentPoint_b_u_0(::FKPKLHICPFO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAKMNIMFGGK_U_U_C_U_DISPLAYCLASS5_0_ACTIVATETALENTPOINT_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FKPKLHICPFO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAKMNIMFGGK_U_U_C_U_DISPLAYCLASS5_0_ACTIVATETALENTPOINT_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EAKMNIMFGGK__u_u_c_u_DisplayClass5_0) == 0x20, "EAKMNIMFGGK__u_u_c_u_DisplayClass5_0 size mismatch");
static_assert(offsetof(EAKMNIMFGGK__u_u_c_u_DisplayClass5_0, u_u_4_u_this) == 0x10, "EAKMNIMFGGK__u_u_c_u_DisplayClass5_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(EAKMNIMFGGK__u_u_c_u_DisplayClass5_0, talentPointID) == 0x18, "EAKMNIMFGGK__u_u_c_u_DisplayClass5_0.talentPointID offset mismatch");
UNITYSDK_DIAG_POP
