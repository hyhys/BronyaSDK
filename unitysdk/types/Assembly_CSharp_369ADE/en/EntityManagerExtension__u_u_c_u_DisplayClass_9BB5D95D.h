#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ea/EAssemblyNPC.h"

#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET UNITYSDK_OFFSET(0xFABE290)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_U_U_C_U_DISPLAYCLASS6_0_CREATEASSEMBLYNPC_B_0_OFFSET UNITYSDK_OFFSET(0xFAE2E30)

namespace RPG::GameCore {
namespace offsets {
struct EntityManagerExtension__u_u_c_u_DisplayClass6_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60149u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_npcConfig = 0x10u;
    static constexpr ::std::size_t kField_pManager = 0x18u;
    static constexpr ::std::size_t kField_uniqueName = 0x20u;
    static constexpr ::std::size_t kField_pEntity = 0x28u;
    static constexpr ::std::size_t kField_OnLoadFinish = 0x30u;
    static constexpr ::std::size_t kField_npcType = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFABE290u;
    static constexpr ::std::uintptr_t kRva_m_CreateAssemblyNPC_b_u_0 = 0xFAE2E30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EntityManagerExtension__u_u_c_u_DisplayClass6_0_TypeDefinitionIndex = 60149u;
#pragma pack(push, 1)
class EntityManagerExtension__u_u_c_u_DisplayClass6_0 : public ::Il2CppObject {
public:
    ::RPG::Client::AssemNPC* npcConfig; // 0x10
    ::RPG::GameCore::EntityManager* pManager; // 0x18
    ::System::String* uniqueName; // 0x20
    ::RPG::GameCore::GameEntity* pEntity; // 0x28
    ::Il2CppObject* OnLoadFinish; // 0x30
    ::RPG::Client::EAssemblyNPC npcType; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFABE290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateAssemblyNPC_b_u_0 = ::System::Void (*)(void*, ::IJEKJNBKPJN*, const ::MethodInfo*);
    struct Hook_m_CreateAssemblyNPC_b_u_0 { static constexpr ::std::uintptr_t rva = 0xFAE2E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CreateAssemblyNPC>b__0"; using Fn = Fn_m_CreateAssemblyNPC_b_u_0; };
    ::System::Void m_CreateAssemblyNPC_b_u_0(::IJEKJNBKPJN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_U_U_C_U_DISPLAYCLASS6_0_CREATEASSEMBLYNPC_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IJEKJNBKPJN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_U_U_C_U_DISPLAYCLASS6_0_CREATEASSEMBLYNPC_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EntityManagerExtension__u_u_c_u_DisplayClass6_0) == 0x40, "EntityManagerExtension__u_u_c_u_DisplayClass6_0 size mismatch");
static_assert(offsetof(EntityManagerExtension__u_u_c_u_DisplayClass6_0, npcConfig) == 0x10, "EntityManagerExtension__u_u_c_u_DisplayClass6_0.npcConfig offset mismatch");
static_assert(offsetof(EntityManagerExtension__u_u_c_u_DisplayClass6_0, pManager) == 0x18, "EntityManagerExtension__u_u_c_u_DisplayClass6_0.pManager offset mismatch");
static_assert(offsetof(EntityManagerExtension__u_u_c_u_DisplayClass6_0, uniqueName) == 0x20, "EntityManagerExtension__u_u_c_u_DisplayClass6_0.uniqueName offset mismatch");
static_assert(offsetof(EntityManagerExtension__u_u_c_u_DisplayClass6_0, pEntity) == 0x28, "EntityManagerExtension__u_u_c_u_DisplayClass6_0.pEntity offset mismatch");
static_assert(offsetof(EntityManagerExtension__u_u_c_u_DisplayClass6_0, OnLoadFinish) == 0x30, "EntityManagerExtension__u_u_c_u_DisplayClass6_0.OnLoadFinish offset mismatch");
static_assert(offsetof(EntityManagerExtension__u_u_c_u_DisplayClass6_0, npcType) == 0x38, "EntityManagerExtension__u_u_c_u_DisplayClass6_0.npcType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
