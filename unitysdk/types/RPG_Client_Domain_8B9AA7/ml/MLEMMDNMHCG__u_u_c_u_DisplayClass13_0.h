#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_Domain_8B9AA7/me/MechCraftEffectType.h"

#define MLEMMDNMHCG_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5371C0)
#define MLEMMDNMHCG_U_U_C_U_DISPLAYCLASS13_0_ITERATESORTEDACTIVETALENTEFFECTSOFTYPE_B_6_OFFSET UNITYSDK_OFFSET(0x1E5374A0)
#define MLEMMDNMHCG_U_U_C_U_DISPLAYCLASS13_0_ITERATESORTEDACTIVETALENTEFFECTSOFTYPE_B_7_OFFSET UNITYSDK_OFFSET(0x1E537560)

namespace offsets {
struct MLEMMDNMHCG__u_u_c_u_DisplayClass13_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43500u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_type = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E5371C0u;
    static constexpr ::std::uintptr_t kRva_u_u_IterateSortedActiveTalentEffectsOfType_b_u_6 = 0x1E5374A0u;
    static constexpr ::std::uintptr_t kRva_u_u_IterateSortedActiveTalentEffectsOfType_b_u_7 = 0x1E537560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MLEMMDNMHCG__u_u_c_u_DisplayClass13_0_TypeDefinitionIndex = 43500u;
#pragma pack(push, 1)
class MLEMMDNMHCG__u_u_c_u_DisplayClass13_0 : public ::Il2CppObject {
public:
    ::MLEMMDNMHCG* u_u_4_u_this; // 0x10
    ::RPG::Client::MechCraft::MechCraftEffectType type; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E5371C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLEMMDNMHCG_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLEMMDNMHCG_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_IterateSortedActiveTalentEffectsOfType_b_u_6 = ::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_IterateSortedActiveTalentEffectsOfType_b_u_6 { static constexpr ::std::uintptr_t rva = 0x1E5374A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_IterateSortedActiveTalentEffectsOfType>b__6"; using Fn = Fn_u_u_IterateSortedActiveTalentEffectsOfType_b_u_6; };
    ::Il2CppObject* u_u_IterateSortedActiveTalentEffectsOfType_b_u_6(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLEMMDNMHCG_U_U_C_U_DISPLAYCLASS13_0_ITERATESORTEDACTIVETALENTEFFECTSOFTYPE_B_6_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLEMMDNMHCG_U_U_C_U_DISPLAYCLASS13_0_ITERATESORTEDACTIVETALENTEFFECTSOFTYPE_B_6_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_IterateSortedActiveTalentEffectsOfType_b_u_7 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_IterateSortedActiveTalentEffectsOfType_b_u_7 { static constexpr ::std::uintptr_t rva = 0x1E537560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_IterateSortedActiveTalentEffectsOfType>b__7"; using Fn = Fn_u_u_IterateSortedActiveTalentEffectsOfType_b_u_7; };
    ::System::Boolean u_u_IterateSortedActiveTalentEffectsOfType_b_u_7(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLEMMDNMHCG_U_U_C_U_DISPLAYCLASS13_0_ITERATESORTEDACTIVETALENTEFFECTSOFTYPE_B_7_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLEMMDNMHCG_U_U_C_U_DISPLAYCLASS13_0_ITERATESORTEDACTIVETALENTEFFECTSOFTYPE_B_7_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MLEMMDNMHCG__u_u_c_u_DisplayClass13_0) == 0x20, "MLEMMDNMHCG__u_u_c_u_DisplayClass13_0 size mismatch");
static_assert(offsetof(MLEMMDNMHCG__u_u_c_u_DisplayClass13_0, u_u_4_u_this) == 0x10, "MLEMMDNMHCG__u_u_c_u_DisplayClass13_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(MLEMMDNMHCG__u_u_c_u_DisplayClass13_0, type) == 0x18, "MLEMMDNMHCG__u_u_c_u_DisplayClass13_0.type offset mismatch");
UNITYSDK_DIAG_POP
