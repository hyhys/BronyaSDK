#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PCOECPCKLEG_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1E7B0E50)
#define PCOECPCKLEG_U_U_C_U_DISPLAYCLASS7_0_ADDBUFF_B_0_OFFSET UNITYSDK_OFFSET(0x1E7B1360)

namespace offsets {
struct PCOECPCKLEG__u_u_c_u_DisplayClass7_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38877u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_buffConfig = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E7B0E50u;
    static constexpr ::std::uintptr_t kRva_m_AddBuff_b_u_0 = 0x1E7B1360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PCOECPCKLEG__u_u_c_u_DisplayClass7_0_TypeDefinitionIndex = 38877u;
#pragma pack(push, 1)
class PCOECPCKLEG__u_u_c_u_DisplayClass7_0 : public ::Il2CppObject {
public:
    ::RPG::GameCore::CakeRaceBuffConfig* buffConfig; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E7B0E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCOECPCKLEG_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCOECPCKLEG_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddBuff_b_u_0 = ::System::Boolean (*)(void*, ::ENDEAPMHAOI*, const ::MethodInfo*);
    struct Hook_m_AddBuff_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1E7B1360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AddBuff>b__0"; using Fn = Fn_m_AddBuff_b_u_0; };
    ::System::Boolean m_AddBuff_b_u_0(::ENDEAPMHAOI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCOECPCKLEG_U_U_C_U_DISPLAYCLASS7_0_ADDBUFF_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::ENDEAPMHAOI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCOECPCKLEG_U_U_C_U_DISPLAYCLASS7_0_ADDBUFF_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PCOECPCKLEG__u_u_c_u_DisplayClass7_0) == 0x18, "PCOECPCKLEG__u_u_c_u_DisplayClass7_0 size mismatch");
static_assert(offsetof(PCOECPCKLEG__u_u_c_u_DisplayClass7_0, buffConfig) == 0x10, "PCOECPCKLEG__u_u_c_u_DisplayClass7_0.buffConfig offset mismatch");
UNITYSDK_DIAG_POP
