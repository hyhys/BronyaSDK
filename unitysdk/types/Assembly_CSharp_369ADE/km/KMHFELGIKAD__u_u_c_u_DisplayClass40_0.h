#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KMHFELGIKAD_U_U_C_U_DISPLAYCLASS40_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC4A7DE0)
#define KMHFELGIKAD_U_U_C_U_DISPLAYCLASS40_0_TOGGLE_B_0_OFFSET UNITYSDK_OFFSET(0xC4A8AE0)

namespace offsets {
struct KMHFELGIKAD__u_u_c_u_DisplayClass40_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85975u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_unequipSlot = 0x10u;
    static constexpr ::std::size_t kField_equip = 0x18u;
    static constexpr ::std::size_t kField_slots = 0x20u;
    static constexpr ::std::size_t kField_targetID = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC4A7DE0u;
    static constexpr ::std::uintptr_t kRva_u_u_Toggle_b_u_0 = 0xC4A8AE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KMHFELGIKAD__u_u_c_u_DisplayClass40_0_TypeDefinitionIndex = 85975u;
#pragma pack(push, 1)
class KMHFELGIKAD__u_u_c_u_DisplayClass40_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* unequipSlot; // 0x10
    ::Il2CppObject* equip; // 0x18
    ::Il2CppObject* slots; // 0x20
    ::System::UInt32 targetID; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC4A7DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMHFELGIKAD_U_U_C_U_DISPLAYCLASS40_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMHFELGIKAD_U_U_C_U_DISPLAYCLASS40_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_Toggle_b_u_0 = ::RPG::Client::DiceyDungeon::DiceyDungeonChallengeLoadoutEditResult (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_Toggle_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC4A8AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Toggle>b__0"; using Fn = Fn_u_u_Toggle_b_u_0; };
    ::RPG::Client::DiceyDungeon::DiceyDungeonChallengeLoadoutEditResult u_u_Toggle_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMHFELGIKAD_U_U_C_U_DISPLAYCLASS40_0_TOGGLE_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceyDungeon::DiceyDungeonChallengeLoadoutEditResult (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMHFELGIKAD_U_U_C_U_DISPLAYCLASS40_0_TOGGLE_B_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KMHFELGIKAD__u_u_c_u_DisplayClass40_0) == 0x30, "KMHFELGIKAD__u_u_c_u_DisplayClass40_0 size mismatch");
static_assert(offsetof(KMHFELGIKAD__u_u_c_u_DisplayClass40_0, unequipSlot) == 0x10, "KMHFELGIKAD__u_u_c_u_DisplayClass40_0.unequipSlot offset mismatch");
static_assert(offsetof(KMHFELGIKAD__u_u_c_u_DisplayClass40_0, equip) == 0x18, "KMHFELGIKAD__u_u_c_u_DisplayClass40_0.equip offset mismatch");
static_assert(offsetof(KMHFELGIKAD__u_u_c_u_DisplayClass40_0, slots) == 0x20, "KMHFELGIKAD__u_u_c_u_DisplayClass40_0.slots offset mismatch");
static_assert(offsetof(KMHFELGIKAD__u_u_c_u_DisplayClass40_0, targetID) == 0x28, "KMHFELGIKAD__u_u_c_u_DisplayClass40_0.targetID offset mismatch");
UNITYSDK_DIAG_POP
