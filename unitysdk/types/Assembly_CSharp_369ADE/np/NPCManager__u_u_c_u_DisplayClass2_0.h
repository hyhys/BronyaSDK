#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_NPCMANAGER_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET UNITYSDK_OFFSET(0xED300E0)
#define RPG_CLIENT_NPCMANAGER_U_U_C_U_DISPLAYCLASS2_0_CREATENPC_B_0_OFFSET UNITYSDK_OFFSET(0xED36AB0)

namespace RPG::Client {
namespace offsets {
struct NPCManager__u_u_c_u_DisplayClass2_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63200u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_npcDef = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_pAdventurePhase = 0x20u;
    static constexpr ::std::size_t kField_onLoadFinish = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED300E0u;
    static constexpr ::std::uintptr_t kRva_m_CreateNPC_b_u_0 = 0xED36AB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NPCManager__u_u_c_u_DisplayClass2_0_TypeDefinitionIndex = 63200u;
#pragma pack(push, 1)
class NPCManager__u_u_c_u_DisplayClass2_0 : public ::Il2CppObject {
public:
    ::RPG::Client::MapNpcDef* npcDef; // 0x10
    ::RPG::Client::NPCManager* u_u_4_u_this; // 0x18
    ::RPG::Client::AdventurePhase* pAdventurePhase; // 0x20
    ::Il2CppObject* onLoadFinish; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED300E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NPCMANAGER_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NPCMANAGER_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateNPC_b_u_0 = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_CreateNPC_b_u_0 { static constexpr ::std::uintptr_t rva = 0xED36AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CreateNPC>b__0"; using Fn = Fn_m_CreateNPC_b_u_0; };
    ::System::Void m_CreateNPC_b_u_0(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NPCMANAGER_U_U_C_U_DISPLAYCLASS2_0_CREATENPC_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NPCMANAGER_U_U_C_U_DISPLAYCLASS2_0_CREATENPC_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NPCManager__u_u_c_u_DisplayClass2_0) == 0x30, "NPCManager__u_u_c_u_DisplayClass2_0 size mismatch");
static_assert(offsetof(NPCManager__u_u_c_u_DisplayClass2_0, npcDef) == 0x10, "NPCManager__u_u_c_u_DisplayClass2_0.npcDef offset mismatch");
static_assert(offsetof(NPCManager__u_u_c_u_DisplayClass2_0, u_u_4_u_this) == 0x18, "NPCManager__u_u_c_u_DisplayClass2_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(NPCManager__u_u_c_u_DisplayClass2_0, pAdventurePhase) == 0x20, "NPCManager__u_u_c_u_DisplayClass2_0.pAdventurePhase offset mismatch");
static_assert(offsetof(NPCManager__u_u_c_u_DisplayClass2_0, onLoadFinish) == 0x28, "NPCManager__u_u_c_u_DisplayClass2_0.onLoadFinish offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
