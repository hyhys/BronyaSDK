#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KMHFELGIKAD_U_U_C_U_DISPLAYCLASS36_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC4A7CA0)
#define KMHFELGIKAD_U_U_C_U_DISPLAYCLASS36_0_UNEQUIPMIRACLESLOT_B_0_OFFSET UNITYSDK_OFFSET(0xC4A8A50)

namespace offsets {
struct KMHFELGIKAD__u_u_c_u_DisplayClass36_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85974u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_slotIndex = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC4A7CA0u;
    static constexpr ::std::uintptr_t kRva_m_UnequipMiracleSlot_b_u_0 = 0xC4A8A50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KMHFELGIKAD__u_u_c_u_DisplayClass36_0_TypeDefinitionIndex = 85974u;
#pragma pack(push, 1)
class KMHFELGIKAD__u_u_c_u_DisplayClass36_0 : public ::Il2CppObject {
public:
    ::KMHFELGIKAD* u_u_4_u_this; // 0x10
    ::System::Int32 slotIndex; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC4A7CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMHFELGIKAD_U_U_C_U_DISPLAYCLASS36_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMHFELGIKAD_U_U_C_U_DISPLAYCLASS36_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UnequipMiracleSlot_b_u_0 = ::RPG::Client::DiceyDungeon::DiceyDungeonChallengeLoadoutEditResult (*)(void*, const ::MethodInfo*);
    struct Hook_m_UnequipMiracleSlot_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC4A8A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<UnequipMiracleSlot>b__0"; using Fn = Fn_m_UnequipMiracleSlot_b_u_0; };
    ::RPG::Client::DiceyDungeon::DiceyDungeonChallengeLoadoutEditResult m_UnequipMiracleSlot_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMHFELGIKAD_U_U_C_U_DISPLAYCLASS36_0_UNEQUIPMIRACLESLOT_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceyDungeon::DiceyDungeonChallengeLoadoutEditResult (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMHFELGIKAD_U_U_C_U_DISPLAYCLASS36_0_UNEQUIPMIRACLESLOT_B_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KMHFELGIKAD__u_u_c_u_DisplayClass36_0) == 0x20, "KMHFELGIKAD__u_u_c_u_DisplayClass36_0 size mismatch");
static_assert(offsetof(KMHFELGIKAD__u_u_c_u_DisplayClass36_0, u_u_4_u_this) == 0x10, "KMHFELGIKAD__u_u_c_u_DisplayClass36_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(KMHFELGIKAD__u_u_c_u_DisplayClass36_0, slotIndex) == 0x18, "KMHFELGIKAD__u_u_c_u_DisplayClass36_0.slotIndex offset mismatch");
UNITYSDK_DIAG_POP
