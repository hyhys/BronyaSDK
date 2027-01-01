#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTSTORYTABCONTENTCONTROL_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDF615E0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTSTORYTABCONTENTCONTROL_U_U_C_U_DISPLAYCLASS4_0_BINDENEMYBGS_B_0_OFFSET UNITYSDK_OFFSET(0xDF61780)

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct DiceyDungeonLevelSelectStoryTabContentControl__u_u_c_u_DisplayClass4_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86480u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_index = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDF615E0u;
    static constexpr ::std::uintptr_t kRva_u_u_BindEnemyBgs_b_u_0 = 0xDF61780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceyDungeonLevelSelectStoryTabContentControl__u_u_c_u_DisplayClass4_0_TypeDefinitionIndex = 86480u;
#pragma pack(push, 1)
class DiceyDungeonLevelSelectStoryTabContentControl__u_u_c_u_DisplayClass4_0 : public ::Il2CppObject {
public:
    ::System::Int32 index; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDF615E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTSTORYTABCONTENTCONTROL_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTSTORYTABCONTENTCONTROL_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_BindEnemyBgs_b_u_0 = ::KMLEEEFFDAB* (*)(void*, ::LJDBCAJINAP*, const ::MethodInfo*);
    struct Hook_u_u_BindEnemyBgs_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDF61780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_BindEnemyBgs>b__0"; using Fn = Fn_u_u_BindEnemyBgs_b_u_0; };
    ::KMLEEEFFDAB* u_u_BindEnemyBgs_b_u_0(::LJDBCAJINAP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTSTORYTABCONTENTCONTROL_U_U_C_U_DISPLAYCLASS4_0_BINDENEMYBGS_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KMLEEEFFDAB* (*)(void*, ::LJDBCAJINAP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTSTORYTABCONTENTCONTROL_U_U_C_U_DISPLAYCLASS4_0_BINDENEMYBGS_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceyDungeonLevelSelectStoryTabContentControl__u_u_c_u_DisplayClass4_0) == 0x18, "DiceyDungeonLevelSelectStoryTabContentControl__u_u_c_u_DisplayClass4_0 size mismatch");
static_assert(offsetof(DiceyDungeonLevelSelectStoryTabContentControl__u_u_c_u_DisplayClass4_0, index) == 0x10, "DiceyDungeonLevelSelectStoryTabContentControl__u_u_c_u_DisplayClass4_0.index offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceyDungeon
