#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightTraitChooseBaseAction.h"

#define RPG_CLIENT_GRIDFIGHTTRAITENHANCECHOOSEACTION_CTOR_OFFSET UNITYSDK_OFFSET(0xE6840D0)
#define RPG_CLIENT_GRIDFIGHTTRAITENHANCECHOOSEACTION_SYNC_OFFSET UNITYSDK_OFFSET(0xE684140)
#define RPG_CLIENT_GRIDFIGHTTRAITENHANCECHOOSEACTION_SELECTMEMBER_OFFSET UNITYSDK_OFFSET(0xE684290)
#define RPG_CLIENT_GRIDFIGHTTRAITENHANCECHOOSEACTION_GET_OPTIONIDS_OFFSET UNITYSDK_OFFSET(0xE684350)
#define RPG_CLIENT_GRIDFIGHTTRAITENHANCECHOOSEACTION_SET_OPTIONIDS_OFFSET UNITYSDK_OFFSET(0xE684360)

namespace RPG::Client {
namespace offsets {
struct GridFightTraitEnhanceChooseAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68332u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OptionIDs_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_IsGetAll = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE6840D0u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xE684140u;
    static constexpr ::std::uintptr_t kRva_SelectMember = 0xE684290u;
    static constexpr int kSlot_SelectMember = 12;
    static constexpr ::std::uintptr_t kRva_get_OptionIDs = 0xE684350u;
    static constexpr ::std::uintptr_t kRva_set_OptionIDs = 0xE684360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTraitEnhanceChooseAction_TypeDefinitionIndex = 68332u;
#pragma pack(push, 1)
class GridFightTraitEnhanceChooseAction : public ::RPG::Client::GridFightTraitChooseBaseAction {
public:
    ::Il2CppList<::System::UInt32>* m_OptionIDs_k_u_BackingField; // 0x30
    ::System::Boolean IsGetAll; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE6840D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITENHANCECHOOSEACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITENHANCECHOOSEACTION_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xE684140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::CHCHAJIANIM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITENHANCECHOOSEACTION_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITENHANCECHOOSEACTION_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SelectMember = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SelectMember { static constexpr ::std::uintptr_t rva = 0xE684290u; static constexpr int slot = 12; static constexpr ::std::string_view name = "SelectMember"; using Fn = Fn_SelectMember; };
    ::System::Void SelectMember(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITENHANCECHOOSEACTION_SELECTMEMBER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITENHANCECHOOSEACTION_SELECTMEMBER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SelectMember(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_get_OptionIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OptionIDs { static constexpr ::std::uintptr_t rva = 0xE684350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OptionIDs"; using Fn = Fn_get_OptionIDs; };
    ::Il2CppList<::System::UInt32>* get_OptionIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITENHANCECHOOSEACTION_GET_OPTIONIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITENHANCECHOOSEACTION_GET_OPTIONIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OptionIDs = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_OptionIDs { static constexpr ::std::uintptr_t rva = 0xE684360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OptionIDs"; using Fn = Fn_set_OptionIDs; };
    ::System::Void set_OptionIDs(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITENHANCECHOOSEACTION_SET_OPTIONIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITENHANCECHOOSEACTION_SET_OPTIONIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTraitEnhanceChooseAction) == 0x40, "GridFightTraitEnhanceChooseAction size mismatch");
static_assert(offsetof(GridFightTraitEnhanceChooseAction, m_OptionIDs_k_u_BackingField) == 0x30, "GridFightTraitEnhanceChooseAction.m_OptionIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightTraitEnhanceChooseAction, IsGetAll) == 0x38, "GridFightTraitEnhanceChooseAction.IsGetAll offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
