#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_U_U_C_U_DISPLAYCLASS19_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDFB92A0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_U_U_C_U_DISPLAYCLASS19_0_QUEUEENEMYENTRY_B_0_OFFSET UNITYSDK_OFFSET(0xDFBB550)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_U_U_C_U_DISPLAYCLASS19_0_QUEUEENEMYENTRY_B_1_OFFSET UNITYSDK_OFFSET(0xDFBB610)

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct MonoDiceyDungeonPendingActionList__u_u_c_u_DisplayClass19_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86351u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_play = 0x18u;
    static constexpr ::std::size_t kField_cancellationToken = 0x20u;
    static constexpr ::std::size_t kField_generation = 0x28u;
    static constexpr ::std::size_t kField_actionItemID = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDFB92A0u;
    static constexpr ::std::uintptr_t kRva_m_QueueEnemyEntry_b_u_0 = 0xDFBB550u;
    static constexpr ::std::uintptr_t kRva_m_QueueEnemyEntry_b_u_1 = 0xDFBB610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoDiceyDungeonPendingActionList__u_u_c_u_DisplayClass19_0_TypeDefinitionIndex = 86351u;
#pragma pack(push, 1)
class MonoDiceyDungeonPendingActionList__u_u_c_u_DisplayClass19_0 : public ::Il2CppObject {
public:
    ::RPG::Client::DiceyDungeon::MonoDiceyDungeonPendingActionList* u_u_4_u_this; // 0x10
    ::DCHMIMANDOP* play; // 0x18
    ::System::Threading::CancellationToken cancellationToken; // 0x20
    ::System::Int32 generation; // 0x28
    ::System::Int32 actionItemID; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDFB92A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_U_U_C_U_DISPLAYCLASS19_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_U_U_C_U_DISPLAYCLASS19_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_QueueEnemyEntry_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_QueueEnemyEntry_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDFBB550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<QueueEnemyEntry>b__0"; using Fn = Fn_m_QueueEnemyEntry_b_u_0; };
    ::System::Void m_QueueEnemyEntry_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_U_U_C_U_DISPLAYCLASS19_0_QUEUEENEMYENTRY_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_U_U_C_U_DISPLAYCLASS19_0_QUEUEENEMYENTRY_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_QueueEnemyEntry_b_u_1 = ::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*);
    struct Hook_m_QueueEnemyEntry_b_u_1 { static constexpr ::std::uintptr_t rva = 0xDFBB610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<QueueEnemyEntry>b__1"; using Fn = Fn_m_QueueEnemyEntry_b_u_1; };
    ::Cysharp::Threading::Tasks::UniTask m_QueueEnemyEntry_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_U_U_C_U_DISPLAYCLASS19_0_QUEUEENEMYENTRY_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_U_U_C_U_DISPLAYCLASS19_0_QUEUEENEMYENTRY_B_1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoDiceyDungeonPendingActionList__u_u_c_u_DisplayClass19_0) == 0x30, "MonoDiceyDungeonPendingActionList__u_u_c_u_DisplayClass19_0 size mismatch");
static_assert(offsetof(MonoDiceyDungeonPendingActionList__u_u_c_u_DisplayClass19_0, u_u_4_u_this) == 0x10, "MonoDiceyDungeonPendingActionList__u_u_c_u_DisplayClass19_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(MonoDiceyDungeonPendingActionList__u_u_c_u_DisplayClass19_0, play) == 0x18, "MonoDiceyDungeonPendingActionList__u_u_c_u_DisplayClass19_0.play offset mismatch");
static_assert(offsetof(MonoDiceyDungeonPendingActionList__u_u_c_u_DisplayClass19_0, cancellationToken) == 0x20, "MonoDiceyDungeonPendingActionList__u_u_c_u_DisplayClass19_0.cancellationToken offset mismatch");
static_assert(offsetof(MonoDiceyDungeonPendingActionList__u_u_c_u_DisplayClass19_0, generation) == 0x28, "MonoDiceyDungeonPendingActionList__u_u_c_u_DisplayClass19_0.generation offset mismatch");
static_assert(offsetof(MonoDiceyDungeonPendingActionList__u_u_c_u_DisplayClass19_0, actionItemID) == 0x2C, "MonoDiceyDungeonPendingActionList__u_u_c_u_DisplayClass19_0.actionItemID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceyDungeon
