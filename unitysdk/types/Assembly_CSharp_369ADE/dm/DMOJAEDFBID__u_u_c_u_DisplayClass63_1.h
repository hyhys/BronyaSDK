#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DMOJAEDFBID_U_U_C_U_DISPLAYCLASS63_1_CTOR_OFFSET UNITYSDK_OFFSET(0x11CD15D0)
#define DMOJAEDFBID_U_U_C_U_DISPLAYCLASS63_1_SETUPMODIFIERHINTS_B_3_OFFSET UNITYSDK_OFFSET(0x11CD1640)

namespace offsets {
struct DMOJAEDFBID__u_u_c_u_DisplayClass63_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74508u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_modifier = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x11CD15D0u;
    static constexpr ::std::uintptr_t kRva_u_u_SetupModifierHints_b_u_3 = 0x11CD1640u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DMOJAEDFBID__u_u_c_u_DisplayClass63_1_TypeDefinitionIndex = 74508u;
#pragma pack(push, 1)
class DMOJAEDFBID__u_u_c_u_DisplayClass63_1 : public ::Il2CppObject {
public:
    ::RPG::GameCore::TurnBasedModifierInstance* modifier; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x11CD15D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMOJAEDFBID_U_U_C_U_DISPLAYCLASS63_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMOJAEDFBID_U_U_C_U_DISPLAYCLASS63_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_SetupModifierHints_b_u_3 = ::MEDGOLOBNJM* (*)(void*, ::RPG::GameCore::ModifierHint*, const ::MethodInfo*);
    struct Hook_u_u_SetupModifierHints_b_u_3 { static constexpr ::std::uintptr_t rva = 0x11CD1640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SetupModifierHints>b__3"; using Fn = Fn_u_u_SetupModifierHints_b_u_3; };
    ::MEDGOLOBNJM* u_u_SetupModifierHints_b_u_3(::RPG::GameCore::ModifierHint* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMOJAEDFBID_U_U_C_U_DISPLAYCLASS63_1_SETUPMODIFIERHINTS_B_3_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MEDGOLOBNJM* (*)(void*, ::RPG::GameCore::ModifierHint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMOJAEDFBID_U_U_C_U_DISPLAYCLASS63_1_SETUPMODIFIERHINTS_B_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DMOJAEDFBID__u_u_c_u_DisplayClass63_1) == 0x18, "DMOJAEDFBID__u_u_c_u_DisplayClass63_1 size mismatch");
static_assert(offsetof(DMOJAEDFBID__u_u_c_u_DisplayClass63_1, modifier) == 0x10, "DMOJAEDFBID__u_u_c_u_DisplayClass63_1.modifier offset mismatch");
UNITYSDK_DIAG_POP
