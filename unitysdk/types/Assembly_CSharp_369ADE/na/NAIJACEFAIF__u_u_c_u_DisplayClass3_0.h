#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NAIJACEFAIF_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCAC0600)
#define NAIJACEFAIF_U_U_C_U_DISPLAYCLASS3_0_ONTASKBEGIN_B_0_OFFSET UNITYSDK_OFFSET(0xCAC11B0)

namespace offsets {
struct NAIJACEFAIF__u_u_c_u_DisplayClass3_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54581u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_source = 0x10u;
    static constexpr ::std::size_t kField_target = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCAC0600u;
    static constexpr ::std::uintptr_t kRva_m_OnTaskBegin_b_u_0 = 0xCAC11B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NAIJACEFAIF__u_u_c_u_DisplayClass3_0_TypeDefinitionIndex = 54581u;
#pragma pack(push, 1)
class NAIJACEFAIF__u_u_c_u_DisplayClass3_0 : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* source; // 0x10
    ::RPG::GameCore::GameEntity* target; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCAC0600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAIJACEFAIF_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAIJACEFAIF_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnTaskBegin_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnTaskBegin_b_u_0 { static constexpr ::std::uintptr_t rva = 0xCAC11B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnTaskBegin>b__0"; using Fn = Fn_m_OnTaskBegin_b_u_0; };
    ::System::Void m_OnTaskBegin_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAIJACEFAIF_U_U_C_U_DISPLAYCLASS3_0_ONTASKBEGIN_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAIJACEFAIF_U_U_C_U_DISPLAYCLASS3_0_ONTASKBEGIN_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NAIJACEFAIF__u_u_c_u_DisplayClass3_0) == 0x20, "NAIJACEFAIF__u_u_c_u_DisplayClass3_0 size mismatch");
static_assert(offsetof(NAIJACEFAIF__u_u_c_u_DisplayClass3_0, source) == 0x10, "NAIJACEFAIF__u_u_c_u_DisplayClass3_0.source offset mismatch");
static_assert(offsetof(NAIJACEFAIF__u_u_c_u_DisplayClass3_0, target) == 0x18, "NAIJACEFAIF__u_u_c_u_DisplayClass3_0.target offset mismatch");
UNITYSDK_DIAG_POP
