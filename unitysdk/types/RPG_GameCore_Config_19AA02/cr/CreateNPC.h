#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_CREATENPC_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6B5CA0)
#define RPG_GAMECORE_CREATENPC_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6B5C70)
#define RPG_GAMECORE_CREATENPC_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F6B5CB0)

namespace RPG::GameCore {
namespace offsets {
struct CreateNPC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22982u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GroupID = 0x18u;
    static constexpr ::std::size_t kField_GroupNpcID = 0x20u;
    static constexpr ::std::size_t kField_NPCUniqueName = 0x28u;
    static constexpr ::std::size_t kField_DefaultIdleStateName = 0x30u;
    static constexpr ::std::size_t kField_CreateList = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6B5CA0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6B5C70u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F6B5CB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CreateNPC_TypeDefinitionIndex = 22982u;
#pragma pack(push, 1)
class CreateNPC : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicFloat* GroupID; // 0x18
    ::RPG::GameCore::DynamicFloat* GroupNpcID; // 0x20
    ::RPG::GameCore::DynamicString* NPCUniqueName; // 0x28
    ::RPG::GameCore::DynamicString* DefaultIdleStateName; // 0x30
    ::Il2CppArray<::RPG::GameCore::NpcEntityInfo*>* CreateList; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6B5CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CREATENPC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CREATENPC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CreateNPC**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6B5C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CreateNPC** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CREATENPC_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CreateNPC**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CREATENPC_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CreateNPC*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F6B5CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::CreateNPC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CREATENPC_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CreateNPC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CREATENPC_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CreateNPC) == 0x40, "CreateNPC size mismatch");
static_assert(offsetof(CreateNPC, GroupID) == 0x18, "CreateNPC.GroupID offset mismatch");
static_assert(offsetof(CreateNPC, GroupNpcID) == 0x20, "CreateNPC.GroupNpcID offset mismatch");
static_assert(offsetof(CreateNPC, NPCUniqueName) == 0x28, "CreateNPC.NPCUniqueName offset mismatch");
static_assert(offsetof(CreateNPC, DefaultIdleStateName) == 0x30, "CreateNPC.DefaultIdleStateName offset mismatch");
static_assert(offsetof(CreateNPC, CreateList) == 0x38, "CreateNPC.CreateList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
