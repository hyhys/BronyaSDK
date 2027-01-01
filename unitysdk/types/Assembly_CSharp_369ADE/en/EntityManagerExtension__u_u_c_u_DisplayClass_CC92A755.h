#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET UNITYSDK_OFFSET(0xFAC0CF0)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_U_U_C_U_DISPLAYCLASS11_0_CLIENTCREATESTILLNPC_B_0_OFFSET UNITYSDK_OFFSET(0xFAE2480)

namespace RPG::GameCore {
namespace offsets {
struct EntityManagerExtension__u_u_c_u_DisplayClass11_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60140u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_stillModelCmpt = 0x10u;
    static constexpr ::std::size_t kField_stillConfigData = 0x18u;
    static constexpr ::std::size_t kField_npcDef = 0x20u;
    static constexpr ::std::size_t kField_pEntityManager = 0x28u;
    static constexpr ::std::size_t kField_npcRow = 0x30u;
    static constexpr ::std::size_t kField_pEntity = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFAC0CF0u;
    static constexpr ::std::uintptr_t kRva_m_ClientCreateStillNPC_b_u_0 = 0xFAE2480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EntityManagerExtension__u_u_c_u_DisplayClass11_0_TypeDefinitionIndex = 60140u;
#pragma pack(push, 1)
class EntityManagerExtension__u_u_c_u_DisplayClass11_0 : public ::Il2CppObject {
public:
    ::JLOIJNFDOID* stillModelCmpt; // 0x10
    ::RPG::GameCore::LevelNPCStillConfigData* stillConfigData; // 0x18
    ::RPG::Client::MapNpcDef* npcDef; // 0x20
    ::RPG::GameCore::EntityManager* pEntityManager; // 0x28
    ::RPG::GameCore::NPCDataRow* npcRow; // 0x30
    ::RPG::GameCore::GameEntity* pEntity; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFAC0CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ClientCreateStillNPC_b_u_0 = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_ClientCreateStillNPC_b_u_0 { static constexpr ::std::uintptr_t rva = 0xFAE2480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ClientCreateStillNPC>b__0"; using Fn = Fn_m_ClientCreateStillNPC_b_u_0; };
    ::System::Void m_ClientCreateStillNPC_b_u_0(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_U_U_C_U_DISPLAYCLASS11_0_CLIENTCREATESTILLNPC_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_U_U_C_U_DISPLAYCLASS11_0_CLIENTCREATESTILLNPC_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EntityManagerExtension__u_u_c_u_DisplayClass11_0) == 0x40, "EntityManagerExtension__u_u_c_u_DisplayClass11_0 size mismatch");
static_assert(offsetof(EntityManagerExtension__u_u_c_u_DisplayClass11_0, stillModelCmpt) == 0x10, "EntityManagerExtension__u_u_c_u_DisplayClass11_0.stillModelCmpt offset mismatch");
static_assert(offsetof(EntityManagerExtension__u_u_c_u_DisplayClass11_0, stillConfigData) == 0x18, "EntityManagerExtension__u_u_c_u_DisplayClass11_0.stillConfigData offset mismatch");
static_assert(offsetof(EntityManagerExtension__u_u_c_u_DisplayClass11_0, npcDef) == 0x20, "EntityManagerExtension__u_u_c_u_DisplayClass11_0.npcDef offset mismatch");
static_assert(offsetof(EntityManagerExtension__u_u_c_u_DisplayClass11_0, pEntityManager) == 0x28, "EntityManagerExtension__u_u_c_u_DisplayClass11_0.pEntityManager offset mismatch");
static_assert(offsetof(EntityManagerExtension__u_u_c_u_DisplayClass11_0, npcRow) == 0x30, "EntityManagerExtension__u_u_c_u_DisplayClass11_0.npcRow offset mismatch");
static_assert(offsetof(EntityManagerExtension__u_u_c_u_DisplayClass11_0, pEntity) == 0x38, "EntityManagerExtension__u_u_c_u_DisplayClass11_0.pEntity offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
