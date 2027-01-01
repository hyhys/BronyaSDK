#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ro/RogueTournBuildRefUnionIndex.h"
#include "unitysdk/types/RPG_Utilities_806980/DateTimePro.h"

#define RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEDATAITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xF3F7360)
#define RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEDATAITEM_CCTOR_OFFSET UNITYSDK_OFFSET(0xF3F7BC0)
#define RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEDATAITEM_TOSTRING_OFFSET UNITYSDK_OFFSET(0xF3F7370)
#define RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEDATAITEM_CLEAR_OFFSET UNITYSDK_OFFSET(0xF3F74D0)
#define RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEDATAITEM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF3F2C00)
#define RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEDATAITEM_SETCONTENT_OFFSET UNITYSDK_OFFSET(0xF3F75A0)
#define RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEDATAITEM_SETARCHIVESLOTINDEX_OFFSET UNITYSDK_OFFSET(0xF3F2330)
#define RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEDATAITEM_SETLATESTAPPLYTIME_OFFSET UNITYSDK_OFFSET(0xF3F2380)
#define RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEDATAITEM_GET_ARCHIVESLOTINDEX_OFFSET UNITYSDK_OFFSET(0xF3F75F0)
#define RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEDATAITEM_SET_ARCHIVESLOTINDEX_OFFSET UNITYSDK_OFFSET(0xF3F7600)
#define RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEDATAITEM_GET_UNIONINDEX_OFFSET UNITYSDK_OFFSET(0xF3F7610)
#define RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEDATAITEM_GET_MAINTOURNID_OFFSET UNITYSDK_OFFSET(0xF3F7770)
#define RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEDATAITEM_SET_MAINTOURNID_OFFSET UNITYSDK_OFFSET(0xF3F7780)
#define RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEDATAITEM_GET_SUBTOURNID_OFFSET UNITYSDK_OFFSET(0xF3F7790)
#define RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEDATAITEM_SET_SUBTOURNID_OFFSET UNITYSDK_OFFSET(0xF3F77A0)
#define RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEDATAITEM_GET_TITLE_OFFSET UNITYSDK_OFFSET(0xF3F77B0)
#define RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEDATAITEM_SET_TITLE_OFFSET UNITYSDK_OFFSET(0xF3F77C0)
#define RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEDATAITEM_GET_LATESTAPPLYTIME_OFFSET UNITYSDK_OFFSET(0xF3F77D0)
#define RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEDATAITEM_SET_LATESTAPPLYTIME_OFFSET UNITYSDK_OFFSET(0xF3F77E0)
#define RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEDATAITEM_GET_LATESTAPPLYDATETIME_OFFSET UNITYSDK_OFFSET(0xF3F77F0)
#define RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEDATAITEM_GET_TEAMS_OFFSET UNITYSDK_OFFSET(0xF3F78A0)
#define RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEDATAITEM_GET_ESSENTIALFORMULAS_OFFSET UNITYSDK_OFFSET(0xF3F7910)
#define RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEDATAITEM_GET_OPTIONALFORMULAS_OFFSET UNITYSDK_OFFSET(0xF3F7980)
#define RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEDATAITEM_GET_ESSENTIALHEXMIRACLES_OFFSET UNITYSDK_OFFSET(0xF3F79F0)
#define RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEDATAITEM_GET_OPTIONALHEXMIRACLES_OFFSET UNITYSDK_OFFSET(0xF3F7A60)
#define RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEDATAITEM_GET_MAXTITLELENGTHLIMIT_OFFSET UNITYSDK_OFFSET(0xF3F7AD0)

