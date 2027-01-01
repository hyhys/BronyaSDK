#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_U_U_C_U_DISPLAYCLASS96_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDF84060)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_U_U_C_U_DISPLAYCLASS96_0_PLAYPREPAREITEMSASYNC_B_0_OFFSET UNITYSDK_OFFSET(0xDF84070)

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct MonoDiceyDungeonBattlePage__u_u_c_u_DisplayClass96_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86292u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_itemIn = 0x10u;
    static constexpr ::std::size_t kField_completed = 0x18u;
    static constexpr ::std::size_t kField_cancellationToken = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDF84060u;
    static constexpr ::std::uintptr_t kRva_u_u_PlayPrepareItemsAsync_b_u_0 = 0xDF84070u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoDiceyDungeonBattlePage__u_u_c_u_DisplayClass96_0_TypeDefinitionIndex = 86292u;
#pragma pack(push, 1)
class MonoDiceyDungeonBattlePage__u_u_c_u_DisplayClass96_0 : public ::Il2CppObject {
public:
    ::Cysharp::Threading::Tasks::UniTaskCompletionSource* itemIn; // 0x10
    ::Cysharp::Threading::Tasks::UniTaskCompletionSource* completed; // 0x18
    ::System::Threading::CancellationToken cancellationToken; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDF84060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_U_U_C_U_DISPLAYCLASS96_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_U_U_C_U_DISPLAYCLASS96_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_PlayPrepareItemsAsync_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_PlayPrepareItemsAsync_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDF84070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_PlayPrepareItemsAsync>b__0"; using Fn = Fn_u_u_PlayPrepareItemsAsync_b_u_0; };
    ::System::Void u_u_PlayPrepareItemsAsync_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_U_U_C_U_DISPLAYCLASS96_0_PLAYPREPAREITEMSASYNC_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_U_U_C_U_DISPLAYCLASS96_0_PLAYPREPAREITEMSASYNC_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoDiceyDungeonBattlePage__u_u_c_u_DisplayClass96_0) == 0x28, "MonoDiceyDungeonBattlePage__u_u_c_u_DisplayClass96_0 size mismatch");
static_assert(offsetof(MonoDiceyDungeonBattlePage__u_u_c_u_DisplayClass96_0, itemIn) == 0x10, "MonoDiceyDungeonBattlePage__u_u_c_u_DisplayClass96_0.itemIn offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattlePage__u_u_c_u_DisplayClass96_0, completed) == 0x18, "MonoDiceyDungeonBattlePage__u_u_c_u_DisplayClass96_0.completed offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattlePage__u_u_c_u_DisplayClass96_0, cancellationToken) == 0x20, "MonoDiceyDungeonBattlePage__u_u_c_u_DisplayClass96_0.cancellationToken offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceyDungeon
