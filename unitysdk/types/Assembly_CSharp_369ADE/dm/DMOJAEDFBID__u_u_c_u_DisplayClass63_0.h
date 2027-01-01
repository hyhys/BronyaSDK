#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DMOJAEDFBID_U_U_C_U_DISPLAYCLASS63_0_CTOR_OFFSET UNITYSDK_OFFSET(0x11CCFAD0)
#define DMOJAEDFBID_U_U_C_U_DISPLAYCLASS63_0_SETUPMODIFIERHINTS_B_0_OFFSET UNITYSDK_OFFSET(0x11CD1490)
#define DMOJAEDFBID_U_U_C_U_DISPLAYCLASS63_0_SETUPMODIFIERHINTS_B_2_OFFSET UNITYSDK_OFFSET(0x11CD15E0)

namespace offsets {
struct DMOJAEDFBID__u_u_c_u_DisplayClass63_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74507u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_displayData = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x11CCFAD0u;
    static constexpr ::std::uintptr_t kRva_u_u_SetupModifierHints_b_u_0 = 0x11CD1490u;
    static constexpr ::std::uintptr_t kRva_u_u_SetupModifierHints_b_u_2 = 0x11CD15E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DMOJAEDFBID__u_u_c_u_DisplayClass63_0_TypeDefinitionIndex = 74507u;
#pragma pack(push, 1)
class DMOJAEDFBID__u_u_c_u_DisplayClass63_0 : public ::Il2CppObject {
public:
    ::Il2CppList<::MEDGOLOBNJM*>* displayData; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x11CCFAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMOJAEDFBID_U_U_C_U_DISPLAYCLASS63_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMOJAEDFBID_U_U_C_U_DISPLAYCLASS63_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_SetupModifierHints_b_u_0 = ::System::Void (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*);
    struct Hook_u_u_SetupModifierHints_b_u_0 { static constexpr ::std::uintptr_t rva = 0x11CD1490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SetupModifierHints>b__0"; using Fn = Fn_u_u_SetupModifierHints_b_u_0; };
    ::System::Void u_u_SetupModifierHints_b_u_0(::RPG::GameCore::TurnBasedModifierInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMOJAEDFBID_U_U_C_U_DISPLAYCLASS63_0_SETUPMODIFIERHINTS_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMOJAEDFBID_U_U_C_U_DISPLAYCLASS63_0_SETUPMODIFIERHINTS_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_SetupModifierHints_b_u_2 = ::System::Void (*)(void*, ::PIOGONCBKIF*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_SetupModifierHints_b_u_2 { static constexpr ::std::uintptr_t rva = 0x11CD15E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SetupModifierHints>b__2"; using Fn = Fn_u_u_SetupModifierHints_b_u_2; };
    ::System::Void u_u_SetupModifierHints_b_u_2(::PIOGONCBKIF* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMOJAEDFBID_U_U_C_U_DISPLAYCLASS63_0_SETUPMODIFIERHINTS_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PIOGONCBKIF*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMOJAEDFBID_U_U_C_U_DISPLAYCLASS63_0_SETUPMODIFIERHINTS_B_2_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DMOJAEDFBID__u_u_c_u_DisplayClass63_0) == 0x18, "DMOJAEDFBID__u_u_c_u_DisplayClass63_0 size mismatch");
static_assert(offsetof(DMOJAEDFBID__u_u_c_u_DisplayClass63_0, displayData) == 0x10, "DMOJAEDFBID__u_u_c_u_DisplayClass63_0.displayData offset mismatch");
UNITYSDK_DIAG_POP
