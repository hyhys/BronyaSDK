#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCHALLENGELEVELCONTROL_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDF5ACE0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCHALLENGELEVELCONTROL_U_U_C_U_DISPLAYCLASS12_0_POPULATING_B_8_OFFSET UNITYSDK_OFFSET(0xDF5B280)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCHALLENGELEVELCONTROL_U_U_C_U_DISPLAYCLASS12_0_POPULATING_B_11_OFFSET UNITYSDK_OFFSET(0xDF5B320)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCHALLENGELEVELCONTROL_U_U_C_U_DISPLAYCLASS12_0_POPULATING_B_9_OFFSET UNITYSDK_OFFSET(0xDF5B360)

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct DiceyDungeonLevelSelectChallengeLevelControl__u_u_c_u_DisplayClass12_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86469u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_u_u_9_u_11 = 0x18u;
    static constexpr ::std::size_t kField_stateCtrl = 0x20u;
    static constexpr ::std::size_t kField_starIndex = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDF5ACE0u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_8 = 0xDF5B280u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_11 = 0xDF5B320u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_9 = 0xDF5B360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceyDungeonLevelSelectChallengeLevelControl__u_u_c_u_DisplayClass12_0_TypeDefinitionIndex = 86469u;
#pragma pack(push, 1)
class DiceyDungeonLevelSelectChallengeLevelControl__u_u_c_u_DisplayClass12_0 : public ::Il2CppObject {
public:
    ::RPG::Client::DiceyDungeon::DiceyDungeonLevelSelectChallengeLevelControl* u_u_4_u_this; // 0x10
    ::Il2CppObject* u_u_9_u_11; // 0x18
    ::RPG::Client::UIStateCtrl* stateCtrl; // 0x20
    ::System::UInt32 starIndex; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDF5ACE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCHALLENGELEVELCONTROL_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCHALLENGELEVELCONTROL_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_8 = ::Il2CppObject* (*)(void*, ::ACNFPCPBLPN*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_8 { static constexpr ::std::uintptr_t rva = 0xDF5B280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__8"; using Fn = Fn_u_u_Populating_b_u_8; };
    ::Il2CppObject* u_u_Populating_b_u_8(::ACNFPCPBLPN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCHALLENGELEVELCONTROL_U_U_C_U_DISPLAYCLASS12_0_POPULATING_B_8_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::ACNFPCPBLPN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCHALLENGELEVELCONTROL_U_U_C_U_DISPLAYCLASS12_0_POPULATING_B_8_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_11 = ::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_11 { static constexpr ::std::uintptr_t rva = 0xDF5B320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__11"; using Fn = Fn_u_u_Populating_b_u_11; };
    ::System::String* u_u_Populating_b_u_11(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCHALLENGELEVELCONTROL_U_U_C_U_DISPLAYCLASS12_0_POPULATING_B_11_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCHALLENGELEVELCONTROL_U_U_C_U_DISPLAYCLASS12_0_POPULATING_B_11_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_9 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_9 { static constexpr ::std::uintptr_t rva = 0xDF5B360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__9"; using Fn = Fn_u_u_Populating_b_u_9; };
    ::System::Boolean u_u_Populating_b_u_9(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCHALLENGELEVELCONTROL_U_U_C_U_DISPLAYCLASS12_0_POPULATING_B_9_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCHALLENGELEVELCONTROL_U_U_C_U_DISPLAYCLASS12_0_POPULATING_B_9_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceyDungeonLevelSelectChallengeLevelControl__u_u_c_u_DisplayClass12_0) == 0x30, "DiceyDungeonLevelSelectChallengeLevelControl__u_u_c_u_DisplayClass12_0 size mismatch");
static_assert(offsetof(DiceyDungeonLevelSelectChallengeLevelControl__u_u_c_u_DisplayClass12_0, u_u_4_u_this) == 0x10, "DiceyDungeonLevelSelectChallengeLevelControl__u_u_c_u_DisplayClass12_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(DiceyDungeonLevelSelectChallengeLevelControl__u_u_c_u_DisplayClass12_0, u_u_9_u_11) == 0x18, "DiceyDungeonLevelSelectChallengeLevelControl__u_u_c_u_DisplayClass12_0.u_u_9_u_11 offset mismatch");
static_assert(offsetof(DiceyDungeonLevelSelectChallengeLevelControl__u_u_c_u_DisplayClass12_0, stateCtrl) == 0x20, "DiceyDungeonLevelSelectChallengeLevelControl__u_u_c_u_DisplayClass12_0.stateCtrl offset mismatch");
static_assert(offsetof(DiceyDungeonLevelSelectChallengeLevelControl__u_u_c_u_DisplayClass12_0, starIndex) == 0x28, "DiceyDungeonLevelSelectChallengeLevelControl__u_u_c_u_DisplayClass12_0.starIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceyDungeon
