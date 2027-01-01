#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATERIN_BATTLE_FATERINTOGGLESPECIALMARKPARAMVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE23EB40)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINTOGGLESPECIALMARKPARAMVIEWMODEL_GET_TRIGGERNAME_OFFSET UNITYSDK_OFFSET(0xE23ED60)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINTOGGLESPECIALMARKPARAMVIEWMODEL_SET_TRIGGERNAME_OFFSET UNITYSDK_OFFSET(0xE23ED70)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINTOGGLESPECIALMARKPARAMVIEWMODEL_GET_TEXTNODELIST_OFFSET UNITYSDK_OFFSET(0xE23ED80)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINTOGGLESPECIALMARKPARAMVIEWMODEL_SET_TEXTNODELIST_OFFSET UNITYSDK_OFFSET(0xE23ED90)

namespace RPG::Client::FateRin::Battle {
namespace offsets {
struct FateRinToggleSpecialMarkParamViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85578u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TextNodeList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_TriggerName_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE23EB40u;
    static constexpr ::std::uintptr_t kRva_get_TriggerName = 0xE23ED60u;
    static constexpr ::std::uintptr_t kRva_set_TriggerName = 0xE23ED70u;
    static constexpr ::std::uintptr_t kRva_get_TextNodeList = 0xE23ED80u;
    static constexpr ::std::uintptr_t kRva_set_TextNodeList = 0xE23ED90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinToggleSpecialMarkParamViewModel_TypeDefinitionIndex = 85578u;
#pragma pack(push, 1)
class FateRinToggleSpecialMarkParamViewModel : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::FateRin::Battle::FateRinSpecialMarkTextNodeViewModel*>* m_TextNodeList_k_u_BackingField; // 0x10
    ::System::String* m_TriggerName_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::IHLLDPDJBGK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE23EB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::IHLLDPDJBGK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINTOGGLESPECIALMARKPARAMVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IHLLDPDJBGK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINTOGGLESPECIALMARKPARAMVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TriggerName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TriggerName { static constexpr ::std::uintptr_t rva = 0xE23ED60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TriggerName"; using Fn = Fn_get_TriggerName; };
    ::System::String* get_TriggerName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINTOGGLESPECIALMARKPARAMVIEWMODEL_GET_TRIGGERNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINTOGGLESPECIALMARKPARAMVIEWMODEL_GET_TRIGGERNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TriggerName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_TriggerName { static constexpr ::std::uintptr_t rva = 0xE23ED70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TriggerName"; using Fn = Fn_set_TriggerName; };
    ::System::Void set_TriggerName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINTOGGLESPECIALMARKPARAMVIEWMODEL_SET_TRIGGERNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINTOGGLESPECIALMARKPARAMVIEWMODEL_SET_TRIGGERNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TextNodeList = ::Il2CppList<::RPG::Client::FateRin::Battle::FateRinSpecialMarkTextNodeViewModel*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TextNodeList { static constexpr ::std::uintptr_t rva = 0xE23ED80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TextNodeList"; using Fn = Fn_get_TextNodeList; };
    ::Il2CppList<::RPG::Client::FateRin::Battle::FateRinSpecialMarkTextNodeViewModel*>* get_TextNodeList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINTOGGLESPECIALMARKPARAMVIEWMODEL_GET_TEXTNODELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::FateRin::Battle::FateRinSpecialMarkTextNodeViewModel*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINTOGGLESPECIALMARKPARAMVIEWMODEL_GET_TEXTNODELIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TextNodeList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::FateRin::Battle::FateRinSpecialMarkTextNodeViewModel*>*, const ::MethodInfo*);
    struct Hook_set_TextNodeList { static constexpr ::std::uintptr_t rva = 0xE23ED90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TextNodeList"; using Fn = Fn_set_TextNodeList; };
    ::System::Void set_TextNodeList(::Il2CppList<::RPG::Client::FateRin::Battle::FateRinSpecialMarkTextNodeViewModel*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINTOGGLESPECIALMARKPARAMVIEWMODEL_SET_TEXTNODELIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::FateRin::Battle::FateRinSpecialMarkTextNodeViewModel*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINTOGGLESPECIALMARKPARAMVIEWMODEL_SET_TEXTNODELIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinToggleSpecialMarkParamViewModel) == 0x20, "FateRinToggleSpecialMarkParamViewModel size mismatch");
static_assert(offsetof(FateRinToggleSpecialMarkParamViewModel, m_TextNodeList_k_u_BackingField) == 0x10, "FateRinToggleSpecialMarkParamViewModel.m_TextNodeList_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinToggleSpecialMarkParamViewModel, m_TriggerName_k_u_BackingField) == 0x18, "FateRinToggleSpecialMarkParamViewModel.m_TriggerName_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Battle
