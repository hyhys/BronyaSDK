#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_BATTLEPAUSEENVIRONMENTINFOS_CTOR_OFFSET UNITYSDK_OFFSET(0xFA45DE0)
#define RPG_GAMECORE_BATTLEPAUSEENVIRONMENTINFOS_ADDENVIRONMENTINFOS_OFFSET UNITYSDK_OFFSET(0xFA45B80)
#define RPG_GAMECORE_BATTLEPAUSEENVIRONMENTINFOS_ADDENVIRONMENTINFOS_OFFSET_2 UNITYSDK_OFFSET(0xFA45C60)
#define RPG_GAMECORE_BATTLEPAUSEENVIRONMENTINFOS_CLEARINFOS_OFFSET UNITYSDK_OFFSET(0xFA45D20)
#define RPG_GAMECORE_BATTLEPAUSEENVIRONMENTINFOS_GET_ENVIRONMENTINFOS_OFFSET UNITYSDK_OFFSET(0xFA45DC0)
#define RPG_GAMECORE_BATTLEPAUSEENVIRONMENTINFOS_SET_ENVIRONMENTINFOS_OFFSET UNITYSDK_OFFSET(0xFA45DD0)

namespace RPG::GameCore {
namespace offsets {
struct BattlePauseEnvironmentInfos_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55919u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EnvironmentInfos_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFA45DE0u;
    static constexpr ::std::uintptr_t kRva_AddEnvironmentInfos = 0xFA45B80u;
    static constexpr ::std::uintptr_t kRva_AddEnvironmentInfos_2 = 0xFA45C60u;
    static constexpr ::std::uintptr_t kRva_ClearInfos = 0xFA45D20u;
    static constexpr ::std::uintptr_t kRva_get_EnvironmentInfos = 0xFA45DC0u;
    static constexpr ::std::uintptr_t kRva_set_EnvironmentInfos = 0xFA45DD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattlePauseEnvironmentInfos_TypeDefinitionIndex = 55919u;
#pragma pack(push, 1)
class BattlePauseEnvironmentInfos : public ::Il2CppObject {
public:
    ::Il2CppList<::NMALNALBEBM*>* m_EnvironmentInfos_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFA45DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEPAUSEENVIRONMENTINFOS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEPAUSEENVIRONMENTINFOS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddEnvironmentInfos = ::System::Void (*)(void*, ::NMALNALBEBM*, const ::MethodInfo*);
    struct Hook_AddEnvironmentInfos { static constexpr ::std::uintptr_t rva = 0xFA45B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddEnvironmentInfos"; using Fn = Fn_AddEnvironmentInfos; };
    ::System::Void AddEnvironmentInfos(::NMALNALBEBM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEPAUSEENVIRONMENTINFOS_ADDENVIRONMENTINFOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NMALNALBEBM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEPAUSEENVIRONMENTINFOS_ADDENVIRONMENTINFOS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddEnvironmentInfos_2 = ::System::Void (*)(void*, ::Il2CppList<::NMALNALBEBM*>*, const ::MethodInfo*);
    struct Hook_AddEnvironmentInfos_2 { static constexpr ::std::uintptr_t rva = 0xFA45C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddEnvironmentInfos"; using Fn = Fn_AddEnvironmentInfos_2; };
    ::System::Void AddEnvironmentInfos_2(::Il2CppList<::NMALNALBEBM*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEPAUSEENVIRONMENTINFOS_ADDENVIRONMENTINFOS_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::NMALNALBEBM*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEPAUSEENVIRONMENTINFOS_ADDENVIRONMENTINFOS_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearInfos = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearInfos { static constexpr ::std::uintptr_t rva = 0xFA45D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearInfos"; using Fn = Fn_ClearInfos; };
    ::System::Void ClearInfos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEPAUSEENVIRONMENTINFOS_CLEARINFOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEPAUSEENVIRONMENTINFOS_CLEARINFOS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnvironmentInfos = ::Il2CppList<::NMALNALBEBM*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnvironmentInfos { static constexpr ::std::uintptr_t rva = 0xFA45DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnvironmentInfos"; using Fn = Fn_get_EnvironmentInfos; };
    ::Il2CppList<::NMALNALBEBM*>* get_EnvironmentInfos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEPAUSEENVIRONMENTINFOS_GET_ENVIRONMENTINFOS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::NMALNALBEBM*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEPAUSEENVIRONMENTINFOS_GET_ENVIRONMENTINFOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EnvironmentInfos = ::System::Void (*)(void*, ::Il2CppList<::NMALNALBEBM*>*, const ::MethodInfo*);
    struct Hook_set_EnvironmentInfos { static constexpr ::std::uintptr_t rva = 0xFA45DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnvironmentInfos"; using Fn = Fn_set_EnvironmentInfos; };
    ::System::Void set_EnvironmentInfos(::Il2CppList<::NMALNALBEBM*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEPAUSEENVIRONMENTINFOS_SET_ENVIRONMENTINFOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::NMALNALBEBM*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEPAUSEENVIRONMENTINFOS_SET_ENVIRONMENTINFOS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattlePauseEnvironmentInfos) == 0x18, "BattlePauseEnvironmentInfos size mismatch");
static_assert(offsetof(BattlePauseEnvironmentInfos, m_EnvironmentInfos_k_u_BackingField) == 0x10, "BattlePauseEnvironmentInfos.m_EnvironmentInfos_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
