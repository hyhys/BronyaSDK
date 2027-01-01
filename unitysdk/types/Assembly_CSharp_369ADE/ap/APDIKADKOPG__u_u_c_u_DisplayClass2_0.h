#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define APDIKADKOPG_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1767D210)
#define APDIKADKOPG_U_U_C_U_DISPLAYCLASS2_0_ONTASKBEGIN_B_0_OFFSET UNITYSDK_OFFSET(0x1767D510)

namespace offsets {
struct APDIKADKOPG__u_u_c_u_DisplayClass2_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55558u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_mainMissionList = 0x18u;
    static constexpr ::std::size_t kField_subMissionDisableRow = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1767D210u;
    static constexpr ::std::uintptr_t kRva_m_OnTaskBegin_b_u_0 = 0x1767D510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t APDIKADKOPG__u_u_c_u_DisplayClass2_0_TypeDefinitionIndex = 55558u;
#pragma pack(push, 1)
class APDIKADKOPG__u_u_c_u_DisplayClass2_0 : public ::Il2CppObject {
public:
    ::APDIKADKOPG* u_u_4_u_this; // 0x10
    ::Il2CppList<::System::UInt32>* mainMissionList; // 0x18
    ::RPG::GameCore::MissionDisableRow* subMissionDisableRow; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1767D210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APDIKADKOPG_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APDIKADKOPG_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnTaskBegin_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnTaskBegin_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1767D510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnTaskBegin>b__0"; using Fn = Fn_m_OnTaskBegin_b_u_0; };
    ::System::Void m_OnTaskBegin_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APDIKADKOPG_U_U_C_U_DISPLAYCLASS2_0_ONTASKBEGIN_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APDIKADKOPG_U_U_C_U_DISPLAYCLASS2_0_ONTASKBEGIN_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(APDIKADKOPG__u_u_c_u_DisplayClass2_0) == 0x28, "APDIKADKOPG__u_u_c_u_DisplayClass2_0 size mismatch");
static_assert(offsetof(APDIKADKOPG__u_u_c_u_DisplayClass2_0, u_u_4_u_this) == 0x10, "APDIKADKOPG__u_u_c_u_DisplayClass2_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(APDIKADKOPG__u_u_c_u_DisplayClass2_0, mainMissionList) == 0x18, "APDIKADKOPG__u_u_c_u_DisplayClass2_0.mainMissionList offset mismatch");
static_assert(offsetof(APDIKADKOPG__u_u_c_u_DisplayClass2_0, subMissionDisableRow) == 0x20, "APDIKADKOPG__u_u_c_u_DisplayClass2_0.subMissionDisableRow offset mismatch");
UNITYSDK_DIAG_POP
