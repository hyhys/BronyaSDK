#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/it/ItemData.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pe/PetIdentifier.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_PETITEMDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xEEDD520)
#define RPG_CLIENT_PETITEMDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0xEEDD580)
#define RPG_CLIENT_PETITEMDATA_GET_ITEMNAME_OFFSET UNITYSDK_OFFSET(0xEEDD6D0)
#define RPG_CLIENT_PETITEMDATA_GET_ITEMICONPATH_OFFSET UNITYSDK_OFFSET(0xEEDD740)
#define RPG_CLIENT_PETITEMDATA_GET_ITEMFIGUREICONPATH_OFFSET UNITYSDK_OFFSET(0xEEDD970)
#define RPG_CLIENT_PETITEMDATA_GET_PETIDENTIFIER_OFFSET UNITYSDK_OFFSET(0xEEC4D10)

namespace RPG::Client {
namespace offsets {
struct PetItemData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69585u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Pet = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEEDD520u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xEEDD580u;
    static constexpr int kSlot_get_Name = 4;
    static constexpr ::std::uintptr_t kRva_get_ItemName = 0xEEDD6D0u;
    static constexpr int kSlot_get_ItemName = 5;
    static constexpr ::std::uintptr_t kRva_get_ItemIconPath = 0xEEDD740u;
    static constexpr int kSlot_get_ItemIconPath = 6;
    static constexpr ::std::uintptr_t kRva_get_ItemFigureIconPath = 0xEEDD970u;
    static constexpr int kSlot_get_ItemFigureIconPath = 7;
    static constexpr ::std::uintptr_t kRva_get_PetIdentifier = 0xEEC4D10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PetItemData_TypeDefinitionIndex = 69585u;
#pragma pack(push, 1)
class PetItemData : public ::RPG::Client::ItemData {
public:
    ::RPG::Client::Pet::IPet* m_Pet; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::Pet::IPet*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEEDD520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::RPG::Client::Pet::IPet* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETITEMDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::Pet::IPet*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETITEMDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xEEDD580u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETITEMDATA_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETITEMDATA_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_ItemName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemName { static constexpr ::std::uintptr_t rva = 0xEEDD6D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_ItemName"; using Fn = Fn_get_ItemName; };
    ::RPG::Client::TextID get_ItemName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETITEMDATA_GET_ITEMNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETITEMDATA_GET_ITEMNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_ItemName() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_ItemIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemIconPath { static constexpr ::std::uintptr_t rva = 0xEEDD740u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_ItemIconPath"; using Fn = Fn_get_ItemIconPath; };
    ::System::String* get_ItemIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETITEMDATA_GET_ITEMICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETITEMDATA_GET_ITEMICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_ItemIconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_ItemFigureIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemFigureIconPath { static constexpr ::std::uintptr_t rva = 0xEEDD970u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_ItemFigureIconPath"; using Fn = Fn_get_ItemFigureIconPath; };
    ::System::String* get_ItemFigureIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETITEMDATA_GET_ITEMFIGUREICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETITEMDATA_GET_ITEMFIGUREICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_ItemFigureIconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_PetIdentifier = ::RPG::Client::Pet::PetIdentifier (*)(void*, const ::MethodInfo*);
    struct Hook_get_PetIdentifier { static constexpr ::std::uintptr_t rva = 0xEEC4D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PetIdentifier"; using Fn = Fn_get_PetIdentifier; };
    ::RPG::Client::Pet::PetIdentifier get_PetIdentifier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETITEMDATA_GET_PETIDENTIFIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Pet::PetIdentifier (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETITEMDATA_GET_PETIDENTIFIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PetItemData) == 0x60, "PetItemData size mismatch");
static_assert(offsetof(PetItemData, m_Pet) == 0x58, "PetItemData.m_Pet offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