namespace RPG::Client {
namespace offsets {
struct RogueTournBuildRefShareCodeDataItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70695u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Title_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_BuildRefContent = 0x18u;
    static constexpr ::std::size_t kField_m_ArchiveSlotIndex_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_SubTournID_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_LatestApplyTime_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_MainTournID_k_u_BackingField = 0x30u;
    static constexpr ::std::uint32_t kStatic_DefaultTitle = 0x15FD0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF3F7360u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF3F7BC0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0xF3F7370u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_Clear = 0xF3F74D0u;
    static constexpr int kSlot_Clear = 11;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF3F2C00u;
    static constexpr int kSlot_Dispose = 12;
    static constexpr ::std::uintptr_t kRva_SetContent = 0xF3F75A0u;
    static constexpr ::std::uintptr_t kRva_SetArchiveSlotIndex = 0xF3F2330u;
    static constexpr ::std::uintptr_t kRva_SetLatestApplyTime = 0xF3F2380u;
    static constexpr ::std::uintptr_t kRva_get_ArchiveSlotIndex = 0xF3F75F0u;
    static constexpr ::std::uintptr_t kRva_set_ArchiveSlotIndex = 0xF3F7600u;
    static constexpr ::std::uintptr_t kRva_get_UnionIndex = 0xF3F7610u;
    static constexpr int kSlot_get_UnionIndex = 4;
    static constexpr ::std::uintptr_t kRva_get_MainTournID = 0xF3F7770u;
    static constexpr ::std::uintptr_t kRva_set_MainTournID = 0xF3F7780u;
    static constexpr ::std::uintptr_t kRva_get_SubTournID = 0xF3F7790u;
    static constexpr ::std::uintptr_t kRva_set_SubTournID = 0xF3F77A0u;
    static constexpr ::std::uintptr_t kRva_get_Title = 0xF3F77B0u;
    static constexpr int kSlot_get_Title = 5;
    static constexpr ::std::uintptr_t kRva_set_Title = 0xF3F77C0u;
    static constexpr ::std::uintptr_t kRva_get_LatestApplyTime = 0xF3F77D0u;
    static constexpr ::std::uintptr_t kRva_set_LatestApplyTime = 0xF3F77E0u;
    static constexpr ::std::uintptr_t kRva_get_LatestApplyDateTime = 0xF3F77F0u;
    static constexpr ::std::uintptr_t kRva_get_Teams = 0xF3F78A0u;
    static constexpr int kSlot_get_Teams = 6;
    static constexpr ::std::uintptr_t kRva_get_EssentialFormulas = 0xF3F7910u;
    static constexpr int kSlot_get_EssentialFormulas = 7;
    static constexpr ::std::uintptr_t kRva_get_OptionalFormulas = 0xF3F7980u;
    static constexpr int kSlot_get_OptionalFormulas = 8;
    static constexpr ::std::uintptr_t kRva_get_EssentialHexMiracles = 0xF3F79F0u;
    static constexpr int kSlot_get_EssentialHexMiracles = 9;
    static constexpr ::std::uintptr_t kRva_get_OptionalHexMiracles = 0xF3F7A60u;
    static constexpr int kSlot_get_OptionalHexMiracles = 10;
    static constexpr ::std::uintptr_t kRva_get_MaxTitleLengthLimit = 0xF3F7AD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournBuildRefShareCodeDataItem_TypeDefinitionIndex = 70695u;
#pragma pack(push, 1)
class RogueTournBuildRefShareCodeDataItem : public ::Il2CppObject {
public:
    ::System::String* m_Title_k_u_BackingField; // 0x10
    ::PHODDAGHLFG* m_BuildRefContent; // 0x18
    ::System::UInt32 m_ArchiveSlotIndex_k_u_BackingField; // 0x20
    ::System::UInt32 m_SubTournID_k_u_BackingField; // 0x24
    ::System::Int64 m_LatestApplyTime_k_u_BackingField; // 0x28
    ::System::UInt32 m_MainTournID_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::TextID* StaticGet_DefaultTitle() noexcept {
        return reinterpret_cast<::RPG::Client::TextID*>(::Il2CppClass::GetStaticFieldFromIndex(RogueTournBuildRefShareCodeDataItem_TypeDefinitionIndex, 0x15FD0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF3F7360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEDATAITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEDATAITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF3F7BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEDATAITEM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEDATAITEM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xF3F7370u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEDATAITEM_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEDATAITEM_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xF3F74D0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEDATAITEM_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEDATAITEM_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF3F2C00u; static constexpr int slot = 12; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEDATAITEM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEDATAITEM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_SetContent = ::System::Void (*)(void*, ::PHODDAGHLFG*, const ::MethodInfo*);
    struct Hook_SetContent { static constexpr ::std::uintptr_t rva = 0xF3F75A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetContent"; using Fn = Fn_SetContent; };
    ::System::Void SetContent(::PHODDAGHLFG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEDATAITEM_SETCONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PHODDAGHLFG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEDATAITEM_SETCONTENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetArchiveSlotIndex = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetArchiveSlotIndex { static constexpr ::std::uintptr_t rva = 0xF3F2330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetArchiveSlotIndex"; using Fn = Fn_SetArchiveSlotIndex; };
    ::System::Void SetArchiveSlotIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEDATAITEM_SETARCHIVESLOTINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEDATAITEM_SETARCHIVESLOTINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetLatestApplyTime = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_SetLatestApplyTime { static constexpr ::std::uintptr_t rva = 0xF3F2380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLatestApplyTime"; using Fn = Fn_SetLatestApplyTime; };
    ::System::Void SetLatestApplyTime(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEDATAITEM_SETLATESTAPPLYTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEDATAITEM_SETLATESTAPPLYTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ArchiveSlotIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ArchiveSlotIndex { static constexpr ::std::uintptr_t rva = 0xF3F75F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ArchiveSlotIndex"; using Fn = Fn_get_ArchiveSlotIndex; };
    ::System::UInt32 get_ArchiveSlotIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEDATAITEM_GET_ARCHIVESLOTINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEDATAITEM_GET_ARCHIVESLOTINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ArchiveSlotIndex = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ArchiveSlotIndex { static constexpr ::std::uintptr_t rva = 0xF3F7600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ArchiveSlotIndex"; using Fn = Fn_set_ArchiveSlotIndex; };
    ::System::Void set_ArchiveSlotIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEDATAITEM_SET_ARCHIVESLOTINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEDATAITEM_SET_ARCHIVESLOTINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UnionIndex = ::RPG::Client::RogueTournBuildRefUnionIndex (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnionIndex { static constexpr ::std::uintptr_t rva = 0xF3F7610u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_UnionIndex"; using Fn = Fn_get_UnionIndex; };
    ::RPG::Client::RogueTournBuildRefUnionIndex get_UnionIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEDATAITEM_GET_UNIONINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournBuildRefUnionIndex (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEDATAITEM_GET_UNIONINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::RogueTournBuildRefUnionIndex CallVirtual_get_UnionIndex() {
        return ::unitysdk::invoke_virtual<::RPG::Client::RogueTournBuildRefUnionIndex>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_MainTournID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MainTournID { static constexpr ::std::uintptr_t rva = 0xF3F7770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MainTournID"; using Fn = Fn_get_MainTournID; };
    ::System::UInt32 get_MainTournID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEDATAITEM_GET_MAINTOURNID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEDATAITEM_GET_MAINTOURNID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MainTournID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MainTournID { static constexpr ::std::uintptr_t rva = 0xF3F7780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MainTournID"; using Fn = Fn_set_MainTournID; };
    ::System::Void set_MainTournID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEDATAITEM_SET_MAINTOURNID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEDATAITEM_SET_MAINTOURNID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SubTournID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubTournID { static constexpr ::std::uintptr_t rva = 0xF3F7790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SubTournID"; using Fn = Fn_get_SubTournID; };
    ::System::UInt32 get_SubTournID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEDATAITEM_GET_SUBTOURNID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEDATAITEM_GET_SUBTOURNID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SubTournID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SubTournID { static constexpr ::std::uintptr_t rva = 0xF3F77A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SubTournID"; using Fn = Fn_set_SubTournID; };
    ::System::Void set_SubTournID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEDATAITEM_SET_SUBTOURNID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEDATAITEM_SET_SUBTOURNID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Title = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Title { static constexpr ::std::uintptr_t rva = 0xF3F77B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Title"; using Fn = Fn_get_Title; };
    ::System::String* get_Title(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEDATAITEM_GET_TITLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEDATAITEM_GET_TITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Title() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_Title = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Title { static constexpr ::std::uintptr_t rva = 0xF3F77C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Title"; using Fn = Fn_set_Title; };
    ::System::Void set_Title(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEDATAITEM_SET_TITLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEDATAITEM_SET_TITLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LatestApplyTime = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LatestApplyTime { static constexpr ::std::uintptr_t rva = 0xF3F77D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LatestApplyTime"; using Fn = Fn_get_LatestApplyTime; };
    ::System::Int64 get_LatestApplyTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEDATAITEM_GET_LATESTAPPLYTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEDATAITEM_GET_LATESTAPPLYTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LatestApplyTime = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_set_LatestApplyTime { static constexpr ::std::uintptr_t rva = 0xF3F77E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LatestApplyTime"; using Fn = Fn_set_LatestApplyTime; };
    ::System::Void set_LatestApplyTime(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEDATAITEM_SET_LATESTAPPLYTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEDATAITEM_SET_LATESTAPPLYTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LatestApplyDateTime = ::RPG::Client::DateTimePro (*)(void*, const ::MethodInfo*);
    struct Hook_get_LatestApplyDateTime { static constexpr ::std::uintptr_t rva = 0xF3F77F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LatestApplyDateTime"; using Fn = Fn_get_LatestApplyDateTime; };
    ::RPG::Client::DateTimePro get_LatestApplyDateTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEDATAITEM_GET_LATESTAPPLYDATETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DateTimePro (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEDATAITEM_GET_LATESTAPPLYDATETIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Teams = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Teams { static constexpr ::std::uintptr_t rva = 0xF3F78A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Teams"; using Fn = Fn_get_Teams; };
    ::Il2CppObject* get_Teams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEDATAITEM_GET_TEAMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEDATAITEM_GET_TEAMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Teams() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_EssentialFormulas = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EssentialFormulas { static constexpr ::std::uintptr_t rva = 0xF3F7910u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_EssentialFormulas"; using Fn = Fn_get_EssentialFormulas; };
    ::Il2CppObject* get_EssentialFormulas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEDATAITEM_GET_ESSENTIALFORMULAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEDATAITEM_GET_ESSENTIALFORMULAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_EssentialFormulas() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_OptionalFormulas = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OptionalFormulas { static constexpr ::std::uintptr_t rva = 0xF3F7980u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_OptionalFormulas"; using Fn = Fn_get_OptionalFormulas; };
    ::Il2CppObject* get_OptionalFormulas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEDATAITEM_GET_OPTIONALFORMULAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEDATAITEM_GET_OPTIONALFORMULAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_OptionalFormulas() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_EssentialHexMiracles = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EssentialHexMiracles { static constexpr ::std::uintptr_t rva = 0xF3F79F0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_EssentialHexMiracles"; using Fn = Fn_get_EssentialHexMiracles; };
    ::Il2CppObject* get_EssentialHexMiracles(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEDATAITEM_GET_ESSENTIALHEXMIRACLES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEDATAITEM_GET_ESSENTIALHEXMIRACLES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_EssentialHexMiracles() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_OptionalHexMiracles = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OptionalHexMiracles { static constexpr ::std::uintptr_t rva = 0xF3F7A60u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_OptionalHexMiracles"; using Fn = Fn_get_OptionalHexMiracles; };
    ::Il2CppObject* get_OptionalHexMiracles(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEDATAITEM_GET_OPTIONALHEXMIRACLES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEDATAITEM_GET_OPTIONALHEXMIRACLES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_OptionalHexMiracles() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_MaxTitleLengthLimit = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_MaxTitleLengthLimit { static constexpr ::std::uintptr_t rva = 0xF3F7AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxTitleLengthLimit"; using Fn = Fn_get_MaxTitleLengthLimit; };
    static ::System::UInt32 get_MaxTitleLengthLimit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEDATAITEM_GET_MAXTITLELENGTHLIMIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEDATAITEM_GET_MAXTITLELENGTHLIMIT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournBuildRefShareCodeDataItem) == 0x38, "RogueTournBuildRefShareCodeDataItem size mismatch");
static_assert(offsetof(RogueTournBuildRefShareCodeDataItem, m_Title_k_u_BackingField) == 0x10, "RogueTournBuildRefShareCodeDataItem.m_Title_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournBuildRefShareCodeDataItem, m_BuildRefContent) == 0x18, "RogueTournBuildRefShareCodeDataItem.m_BuildRefContent offset mismatch");
static_assert(offsetof(RogueTournBuildRefShareCodeDataItem, m_ArchiveSlotIndex_k_u_BackingField) == 0x20, "RogueTournBuildRefShareCodeDataItem.m_ArchiveSlotIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournBuildRefShareCodeDataItem, m_SubTournID_k_u_BackingField) == 0x24, "RogueTournBuildRefShareCodeDataItem.m_SubTournID_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournBuildRefShareCodeDataItem, m_LatestApplyTime_k_u_BackingField) == 0x28, "RogueTournBuildRefShareCodeDataItem.m_LatestApplyTime_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournBuildRefShareCodeDataItem, m_MainTournID_k_u_BackingField) == 0x30, "RogueTournBuildRefShareCodeDataItem.m_MainTournID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
