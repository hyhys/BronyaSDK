#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/nk/NKLAEHJPIMN.h"

#define RPG_CLIENT_ROGUETOURNEXHIBITIONDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF40CC30)
#define RPG_CLIENT_ROGUETOURNEXHIBITIONDATA_SYNC_OFFSET UNITYSDK_OFFSET(0xF40CC40)
#define RPG_CLIENT_ROGUETOURNEXHIBITIONDATA_ISSAMEITEM_OFFSET UNITYSDK_OFFSET(0xF40CCA0)
#define RPG_CLIENT_ROGUETOURNEXHIBITIONDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xF40CD80)
#define RPG_CLIENT_ROGUETOURNEXHIBITIONDATA_GET_EXHIBITIONTYPE_OFFSET UNITYSDK_OFFSET(0xF40CDC0)
#define RPG_CLIENT_ROGUETOURNEXHIBITIONDATA_GET_LISTICONPATH_OFFSET UNITYSDK_OFFSET(0xF40CEC0)
#define RPG_CLIENT_ROGUETOURNEXHIBITIONDATA_GET_MAPICONPATH_OFFSET UNITYSDK_OFFSET(0xF40CF60)
#define RPG_CLIENT_ROGUETOURNEXHIBITIONDATA_GET_FIGUREPATH_OFFSET UNITYSDK_OFFSET(0xF40D000)
#define RPG_CLIENT_ROGUETOURNEXHIBITIONDATA_GET_TEXTUREPATH_OFFSET UNITYSDK_OFFSET(0xF40D0A0)
#define RPG_CLIENT_ROGUETOURNEXHIBITIONDATA_GET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xF40D1D0)
#define RPG_CLIENT_ROGUETOURNEXHIBITIONDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xF40CE60)
#define RPG_CLIENT_ROGUETOURNEXHIBITIONDATA_GET_PROGRAMGROUPROW_OFFSET UNITYSDK_OFFSET(0xF40D100)

