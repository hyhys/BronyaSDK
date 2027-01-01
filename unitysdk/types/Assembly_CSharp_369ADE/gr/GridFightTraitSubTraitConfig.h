#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightTraitConfigBase.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_GRIDFIGHTTRAITSUBTRAITCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xE66FE70)
#define RPG_CLIENT_GRIDFIGHTTRAITSUBTRAITCONFIG_GET_ID_OFFSET UNITYSDK_OFFSET(0xE67C8F0)
#define RPG_CLIENT_GRIDFIGHTTRAITSUBTRAITCONFIG_GET_NAMETEXTID_OFFSET UNITYSDK_OFFSET(0xE693990)
#define RPG_CLIENT_GRIDFIGHTTRAITSUBTRAITCONFIG_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xE693A00)
#define RPG_CLIENT_GRIDFIGHTTRAITSUBTRAITCONFIG_GET_MINIICONPATH_OFFSET UNITYSDK_OFFSET(0xE693A60)
#define RPG_CLIENT_GRIDFIGHTTRAITSUBTRAITCONFIG_GET_CUTINPATH_OFFSET UNITYSDK_OFFSET(0xE693AC0)
#define RPG_CLIENT_GRIDFIGHTTRAITSUBTRAITCONFIG_GET_BASEDESC_OFFSET UNITYSDK_OFFSET(0xE693B20)
#define RPG_CLIENT_GRIDFIGHTTRAITSUBTRAITCONFIG_GET_SIMPLEDESC_OFFSET UNITYSDK_OFFSET(0xE693C40)
#define RPG_CLIENT_GRIDFIGHTTRAITSUBTRAITCONFIG_GET_TRAITEFFECTLIST_OFFSET UNITYSDK_OFFSET(0xE66FEF0)
#define RPG_CLIENT_GRIDFIGHTTRAITSUBTRAITCONFIG_GET_ACTIVATIONTYPE_OFFSET UNITYSDK_OFFSET(0xE693D60)
#define RPG_CLIENT_GRIDFIGHTTRAITSUBTRAITCONFIG_GET_TRAITTYPE_OFFSET UNITYSDK_OFFSET(0xE693DC0)
#define RPG_CLIENT_GRIDFIGHTTRAITSUBTRAITCONFIG_GET_BATTLEEVENTIDLIST_OFFSET UNITYSDK_OFFSET(0xE693E10)
#define RPG_CLIENT_GRIDFIGHTTRAITSUBTRAITCONFIG_GET_PRIORITY_OFFSET UNITYSDK_OFFSET(0xE693E60)
#define RPG_CLIENT_GRIDFIGHTTRAITSUBTRAITCONFIG_GET_FATHERTRAITID_OFFSET UNITYSDK_OFFSET(0xE693EB0)

