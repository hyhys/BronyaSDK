#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREMODELHOST_U_U_C_U_DISPLAYCLASS19_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDF492B0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREMODELHOST_U_U_C_U_DISPLAYCLASS19_0_LOADAVATARMODEL_B_0_OFFSET UNITYSDK_OFFSET(0xDF49900)

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct DiceyDungeonGenreModelHost__u_u_c_u_DisplayClass19_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86455u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_onCompleted = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_config = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDF492B0u;
    static constexpr ::std::uintptr_t kRva_u_u_LoadAvatarModel_b_u_0 = 0xDF49900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceyDungeonGenreModelHost__u_u_c_u_DisplayClass19_0_TypeDefinitionIndex = 86455u;
#pragma pack(push, 1)
class DiceyDungeonGenreModelHost__u_u_c_u_DisplayClass19_0 : public ::Il2CppObject {
public:
    ::System::Action* onCompleted; // 0x10
    ::RPG::Client::DiceyDungeon::DiceyDungeonGenreModelHost* u_u_4_u_this; // 0x18
    ::JDJIDCGFMNA* config; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDF492B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREMODELHOST_U_U_C_U_DISPLAYCLASS19_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREMODELHOST_U_U_C_U_DISPLAYCLASS19_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_LoadAvatarModel_b_u_0 = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_u_u_LoadAvatarModel_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDF49900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_LoadAvatarModel>b__0"; using Fn = Fn_u_u_LoadAvatarModel_b_u_0; };
    ::System::Void u_u_LoadAvatarModel_b_u_0(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREMODELHOST_U_U_C_U_DISPLAYCLASS19_0_LOADAVATARMODEL_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREMODELHOST_U_U_C_U_DISPLAYCLASS19_0_LOADAVATARMODEL_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceyDungeonGenreModelHost__u_u_c_u_DisplayClass19_0) == 0x28, "DiceyDungeonGenreModelHost__u_u_c_u_DisplayClass19_0 size mismatch");
static_assert(offsetof(DiceyDungeonGenreModelHost__u_u_c_u_DisplayClass19_0, onCompleted) == 0x10, "DiceyDungeonGenreModelHost__u_u_c_u_DisplayClass19_0.onCompleted offset mismatch");
static_assert(offsetof(DiceyDungeonGenreModelHost__u_u_c_u_DisplayClass19_0, u_u_4_u_this) == 0x18, "DiceyDungeonGenreModelHost__u_u_c_u_DisplayClass19_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(DiceyDungeonGenreModelHost__u_u_c_u_DisplayClass19_0, config) == 0x20, "DiceyDungeonGenreModelHost__u_u_c_u_DisplayClass19_0.config offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceyDungeon
