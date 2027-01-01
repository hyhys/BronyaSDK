#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightGameFormationEditor__GridFightGameF_0AF1CFD3.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightHandBookEquipItemType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_GRIDFIGHTGAMEFORMATIONEQUIPTYPEFILTEROPTION_CTOR_OFFSET UNITYSDK_OFFSET(0xE4A39E0)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_GRIDFIGHTGAMEFORMATIONEQUIPTYPEFILTEROPTION_GET_ISACTIVE_OFFSET UNITYSDK_OFFSET(0xE4A4650)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_GRIDFIGHTGAMEFORMATIONEQUIPTYPEFILTEROPTION_UNUSE_OFFSET UNITYSDK_OFFSET(0xE4A46B0)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_GRIDFIGHTGAMEFORMATIONEQUIPTYPEFILTEROPTION_SATISFY_OFFSET UNITYSDK_OFFSET(0xE4A4710)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_GRIDFIGHTGAMEFORMATIONEQUIPTYPEFILTEROPTION_GETNAME_OFFSET UNITYSDK_OFFSET(0xE4A4800)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_GRIDFIGHTGAMEFORMATIONEQUIPTYPEFILTEROPTION_GETICON_OFFSET UNITYSDK_OFFSET(0xE4A48D0)

namespace RPG::Client {
namespace offsets {
struct GridFightGameFormationEditor__GridFightGameFormationEquipTypeFilterOption_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67363u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Category = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE4A39E0u;
    static constexpr ::std::uintptr_t kRva_get_IsActive = 0xE4A4650u;
    static constexpr int kSlot_get_IsActive = 4;
    static constexpr ::std::uintptr_t kRva_UnUse = 0xE4A46B0u;
    static constexpr int kSlot_UnUse = 5;
    static constexpr ::std::uintptr_t kRva_Satisfy = 0xE4A4710u;
    static constexpr int kSlot_Satisfy = 6;
    static constexpr ::std::uintptr_t kRva_GetName = 0xE4A4800u;
    static constexpr int kSlot_GetName = 7;
    static constexpr ::std::uintptr_t kRva_GetIcon = 0xE4A48D0u;
    static constexpr int kSlot_GetIcon = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightGameFormationEditor__GridFightGameFormationEquipTypeFilterOption_TypeDefinitionIndex = 67363u;
#pragma pack(push, 1)
class GridFightGameFormationEditor__GridFightGameFormationEquipTypeFilterOption : public ::RPG::Client::GridFightGameFormationEditor__GridFightGameFormationEquipFilterOption {
public:
    ::RPG::Client::GridFightHandBookEquipItemType Category; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::GridFightGameFormationEditor__Filter*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE4A39E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::GridFightGameFormationEditor__Filter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_GRIDFIGHTGAMEFORMATIONEQUIPTYPEFILTEROPTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightGameFormationEditor__Filter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_GRIDFIGHTGAMEFORMATIONEQUIPTYPEFILTEROPTION_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsActive { static constexpr ::std::uintptr_t rva = 0xE4A4650u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_IsActive"; using Fn = Fn_get_IsActive; };
    ::System::Boolean get_IsActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_GRIDFIGHTGAMEFORMATIONEQUIPTYPEFILTEROPTION_GET_ISACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_GRIDFIGHTGAMEFORMATIONEQUIPTYPEFILTEROPTION_GET_ISACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsActive() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_UnUse = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnUse { static constexpr ::std::uintptr_t rva = 0xE4A46B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "UnUse"; using Fn = Fn_UnUse; };
    ::System::Void UnUse(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_GRIDFIGHTGAMEFORMATIONEQUIPTYPEFILTEROPTION_UNUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_GRIDFIGHTGAMEFORMATIONEQUIPTYPEFILTEROPTION_UNUSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UnUse() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Satisfy = ::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipItemConfig*, const ::MethodInfo*);
    struct Hook_Satisfy { static constexpr ::std::uintptr_t rva = 0xE4A4710u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Satisfy"; using Fn = Fn_Satisfy; };
    ::System::Boolean Satisfy(::RPG::Client::GridFightEquipItemConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_GRIDFIGHTGAMEFORMATIONEQUIPTYPEFILTEROPTION_SATISFY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipItemConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_GRIDFIGHTGAMEFORMATIONEQUIPTYPEFILTEROPTION_SATISFY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Satisfy(::RPG::Client::GridFightEquipItemConfig* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_GetName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_GetName { static constexpr ::std::uintptr_t rva = 0xE4A4800u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetName"; using Fn = Fn_GetName; };
    ::RPG::Client::TextID GetName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_GRIDFIGHTGAMEFORMATIONEQUIPTYPEFILTEROPTION_GETNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_GRIDFIGHTGAMEFORMATIONEQUIPTYPEFILTEROPTION_GETNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_GetName() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_GetIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetIcon { static constexpr ::std::uintptr_t rva = 0xE4A48D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GetIcon"; using Fn = Fn_GetIcon; };
    ::System::String* GetIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_GRIDFIGHTGAMEFORMATIONEQUIPTYPEFILTEROPTION_GETICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_GRIDFIGHTGAMEFORMATIONEQUIPTYPEFILTEROPTION_GETICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetIcon() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightGameFormationEditor__GridFightGameFormationEquipTypeFilterOption) == 0x20, "GridFightGameFormationEditor__GridFightGameFormationEquipTypeFilterOption size mismatch");
static_assert(offsetof(GridFightGameFormationEditor__GridFightGameFormationEquipTypeFilterOption, Category) == 0x18, "GridFightGameFormationEditor__GridFightGameFormationEquipTypeFilterOption.Category offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
