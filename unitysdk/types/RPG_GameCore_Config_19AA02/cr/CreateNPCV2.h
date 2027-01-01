#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_CREATENPCV2_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6B5FB0)
#define RPG_GAMECORE_CREATENPCV2_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6B5F80)
#define RPG_GAMECORE_CREATENPCV2_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F6B5FC0)

namespace RPG::GameCore {
namespace offsets {
struct CreateNPCV2_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22983u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GroupID = 0x18u;
    static constexpr ::std::size_t kField_GroupNpcID = 0x20u;
    static constexpr ::std::size_t kField_NPCUniqueName = 0x28u;
    static constexpr ::std::size_t kField_DefaultIdleStateName = 0x30u;
    static constexpr ::std::size_t kField_CreateList = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6B5FB0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6B5F80u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F6B5FC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CreateNPCV2_TypeDefinitionIndex = 22983u;
#pragma pack(push, 1)
class CreateNPCV2 : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicFloat* GroupID; // 0x18
    ::RPG::GameCore::DynamicFloat* GroupNpcID; // 0x20
    ::RPG::GameCore::DynamicString* NPCUniqueName; // 0x28
    ::RPG::GameCore::DynamicString* DefaultIdleStateName; // 0x30
    ::Il2CppArray<::RPG::GameCore::NpcEntityInfo*>* CreateList; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6B5FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CREATENPCV2_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CREATENPCV2_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CreateNPCV2**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6B5F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CreateNPCV2** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CREATENPCV2_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CreateNPCV2**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CREATENPCV2_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CreateNPCV2*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F6B5FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::CreateNPCV2* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CREATENPCV2_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CreateNPCV2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CREATENPCV2_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CreateNPCV2) == 0x40, "CreateNPCV2 size mismatch");
static_assert(offsetof(CreateNPCV2, GroupID) == 0x18, "CreateNPCV2.GroupID offset mismatch");
static_assert(offsetof(CreateNPCV2, GroupNpcID) == 0x20, "CreateNPCV2.GroupNpcID offset mismatch");
static_assert(offsetof(CreateNPCV2, NPCUniqueName) == 0x28, "CreateNPCV2.NPCUniqueName offset mismatch");
static_assert(offsetof(CreateNPCV2, DefaultIdleStateName) == 0x30, "CreateNPCV2.DefaultIdleStateName offset mismatch");
static_assert(offsetof(CreateNPCV2, CreateList) == 0x38, "CreateNPCV2.CreateList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