namespace RPG::Client {
namespace offsets {
struct GridFightTraitSubTraitConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68539u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Row = 0x18u;
    static constexpr ::std::size_t kField_m_FatherTraitRow = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE66FE70u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xE67C8F0u;
    static constexpr int kSlot_get_ID = 4;
    static constexpr ::std::uintptr_t kRva_get_NameTextID = 0xE693990u;
    static constexpr int kSlot_get_NameTextID = 5;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xE693A00u;
    static constexpr int kSlot_get_IconPath = 6;
    static constexpr ::std::uintptr_t kRva_get_MiniIconPath = 0xE693A60u;
    static constexpr int kSlot_get_MiniIconPath = 7;
    static constexpr ::std::uintptr_t kRva_get_CutInPath = 0xE693AC0u;
    static constexpr int kSlot_get_CutInPath = 8;
    static constexpr ::std::uintptr_t kRva_get_BaseDesc = 0xE693B20u;
    static constexpr int kSlot_get_BaseDesc = 9;
    static constexpr ::std::uintptr_t kRva_get_SimpleDesc = 0xE693C40u;
    static constexpr int kSlot_get_SimpleDesc = 10;
    static constexpr ::std::uintptr_t kRva_get_TraitEffectList = 0xE66FEF0u;
    static constexpr int kSlot_get_TraitEffectList = 11;
    static constexpr ::std::uintptr_t kRva_get_ActivationType = 0xE693D60u;
    static constexpr int kSlot_get_ActivationType = 12;
    static constexpr ::std::uintptr_t kRva_get_TraitType = 0xE693DC0u;
    static constexpr int kSlot_get_TraitType = 13;
    static constexpr ::std::uintptr_t kRva_get_BattleEventIDList = 0xE693E10u;
    static constexpr int kSlot_get_BattleEventIDList = 14;
    static constexpr ::std::uintptr_t kRva_get_Priority = 0xE693E60u;
    static constexpr int kSlot_get_Priority = 15;
    static constexpr ::std::uintptr_t kRva_get_FatherTraitID = 0xE693EB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTraitSubTraitConfig_TypeDefinitionIndex = 68539u;
#pragma pack(push, 1)
class GridFightTraitSubTraitConfig : public ::RPG::Client::GridFightTraitConfigBase {
public:
    ::RPG::GameCore::GridFightSubTraitBasicInfoRow* m_Row; // 0x18
    ::RPG::GameCore::GridFightTraitBaseConfigRow* m_FatherTraitRow; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GridFightSubTraitBasicInfoRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE66FE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GridFightSubTraitBasicInfoRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITSUBTRAITCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GridFightSubTraitBasicInfoRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITSUBTRAITCONFIG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xE67C8F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITSUBTRAITCONFIG_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITSUBTRAITCONFIG_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_ID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_NameTextID = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_NameTextID { static constexpr ::std::uintptr_t rva = 0xE693990u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_NameTextID"; using Fn = Fn_get_NameTextID; };
    ::RPG::Client::TextID get_NameTextID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITSUBTRAITCONFIG_GET_NAMETEXTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITSUBTRAITCONFIG_GET_NAMETEXTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_NameTextID() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xE693A00u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITSUBTRAITCONFIG_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITSUBTRAITCONFIG_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_IconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_MiniIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MiniIconPath { static constexpr ::std::uintptr_t rva = 0xE693A60u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_MiniIconPath"; using Fn = Fn_get_MiniIconPath; };
    ::System::String* get_MiniIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITSUBTRAITCONFIG_GET_MINIICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITSUBTRAITCONFIG_GET_MINIICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_MiniIconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_CutInPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CutInPath { static constexpr ::std::uintptr_t rva = 0xE693AC0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_CutInPath"; using Fn = Fn_get_CutInPath; };
    ::System::String* get_CutInPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITSUBTRAITCONFIG_GET_CUTINPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITSUBTRAITCONFIG_GET_CUTINPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_CutInPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_BaseDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BaseDesc { static constexpr ::std::uintptr_t rva = 0xE693B20u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_BaseDesc"; using Fn = Fn_get_BaseDesc; };
    ::System::String* get_BaseDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITSUBTRAITCONFIG_GET_BASEDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITSUBTRAITCONFIG_GET_BASEDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_BaseDesc() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_SimpleDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SimpleDesc { static constexpr ::std::uintptr_t rva = 0xE693C40u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_SimpleDesc"; using Fn = Fn_get_SimpleDesc; };
    ::System::String* get_SimpleDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITSUBTRAITCONFIG_GET_SIMPLEDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITSUBTRAITCONFIG_GET_SIMPLEDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_SimpleDesc() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_TraitEffectList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraitEffectList { static constexpr ::std::uintptr_t rva = 0xE66FEF0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_TraitEffectList"; using Fn = Fn_get_TraitEffectList; };
    ::Il2CppArray<::System::UInt32>* get_TraitEffectList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITSUBTRAITCONFIG_GET_TRAITEFFECTLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITSUBTRAITCONFIG_GET_TRAITEFFECTLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::UInt32>* CallVirtual_get_TraitEffectList() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::UInt32>*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_ActivationType = ::RPG::GameCore::GridFightActivationType (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActivationType { static constexpr ::std::uintptr_t rva = 0xE693D60u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_ActivationType"; using Fn = Fn_get_ActivationType; };
    ::RPG::GameCore::GridFightActivationType get_ActivationType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITSUBTRAITCONFIG_GET_ACTIVATIONTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GridFightActivationType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITSUBTRAITCONFIG_GET_ACTIVATIONTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::GridFightActivationType CallVirtual_get_ActivationType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::GridFightActivationType>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_TraitType = ::RPG::GameCore::GridFightTraitType (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraitType { static constexpr ::std::uintptr_t rva = 0xE693DC0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_TraitType"; using Fn = Fn_get_TraitType; };
    ::RPG::GameCore::GridFightTraitType get_TraitType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITSUBTRAITCONFIG_GET_TRAITTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GridFightTraitType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITSUBTRAITCONFIG_GET_TRAITTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::GridFightTraitType CallVirtual_get_TraitType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::GridFightTraitType>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_BattleEventIDList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleEventIDList { static constexpr ::std::uintptr_t rva = 0xE693E10u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_BattleEventIDList"; using Fn = Fn_get_BattleEventIDList; };
    ::Il2CppArray<::System::UInt32>* get_BattleEventIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITSUBTRAITCONFIG_GET_BATTLEEVENTIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITSUBTRAITCONFIG_GET_BATTLEEVENTIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::UInt32>* CallVirtual_get_BattleEventIDList() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::UInt32>*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_Priority = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Priority { static constexpr ::std::uintptr_t rva = 0xE693E60u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_Priority"; using Fn = Fn_get_Priority; };
    ::System::UInt32 get_Priority(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITSUBTRAITCONFIG_GET_PRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITSUBTRAITCONFIG_GET_PRIORITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_Priority() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_get_FatherTraitID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FatherTraitID { static constexpr ::std::uintptr_t rva = 0xE693EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FatherTraitID"; using Fn = Fn_get_FatherTraitID; };
    ::System::UInt32 get_FatherTraitID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITSUBTRAITCONFIG_GET_FATHERTRAITID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITSUBTRAITCONFIG_GET_FATHERTRAITID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTraitSubTraitConfig) == 0x28, "GridFightTraitSubTraitConfig size mismatch");
static_assert(offsetof(GridFightTraitSubTraitConfig, m_Row) == 0x18, "GridFightTraitSubTraitConfig.m_Row offset mismatch");
static_assert(offsetof(GridFightTraitSubTraitConfig, m_FatherTraitRow) == 0x20, "GridFightTraitSubTraitConfig.m_FatherTraitRow offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
