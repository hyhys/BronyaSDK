#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREMODELHOST_U_U_C_U_DISPLAYCLASS15_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDF48A40)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREMODELHOST_U_U_C_U_DISPLAYCLASS15_0_START_B_0_OFFSET UNITYSDK_OFFSET(0xDF498D0)

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct DiceyDungeonGenreModelHost__u_u_c_u_DisplayClass15_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86454u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_initialAvatarID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDF48A40u;
    static constexpr ::std::uintptr_t kRva_m_Start_b_u_0 = 0xDF498D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceyDungeonGenreModelHost__u_u_c_u_DisplayClass15_0_TypeDefinitionIndex = 86454u;
#pragma pack(push, 1)
class DiceyDungeonGenreModelHost__u_u_c_u_DisplayClass15_0 : public ::Il2CppObject {
public:
    ::RPG::Client::DiceyDungeon::DiceyDungeonGenreModelHost* u_u_4_u_this; // 0x10
    ::System::UInt32 initialAvatarID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDF48A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREMODELHOST_U_U_C_U_DISPLAYCLASS15_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREMODELHOST_U_U_C_U_DISPLAYCLASS15_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Start_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Start_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDF498D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Start>b__0"; using Fn = Fn_m_Start_b_u_0; };
    ::System::Void m_Start_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREMODELHOST_U_U_C_U_DISPLAYCLASS15_0_START_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREMODELHOST_U_U_C_U_DISPLAYCLASS15_0_START_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceyDungeonGenreModelHost__u_u_c_u_DisplayClass15_0) == 0x20, "DiceyDungeonGenreModelHost__u_u_c_u_DisplayClass15_0 size mismatch");
static_assert(offsetof(DiceyDungeonGenreModelHost__u_u_c_u_DisplayClass15_0, u_u_4_u_this) == 0x10, "DiceyDungeonGenreModelHost__u_u_c_u_DisplayClass15_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(DiceyDungeonGenreModelHost__u_u_c_u_DisplayClass15_0, initialAvatarID) == 0x18, "DiceyDungeonGenreModelHost__u_u_c_u_DisplayClass15_0.initialAvatarID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceyDungeon
