#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/np/NPCSubType.h"

#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_U_U_C_U_DISPLAYCLASS28_0_CTOR_OFFSET UNITYSDK_OFFSET(0xFAC5580)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_U_U_C_U_DISPLAYCLASS28_0_CLIENTCREATESTORYNPCENTITY_B_0_OFFSET UNITYSDK_OFFSET(0xFAE26E0)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_U_U_C_U_DISPLAYCLASS28_0_CLIENTCREATESTORYNPCENTITY_B_1_OFFSET UNITYSDK_OFFSET(0xFAE2920)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_U_U_C_U_DISPLAYCLASS28_0_CLIENTCREATESTORYNPCENTITY_B_2_OFFSET UNITYSDK_OFFSET(0xFAE2970)

namespace RPG::GameCore {
namespace offsets {
struct EntityManagerExtension__u_u_c_u_DisplayClass28_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60144u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_appearancePreset = 0x10u;
    static constexpr ::std::size_t kField_storyCharacterRow = 0x18u;
    static constexpr ::std::size_t kField_overrideReplaceMaterialKeyList = 0x20u;
    static constexpr ::std::size_t kField_pManager = 0x28u;
    static constexpr ::std::size_t kField_onLoadFinish = 0x30u;
    static constexpr ::std::size_t kField_subType = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFAC5580u;
    static constexpr ::std::uintptr_t kRva_m_ClientCreateStoryNPCEntity_b_u_0 = 0xFAE26E0u;
    static constexpr ::std::uintptr_t kRva_m_ClientCreateStoryNPCEntity_b_u_1 = 0xFAE2920u;
    static constexpr ::std::uintptr_t kRva_m_ClientCreateStoryNPCEntity_b_u_2 = 0xFAE2970u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EntityManagerExtension__u_u_c_u_DisplayClass28_0_TypeDefinitionIndex = 60144u;
#pragma pack(push, 1)
class EntityManagerExtension__u_u_c_u_DisplayClass28_0 : public ::Il2CppObject {
public:
    ::System::String* appearancePreset; // 0x10
    ::RPG::GameCore::StoryCharacterRow* storyCharacterRow; // 0x18
    ::Il2CppArray<::System::String*>* overrideReplaceMaterialKeyList; // 0x20
    ::RPG::GameCore::EntityManager* pManager; // 0x28
    ::Il2CppObject* onLoadFinish; // 0x30
    ::RPG::GameCore::NPCSubType subType; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFAC5580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_U_U_C_U_DISPLAYCLASS28_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_U_U_C_U_DISPLAYCLASS28_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ClientCreateStoryNPCEntity_b_u_0 = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_ClientCreateStoryNPCEntity_b_u_0 { static constexpr ::std::uintptr_t rva = 0xFAE26E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ClientCreateStoryNPCEntity>b__0"; using Fn = Fn_m_ClientCreateStoryNPCEntity_b_u_0; };
    ::System::Void m_ClientCreateStoryNPCEntity_b_u_0(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_U_U_C_U_DISPLAYCLASS28_0_CLIENTCREATESTORYNPCENTITY_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_U_U_C_U_DISPLAYCLASS28_0_CLIENTCREATESTORYNPCENTITY_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ClientCreateStoryNPCEntity_b_u_1 = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_ClientCreateStoryNPCEntity_b_u_1 { static constexpr ::std::uintptr_t rva = 0xFAE2920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ClientCreateStoryNPCEntity>b__1"; using Fn = Fn_m_ClientCreateStoryNPCEntity_b_u_1; };
    ::System::Void m_ClientCreateStoryNPCEntity_b_u_1(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_U_U_C_U_DISPLAYCLASS28_0_CLIENTCREATESTORYNPCENTITY_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_U_U_C_U_DISPLAYCLASS28_0_CLIENTCREATESTORYNPCENTITY_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ClientCreateStoryNPCEntity_b_u_2 = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_ClientCreateStoryNPCEntity_b_u_2 { static constexpr ::std::uintptr_t rva = 0xFAE2970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ClientCreateStoryNPCEntity>b__2"; using Fn = Fn_m_ClientCreateStoryNPCEntity_b_u_2; };
    ::System::Void m_ClientCreateStoryNPCEntity_b_u_2(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_U_U_C_U_DISPLAYCLASS28_0_CLIENTCREATESTORYNPCENTITY_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_U_U_C_U_DISPLAYCLASS28_0_CLIENTCREATESTORYNPCENTITY_B_2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EntityManagerExtension__u_u_c_u_DisplayClass28_0) == 0x40, "EntityManagerExtension__u_u_c_u_DisplayClass28_0 size mismatch");
static_assert(offsetof(EntityManagerExtension__u_u_c_u_DisplayClass28_0, appearancePreset) == 0x10, "EntityManagerExtension__u_u_c_u_DisplayClass28_0.appearancePreset offset mismatch");
static_assert(offsetof(EntityManagerExtension__u_u_c_u_DisplayClass28_0, storyCharacterRow) == 0x18, "EntityManagerExtension__u_u_c_u_DisplayClass28_0.storyCharacterRow offset mismatch");
static_assert(offsetof(EntityManagerExtension__u_u_c_u_DisplayClass28_0, overrideReplaceMaterialKeyList) == 0x20, "EntityManagerExtension__u_u_c_u_DisplayClass28_0.overrideReplaceMaterialKeyList offset mismatch");
static_assert(offsetof(EntityManagerExtension__u_u_c_u_DisplayClass28_0, pManager) == 0x28, "EntityManagerExtension__u_u_c_u_DisplayClass28_0.pManager offset mismatch");
static_assert(offsetof(EntityManagerExtension__u_u_c_u_DisplayClass28_0, onLoadFinish) == 0x30, "EntityManagerExtension__u_u_c_u_DisplayClass28_0.onLoadFinish offset mismatch");
static_assert(offsetof(EntityManagerExtension__u_u_c_u_DisplayClass28_0, subType) == 0x38, "EntityManagerExtension__u_u_c_u_DisplayClass28_0.subType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
