#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_U_U_C_U_DISPLAYCLASS27_0_CTOR_OFFSET UNITYSDK_OFFSET(0xFAC52E0)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_U_U_C_U_DISPLAYCLASS27_0_CLIENTCREATESTORYSTILLNPCENTITY_B_0_OFFSET UNITYSDK_OFFSET(0xFAE25C0)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_U_U_C_U_DISPLAYCLASS27_0_CLIENTCREATESTORYSTILLNPCENTITY_B_1_OFFSET UNITYSDK_OFFSET(0xFAE2600)

namespace RPG::GameCore {
namespace offsets {
struct EntityManagerExtension__u_u_c_u_DisplayClass27_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60143u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_pEntity = 0x10u;
    static constexpr ::std::size_t kField_strCharacterName = 0x18u;
    static constexpr ::std::size_t kField_onLoadFinish = 0x20u;
    static constexpr ::std::size_t kField_pManager = 0x28u;
    static constexpr ::std::size_t kField_stillModelCmpt = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFAC52E0u;
    static constexpr ::std::uintptr_t kRva_m_ClientCreateStoryStillNPCEntity_b_u_0 = 0xFAE25C0u;
    static constexpr ::std::uintptr_t kRva_m_ClientCreateStoryStillNPCEntity_b_u_1 = 0xFAE2600u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EntityManagerExtension__u_u_c_u_DisplayClass27_0_TypeDefinitionIndex = 60143u;
#pragma pack(push, 1)
class EntityManagerExtension__u_u_c_u_DisplayClass27_0 : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* pEntity; // 0x10
    ::System::String* strCharacterName; // 0x18
    ::Il2CppObject* onLoadFinish; // 0x20
    ::RPG::GameCore::EntityManager* pManager; // 0x28
    ::JLOIJNFDOID* stillModelCmpt; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFAC52E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_U_U_C_U_DISPLAYCLASS27_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_U_U_C_U_DISPLAYCLASS27_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ClientCreateStoryStillNPCEntity_b_u_0 = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_ClientCreateStoryStillNPCEntity_b_u_0 { static constexpr ::std::uintptr_t rva = 0xFAE25C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ClientCreateStoryStillNPCEntity>b__0"; using Fn = Fn_m_ClientCreateStoryStillNPCEntity_b_u_0; };
    ::System::Void m_ClientCreateStoryStillNPCEntity_b_u_0(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_U_U_C_U_DISPLAYCLASS27_0_CLIENTCREATESTORYSTILLNPCENTITY_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_U_U_C_U_DISPLAYCLASS27_0_CLIENTCREATESTORYSTILLNPCENTITY_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ClientCreateStoryStillNPCEntity_b_u_1 = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_ClientCreateStoryStillNPCEntity_b_u_1 { static constexpr ::std::uintptr_t rva = 0xFAE2600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ClientCreateStoryStillNPCEntity>b__1"; using Fn = Fn_m_ClientCreateStoryStillNPCEntity_b_u_1; };
    ::System::Void m_ClientCreateStoryStillNPCEntity_b_u_1(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_U_U_C_U_DISPLAYCLASS27_0_CLIENTCREATESTORYSTILLNPCENTITY_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_U_U_C_U_DISPLAYCLASS27_0_CLIENTCREATESTORYSTILLNPCENTITY_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EntityManagerExtension__u_u_c_u_DisplayClass27_0) == 0x38, "EntityManagerExtension__u_u_c_u_DisplayClass27_0 size mismatch");
static_assert(offsetof(EntityManagerExtension__u_u_c_u_DisplayClass27_0, pEntity) == 0x10, "EntityManagerExtension__u_u_c_u_DisplayClass27_0.pEntity offset mismatch");
static_assert(offsetof(EntityManagerExtension__u_u_c_u_DisplayClass27_0, strCharacterName) == 0x18, "EntityManagerExtension__u_u_c_u_DisplayClass27_0.strCharacterName offset mismatch");
static_assert(offsetof(EntityManagerExtension__u_u_c_u_DisplayClass27_0, onLoadFinish) == 0x20, "EntityManagerExtension__u_u_c_u_DisplayClass27_0.onLoadFinish offset mismatch");
static_assert(offsetof(EntityManagerExtension__u_u_c_u_DisplayClass27_0, pManager) == 0x28, "EntityManagerExtension__u_u_c_u_DisplayClass27_0.pManager offset mismatch");
static_assert(offsetof(EntityManagerExtension__u_u_c_u_DisplayClass27_0, stillModelCmpt) == 0x30, "EntityManagerExtension__u_u_c_u_DisplayClass27_0.stillModelCmpt offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