namespace RPG::Client {
namespace offsets {
struct RogueTournExhibitionData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70719u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Status = 0x10u;
    static constexpr ::std::size_t kField_m_ExhibitionID = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF40CC30u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xF40CC40u;
    static constexpr ::std::uintptr_t kRva_IsSameItem = 0xF40CCA0u;
    static constexpr int kSlot_IsSameItem = 8;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xF40CD80u;
    static constexpr int kSlot_get_ID = 4;
    static constexpr ::std::uintptr_t kRva_get_ExhibitionType = 0xF40CDC0u;
    static constexpr ::std::uintptr_t kRva_get_ListIconPath = 0xF40CEC0u;
    static constexpr int kSlot_get_ListIconPath = 5;
    static constexpr ::std::uintptr_t kRva_get_MapIconPath = 0xF40CF60u;
    static constexpr int kSlot_get_MapIconPath = 6;
    static constexpr ::std::uintptr_t kRva_get_FigurePath = 0xF40D000u;
    static constexpr ::std::uintptr_t kRva_get_TexturePath = 0xF40D0A0u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlocked = 0xF40D1D0u;
    static constexpr int kSlot_get_IsUnlocked = 7;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0xF40CE60u;
    static constexpr ::std::uintptr_t kRva_get_u_ProgramGroupRow = 0xF40D100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournExhibitionData_TypeDefinitionIndex = 70719u;
#pragma pack(push, 1)
class RogueTournExhibitionData : public ::Il2CppObject {
public:
    ::NKLAEHJPIMN m_Status; // 0x10
    ::System::UInt32 m_ExhibitionID; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF40CC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNEXHIBITIONDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNEXHIBITIONDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::DIKBPKAKENO*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xF40CC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::DIKBPKAKENO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNEXHIBITIONDATA_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DIKBPKAKENO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNEXHIBITIONDATA_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsSameItem = ::System::Boolean (*)(void*, ::RPG::Client::IRogueTournCollectionExhibitionDisplayableData*, const ::MethodInfo*);
    struct Hook_IsSameItem { static constexpr ::std::uintptr_t rva = 0xF40CCA0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "IsSameItem"; using Fn = Fn_IsSameItem; };
    ::System::Boolean IsSameItem(::RPG::Client::IRogueTournCollectionExhibitionDisplayableData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNEXHIBITIONDATA_ISSAMEITEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::IRogueTournCollectionExhibitionDisplayableData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNEXHIBITIONDATA_ISSAMEITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsSameItem(::RPG::Client::IRogueTournCollectionExhibitionDisplayableData* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xF40CD80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNEXHIBITIONDATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNEXHIBITIONDATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_ID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_ExhibitionType = ::RPG::GameCore::RogueExhibitionType (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExhibitionType { static constexpr ::std::uintptr_t rva = 0xF40CDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExhibitionType"; using Fn = Fn_get_ExhibitionType; };
    ::RPG::GameCore::RogueExhibitionType get_ExhibitionType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNEXHIBITIONDATA_GET_EXHIBITIONTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueExhibitionType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNEXHIBITIONDATA_GET_EXHIBITIONTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ListIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ListIconPath { static constexpr ::std::uintptr_t rva = 0xF40CEC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_ListIconPath"; using Fn = Fn_get_ListIconPath; };
    ::System::String* get_ListIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNEXHIBITIONDATA_GET_LISTICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNEXHIBITIONDATA_GET_LISTICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_ListIconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_MapIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapIconPath { static constexpr ::std::uintptr_t rva = 0xF40CF60u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_MapIconPath"; using Fn = Fn_get_MapIconPath; };
    ::System::String* get_MapIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNEXHIBITIONDATA_GET_MAPICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNEXHIBITIONDATA_GET_MAPICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_MapIconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_FigurePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FigurePath { static constexpr ::std::uintptr_t rva = 0xF40D000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FigurePath"; using Fn = Fn_get_FigurePath; };
    ::System::String* get_FigurePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNEXHIBITIONDATA_GET_FIGUREPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNEXHIBITIONDATA_GET_FIGUREPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TexturePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TexturePath { static constexpr ::std::uintptr_t rva = 0xF40D0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TexturePath"; using Fn = Fn_get_TexturePath; };
    ::System::String* get_TexturePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNEXHIBITIONDATA_GET_TEXTUREPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNEXHIBITIONDATA_GET_TEXTUREPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlocked { static constexpr ::std::uintptr_t rva = 0xF40D1D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_IsUnlocked"; using Fn = Fn_get_IsUnlocked; };
    ::System::Boolean get_IsUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNEXHIBITIONDATA_GET_ISUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNEXHIBITIONDATA_GET_ISUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsUnlocked() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_u_Row = ::RPG::GameCore::RogueTournContentExhibitionRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0xF40CE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::RPG::GameCore::RogueTournContentExhibitionRow* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNEXHIBITIONDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueTournContentExhibitionRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNEXHIBITIONDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_ProgramGroupRow = ::RPG::GameCore::SceneTVMenuDataRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ProgramGroupRow { static constexpr ::std::uintptr_t rva = 0xF40D100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ProgramGroupRow"; using Fn = Fn_get_u_ProgramGroupRow; };
    ::RPG::GameCore::SceneTVMenuDataRow* get_u_ProgramGroupRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNEXHIBITIONDATA_GET_PROGRAMGROUPROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SceneTVMenuDataRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNEXHIBITIONDATA_GET_PROGRAMGROUPROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournExhibitionData) == 0x18, "RogueTournExhibitionData size mismatch");
static_assert(offsetof(RogueTournExhibitionData, m_Status) == 0x10, "RogueTournExhibitionData.m_Status offset mismatch");
static_assert(offsetof(RogueTournExhibitionData, m_ExhibitionID) == 0x14, "RogueTournExhibitionData.m_ExhibitionID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
