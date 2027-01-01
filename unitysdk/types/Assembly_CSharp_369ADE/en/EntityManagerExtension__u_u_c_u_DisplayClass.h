#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET UNITYSDK_OFFSET(0xFAC0190)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_U_U_C_U_DISPLAYCLASS10_0_CLIENTCREATEMAPNPC_B_0_OFFSET UNITYSDK_OFFSET(0xFAE1DE0)

namespace RPG::GameCore {
namespace offsets {
struct EntityManagerExtension__u_u_c_u_DisplayClass10_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60139u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_aiPath = 0x10u;
    static constexpr ::std::size_t kField_npcRow = 0x18u;
    static constexpr ::std::size_t kField_npcDef = 0x20u;
    static constexpr ::std::size_t kField_isAIPathEmpty = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFAC0190u;
    static constexpr ::std::uintptr_t kRva_m_ClientCreateMapNPC_b_u_0 = 0xFAE1DE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EntityManagerExtension__u_u_c_u_DisplayClass10_0_TypeDefinitionIndex = 60139u;
#pragma pack(push, 1)
class EntityManagerExtension__u_u_c_u_DisplayClass10_0 : public ::Il2CppObject {
public:
    ::System::String* aiPath; // 0x10
    ::RPG::GameCore::NPCDataRow* npcRow; // 0x18
    ::RPG::Client::MapNpcDef* npcDef; // 0x20
    ::System::Boolean isAIPathEmpty; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFAC0190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ClientCreateMapNPC_b_u_0 = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_ClientCreateMapNPC_b_u_0 { static constexpr ::std::uintptr_t rva = 0xFAE1DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ClientCreateMapNPC>b__0"; using Fn = Fn_m_ClientCreateMapNPC_b_u_0; };
    ::System::Void m_ClientCreateMapNPC_b_u_0(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_U_U_C_U_DISPLAYCLASS10_0_CLIENTCREATEMAPNPC_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_U_U_C_U_DISPLAYCLASS10_0_CLIENTCREATEMAPNPC_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EntityManagerExtension__u_u_c_u_DisplayClass10_0) == 0x30, "EntityManagerExtension__u_u_c_u_DisplayClass10_0 size mismatch");
static_assert(offsetof(EntityManagerExtension__u_u_c_u_DisplayClass10_0, aiPath) == 0x10, "EntityManagerExtension__u_u_c_u_DisplayClass10_0.aiPath offset mismatch");
static_assert(offsetof(EntityManagerExtension__u_u_c_u_DisplayClass10_0, npcRow) == 0x18, "EntityManagerExtension__u_u_c_u_DisplayClass10_0.npcRow offset mismatch");
static_assert(offsetof(EntityManagerExtension__u_u_c_u_DisplayClass10_0, npcDef) == 0x20, "EntityManagerExtension__u_u_c_u_DisplayClass10_0.npcDef offset mismatch");
static_assert(offsetof(EntityManagerExtension__u_u_c_u_DisplayClass10_0, isAIPathEmpty) == 0x28, "EntityManagerExtension__u_u_c_u_DisplayClass10_0.isAIPathEmpty offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
