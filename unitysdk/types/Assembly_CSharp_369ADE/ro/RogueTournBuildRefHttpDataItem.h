#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ro/RogueTournBuildRefUnionIndex.h"
#include "unitysdk/types/RPG_Utilities_806980/MongoObjectId.h"

#define RPG_CLIENT_ROGUETOURNBUILDREFHTTPDATAITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xF3EEDB0)
#define RPG_CLIENT_ROGUETOURNBUILDREFHTTPDATAITEM_TOSTRING_OFFSET UNITYSDK_OFFSET(0xF3EEDC0)
#define RPG_CLIENT_ROGUETOURNBUILDREFHTTPDATAITEM_CLEAR_OFFSET UNITYSDK_OFFSET(0xF3EF060)
#define RPG_CLIENT_ROGUETOURNBUILDREFHTTPDATAITEM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF3EF1A0)
#define RPG_CLIENT_ROGUETOURNBUILDREFHTTPDATAITEM_SETCONTENT_OFFSET UNITYSDK_OFFSET(0xF3EF210)
#define RPG_CLIENT_ROGUETOURNBUILDREFHTTPDATAITEM_SYNCINTERACTDATA_OFFSET UNITYSDK_OFFSET(0xF3EF260)
#define RPG_CLIENT_ROGUETOURNBUILDREFHTTPDATAITEM_SYNCISLIKE_OFFSET UNITYSDK_OFFSET(0xF3EF2C0)
#define RPG_CLIENT_ROGUETOURNBUILDREFHTTPDATAITEM_GET_BUILDREFID_OFFSET UNITYSDK_OFFSET(0xF3EF3C0)
#define RPG_CLIENT_ROGUETOURNBUILDREFHTTPDATAITEM_SET_BUILDREFID_OFFSET UNITYSDK_OFFSET(0xF3EF3E0)
#define RPG_CLIENT_ROGUETOURNBUILDREFHTTPDATAITEM_GET_UNIONINDEX_OFFSET UNITYSDK_OFFSET(0xF3EF3F0)
#define RPG_CLIENT_ROGUETOURNBUILDREFHTTPDATAITEM_GET_TITLE_OFFSET UNITYSDK_OFFSET(0xF3EF590)
#define RPG_CLIENT_ROGUETOURNBUILDREFHTTPDATAITEM_SET_TITLE_OFFSET UNITYSDK_OFFSET(0xF3EF5A0)
#define RPG_CLIENT_ROGUETOURNBUILDREFHTTPDATAITEM_GET_AUTHOR_OFFSET UNITYSDK_OFFSET(0xF3EF5B0)
#define RPG_CLIENT_ROGUETOURNBUILDREFHTTPDATAITEM_SET_AUTHOR_OFFSET UNITYSDK_OFFSET(0xF3EF5C0)
#define RPG_CLIENT_ROGUETOURNBUILDREFHTTPDATAITEM_GET_LANGUAGE_OFFSET UNITYSDK_OFFSET(0xF3EF5D0)
#define RPG_CLIENT_ROGUETOURNBUILDREFHTTPDATAITEM_SET_LANGUAGE_OFFSET UNITYSDK_OFFSET(0xF3EF5E0)
#define RPG_CLIENT_ROGUETOURNBUILDREFHTTPDATAITEM_GET_TEAMS_OFFSET UNITYSDK_OFFSET(0xF3EF5F0)
#define RPG_CLIENT_ROGUETOURNBUILDREFHTTPDATAITEM_GET_ESSENTIALFORMULAS_OFFSET UNITYSDK_OFFSET(0xF3EF660)
#define RPG_CLIENT_ROGUETOURNBUILDREFHTTPDATAITEM_GET_OPTIONALFORMULAS_OFFSET UNITYSDK_OFFSET(0xF3EF6D0)
#define RPG_CLIENT_ROGUETOURNBUILDREFHTTPDATAITEM_GET_ESSENTIALHEXMIRACLES_OFFSET UNITYSDK_OFFSET(0xF3EF740)
#define RPG_CLIENT_ROGUETOURNBUILDREFHTTPDATAITEM_GET_OPTIONALHEXMIRACLES_OFFSET UNITYSDK_OFFSET(0xF3EF7B0)
#define RPG_CLIENT_ROGUETOURNBUILDREFHTTPDATAITEM_GET_ISLIKE_OFFSET UNITYSDK_OFFSET(0xF3EF820)
#define RPG_CLIENT_ROGUETOURNBUILDREFHTTPDATAITEM_SET_ISLIKE_OFFSET UNITYSDK_OFFSET(0xF3EF830)
#define RPG_CLIENT_ROGUETOURNBUILDREFHTTPDATAITEM_GET_LIKECOUNT_OFFSET UNITYSDK_OFFSET(0xF3EF840)
#define RPG_CLIENT_ROGUETOURNBUILDREFHTTPDATAITEM_SET_LIKECOUNT_OFFSET UNITYSDK_OFFSET(0xF3EF850)
#define RPG_CLIENT_ROGUETOURNBUILDREFHTTPDATAITEM_GET_APPLIEDCOUNTFORSORT_OFFSET UNITYSDK_OFFSET(0xF3EF860)
#define RPG_CLIENT_ROGUETOURNBUILDREFHTTPDATAITEM_SET_APPLIEDCOUNTFORSORT_OFFSET UNITYSDK_OFFSET(0xF3EF870)
#define RPG_CLIENT_ROGUETOURNBUILDREFHTTPDATAITEM_GET_FAVORITECOUNTFORSORT_OFFSET UNITYSDK_OFFSET(0xF3EF880)
#define RPG_CLIENT_ROGUETOURNBUILDREFHTTPDATAITEM_SET_FAVORITECOUNTFORSORT_OFFSET UNITYSDK_OFFSET(0xF3EF890)
#define RPG_CLIENT_ROGUETOURNBUILDREFHTTPDATAITEM_GET_LIKECOUNTFORSORT_OFFSET UNITYSDK_OFFSET(0xF3EF8A0)
#define RPG_CLIENT_ROGUETOURNBUILDREFHTTPDATAITEM_SET_LIKECOUNTFORSORT_OFFSET UNITYSDK_OFFSET(0xF3EF8B0)
#define RPG_CLIENT_ROGUETOURNBUILDREFHTTPDATAITEM_GET_WEIGHTFORSORT_OFFSET UNITYSDK_OFFSET(0xF3EF8C0)
#define RPG_CLIENT_ROGUETOURNBUILDREFHTTPDATAITEM_SET_WEIGHTFORSORT_OFFSET UNITYSDK_OFFSET(0xF3EF8D0)
#define RPG_CLIENT_ROGUETOURNBUILDREFHTTPDATAITEM_GET_GAMEMAJORVERSIONFORSORT_OFFSET UNITYSDK_OFFSET(0xF3EF8E0)
#define RPG_CLIENT_ROGUETOURNBUILDREFHTTPDATAITEM_SET_GAMEMAJORVERSIONFORSORT_OFFSET UNITYSDK_OFFSET(0xF3EF8F0)
#define RPG_CLIENT_ROGUETOURNBUILDREFHTTPDATAITEM_GET_GAMEMINORVERSIONFORSORT_OFFSET UNITYSDK_OFFSET(0xF3EF900)
#define RPG_CLIENT_ROGUETOURNBUILDREFHTTPDATAITEM_SET_GAMEMINORVERSIONFORSORT_OFFSET UNITYSDK_OFFSET(0xF3EF910)

namespace RPG::Client {
namespace offsets {
struct RogueTournBuildRefHttpDataItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70656u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Author_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Language_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Title_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_BuildRefContent = 0x28u;
    static constexpr ::std::size_t kField_m_LikeCountForSort_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_BuildRefID_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_IsLike_k_u_BackingField = 0x44u;
    static constexpr ::std::size_t kField_m_LikeCount_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_FavoriteCountForSort_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_WeightForSort_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_AppliedCountForSort_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_GameMajorVersionForSort_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_m_GameMinorVersionForSort_k_u_BackingField = 0x6Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF3EEDB0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0xF3EEDC0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_Clear = 0xF3EF060u;
    static constexpr int kSlot_Clear = 11;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF3EF1A0u;
    static constexpr int kSlot_Dispose = 12;
    static constexpr ::std::uintptr_t kRva_SetContent = 0xF3EF210u;
    static constexpr ::std::uintptr_t kRva_SyncInteractData = 0xF3EF260u;
    static constexpr ::std::uintptr_t kRva_SyncIsLike = 0xF3EF2C0u;
    static constexpr ::std::uintptr_t kRva_get_BuildRefID = 0xF3EF3C0u;
    static constexpr ::std::uintptr_t kRva_set_BuildRefID = 0xF3EF3E0u;
    static constexpr ::std::uintptr_t kRva_get_UnionIndex = 0xF3EF3F0u;
    static constexpr int kSlot_get_UnionIndex = 4;
    static constexpr ::std::uintptr_t kRva_get_Title = 0xF3EF590u;
    static constexpr int kSlot_get_Title = 5;
    static constexpr ::std::uintptr_t kRva_set_Title = 0xF3EF5A0u;
    static constexpr ::std::uintptr_t kRva_get_Author = 0xF3EF5B0u;
    static constexpr ::std::uintptr_t kRva_set_Author = 0xF3EF5C0u;
    static constexpr ::std::uintptr_t kRva_get_Language = 0xF3EF5D0u;
    static constexpr ::std::uintptr_t kRva_set_Language = 0xF3EF5E0u;
    static constexpr ::std::uintptr_t kRva_get_Teams = 0xF3EF5F0u;
    static constexpr int kSlot_get_Teams = 6;
    static constexpr ::std::uintptr_t kRva_get_EssentialFormulas = 0xF3EF660u;
    static constexpr int kSlot_get_EssentialFormulas = 7;
    static constexpr ::std::uintptr_t kRva_get_OptionalFormulas = 0xF3EF6D0u;
    static constexpr int kSlot_get_OptionalFormulas = 8;
    static constexpr ::std::uintptr_t kRva_get_EssentialHexMiracles = 0xF3EF740u;
    static constexpr int kSlot_get_EssentialHexMiracles = 9;
    static constexpr ::std::uintptr_t kRva_get_OptionalHexMiracles = 0xF3EF7B0u;
    static constexpr int kSlot_get_OptionalHexMiracles = 10;
    static constexpr ::std::uintptr_t kRva_get_IsLike = 0xF3EF820u;
    static constexpr ::std::uintptr_t kRva_set_IsLike = 0xF3EF830u;
    static constexpr ::std::uintptr_t kRva_get_LikeCount = 0xF3EF840u;
    static constexpr ::std::uintptr_t kRva_set_LikeCount = 0xF3EF850u;
    static constexpr ::std::uintptr_t kRva_get_AppliedCountForSort = 0xF3EF860u;
    static constexpr ::std::uintptr_t kRva_set_AppliedCountForSort = 0xF3EF870u;
    static constexpr ::std::uintptr_t kRva_get_FavoriteCountForSort = 0xF3EF880u;
    static constexpr ::std::uintptr_t kRva_set_FavoriteCountForSort = 0xF3EF890u;
    static constexpr ::std::uintptr_t kRva_get_LikeCountForSort = 0xF3EF8A0u;
    static constexpr ::std::uintptr_t kRva_set_LikeCountForSort = 0xF3EF8B0u;
    static constexpr ::std::uintptr_t kRva_get_WeightForSort = 0xF3EF8C0u;
    static constexpr ::std::uintptr_t kRva_set_WeightForSort = 0xF3EF8D0u;
    static constexpr ::std::uintptr_t kRva_get_GameMajorVersionForSort = 0xF3EF8E0u;
    static constexpr ::std::uintptr_t kRva_set_GameMajorVersionForSort = 0xF3EF8F0u;
    static constexpr ::std::uintptr_t kRva_get_GameMinorVersionForSort = 0xF3EF900u;
    static constexpr ::std::uintptr_t kRva_set_GameMinorVersionForSort = 0xF3EF910u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournBuildRefHttpDataItem_TypeDefinitionIndex = 70656u;
#pragma pack(push, 1)
class RogueTournBuildRefHttpDataItem : public ::Il2CppObject {
public:
    ::System::String* m_Author_k_u_BackingField; // 0x10
    ::System::String* m_Language_k_u_BackingField; // 0x18
    ::System::String* m_Title_k_u_BackingField; // 0x20
    ::PHODDAGHLFG* m_BuildRefContent; // 0x28
    ::System::UInt64 m_LikeCountForSort_k_u_BackingField; // 0x30
    ::RPG::Client::MongoObjectId m_BuildRefID_k_u_BackingField; // 0x38
    ::System::Boolean m_IsLike_k_u_BackingField; // 0x44
    ::std::uint8_t _pad_0x45[0x3];
    ::System::UInt64 m_LikeCount_k_u_BackingField; // 0x48
    ::System::UInt64 m_FavoriteCountForSort_k_u_BackingField; // 0x50
    ::System::Double m_WeightForSort_k_u_BackingField; // 0x58
    ::System::UInt64 m_AppliedCountForSort_k_u_BackingField; // 0x60
    ::System::UInt32 m_GameMajorVersionForSort_k_u_BackingField; // 0x68
    ::System::UInt32 m_GameMinorVersionForSort_k_u_BackingField; // 0x6C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF3EEDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFHTTPDATAITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFHTTPDATAITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xF3EEDC0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFHTTPDATAITEM_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFHTTPDATAITEM_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xF3EF060u; static constexpr int slot = 11; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFHTTPDATAITEM_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFHTTPDATAITEM_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF3EF1A0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFHTTPDATAITEM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFHTTPDATAITEM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_SetContent = ::System::Void (*)(void*, ::PHODDAGHLFG*, const ::MethodInfo*);
    struct Hook_SetContent { static constexpr ::std::uintptr_t rva = 0xF3EF210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetContent"; using Fn = Fn_SetContent; };
    ::System::Void SetContent(::PHODDAGHLFG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFHTTPDATAITEM_SETCONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PHODDAGHLFG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFHTTPDATAITEM_SETCONTENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncInteractData = ::System::Void (*)(void*, ::FFDPILCDNLE__MJOEKAJIOJP*, const ::MethodInfo*);
    struct Hook_SyncInteractData { static constexpr ::std::uintptr_t rva = 0xF3EF260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncInteractData"; using Fn = Fn_SyncInteractData; };
    ::System::Void SyncInteractData(::FFDPILCDNLE__MJOEKAJIOJP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFHTTPDATAITEM_SYNCINTERACTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FFDPILCDNLE__MJOEKAJIOJP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFHTTPDATAITEM_SYNCINTERACTDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncIsLike = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SyncIsLike { static constexpr ::std::uintptr_t rva = 0xF3EF2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncIsLike"; using Fn = Fn_SyncIsLike; };
    ::System::Void SyncIsLike(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFHTTPDATAITEM_SYNCISLIKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFHTTPDATAITEM_SYNCISLIKE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BuildRefID = ::RPG::Client::MongoObjectId (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuildRefID { static constexpr ::std::uintptr_t rva = 0xF3EF3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuildRefID"; using Fn = Fn_get_BuildRefID; };
    ::RPG::Client::MongoObjectId get_BuildRefID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFHTTPDATAITEM_GET_BUILDREFID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MongoObjectId (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFHTTPDATAITEM_GET_BUILDREFID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BuildRefID = ::System::Void (*)(void*, ::RPG::Client::MongoObjectId, const ::MethodInfo*);
    struct Hook_set_BuildRefID { static constexpr ::std::uintptr_t rva = 0xF3EF3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BuildRefID"; using Fn = Fn_set_BuildRefID; };
    ::System::Void set_BuildRefID(::RPG::Client::MongoObjectId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFHTTPDATAITEM_SET_BUILDREFID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MongoObjectId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFHTTPDATAITEM_SET_BUILDREFID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UnionIndex = ::RPG::Client::RogueTournBuildRefUnionIndex (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnionIndex { static constexpr ::std::uintptr_t rva = 0xF3EF3F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_UnionIndex"; using Fn = Fn_get_UnionIndex; };
    ::RPG::Client::RogueTournBuildRefUnionIndex get_UnionIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFHTTPDATAITEM_GET_UNIONINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournBuildRefUnionIndex (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFHTTPDATAITEM_GET_UNIONINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::RogueTournBuildRefUnionIndex CallVirtual_get_UnionIndex() {
        return ::unitysdk::invoke_virtual<::RPG::Client::RogueTournBuildRefUnionIndex>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Title = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Title { static constexpr ::std::uintptr_t rva = 0xF3EF590u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Title"; using Fn = Fn_get_Title; };
    ::System::String* get_Title(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFHTTPDATAITEM_GET_TITLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFHTTPDATAITEM_GET_TITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Title() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_Title = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Title { static constexpr ::std::uintptr_t rva = 0xF3EF5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Title"; using Fn = Fn_set_Title; };
    ::System::Void set_Title(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFHTTPDATAITEM_SET_TITLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFHTTPDATAITEM_SET_TITLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Author = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Author { static constexpr ::std::uintptr_t rva = 0xF3EF5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Author"; using Fn = Fn_get_Author; };
    ::System::String* get_Author(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFHTTPDATAITEM_GET_AUTHOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFHTTPDATAITEM_GET_AUTHOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Author = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Author { static constexpr ::std::uintptr_t rva = 0xF3EF5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Author"; using Fn = Fn_set_Author; };
    ::System::Void set_Author(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFHTTPDATAITEM_SET_AUTHOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFHTTPDATAITEM_SET_AUTHOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Language = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Language { static constexpr ::std::uintptr_t rva = 0xF3EF5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Language"; using Fn = Fn_get_Language; };
    ::System::String* get_Language(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFHTTPDATAITEM_GET_LANGUAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFHTTPDATAITEM_GET_LANGUAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Language = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Language { static constexpr ::std::uintptr_t rva = 0xF3EF5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Language"; using Fn = Fn_set_Language; };
    ::System::Void set_Language(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFHTTPDATAITEM_SET_LANGUAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFHTTPDATAITEM_SET_LANGUAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Teams = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Teams { static constexpr ::std::uintptr_t rva = 0xF3EF5F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Teams"; using Fn = Fn_get_Teams; };
    ::Il2CppObject* get_Teams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFHTTPDATAITEM_GET_TEAMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFHTTPDATAITEM_GET_TEAMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Teams() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_EssentialFormulas = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EssentialFormulas { static constexpr ::std::uintptr_t rva = 0xF3EF660u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_EssentialFormulas"; using Fn = Fn_get_EssentialFormulas; };
    ::Il2CppObject* get_EssentialFormulas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFHTTPDATAITEM_GET_ESSENTIALFORMULAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFHTTPDATAITEM_GET_ESSENTIALFORMULAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_EssentialFormulas() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_OptionalFormulas = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OptionalFormulas { static constexpr ::std::uintptr_t rva = 0xF3EF6D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_OptionalFormulas"; using Fn = Fn_get_OptionalFormulas; };
    ::Il2CppObject* get_OptionalFormulas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFHTTPDATAITEM_GET_OPTIONALFORMULAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFHTTPDATAITEM_GET_OPTIONALFORMULAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_OptionalFormulas() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_EssentialHexMiracles = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EssentialHexMiracles { static constexpr ::std::uintptr_t rva = 0xF3EF740u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_EssentialHexMiracles"; using Fn = Fn_get_EssentialHexMiracles; };
    ::Il2CppObject* get_EssentialHexMiracles(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFHTTPDATAITEM_GET_ESSENTIALHEXMIRACLES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFHTTPDATAITEM_GET_ESSENTIALHEXMIRACLES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_EssentialHexMiracles() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_OptionalHexMiracles = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OptionalHexMiracles { static constexpr ::std::uintptr_t rva = 0xF3EF7B0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_OptionalHexMiracles"; using Fn = Fn_get_OptionalHexMiracles; };
    ::Il2CppObject* get_OptionalHexMiracles(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFHTTPDATAITEM_GET_OPTIONALHEXMIRACLES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFHTTPDATAITEM_GET_OPTIONALHEXMIRACLES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_OptionalHexMiracles() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_IsLike = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLike { static constexpr ::std::uintptr_t rva = 0xF3EF820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLike"; using Fn = Fn_get_IsLike; };
    ::System::Boolean get_IsLike(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFHTTPDATAITEM_GET_ISLIKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFHTTPDATAITEM_GET_ISLIKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsLike = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsLike { static constexpr ::std::uintptr_t rva = 0xF3EF830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsLike"; using Fn = Fn_set_IsLike; };
    ::System::Void set_IsLike(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFHTTPDATAITEM_SET_ISLIKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFHTTPDATAITEM_SET_ISLIKE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LikeCount = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LikeCount { static constexpr ::std::uintptr_t rva = 0xF3EF840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LikeCount"; using Fn = Fn_get_LikeCount; };
    ::System::UInt64 get_LikeCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFHTTPDATAITEM_GET_LIKECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFHTTPDATAITEM_GET_LIKECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LikeCount = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_set_LikeCount { static constexpr ::std::uintptr_t rva = 0xF3EF850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LikeCount"; using Fn = Fn_set_LikeCount; };
    ::System::Void set_LikeCount(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFHTTPDATAITEM_SET_LIKECOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFHTTPDATAITEM_SET_LIKECOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AppliedCountForSort = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AppliedCountForSort { static constexpr ::std::uintptr_t rva = 0xF3EF860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AppliedCountForSort"; using Fn = Fn_get_AppliedCountForSort; };
    ::System::UInt64 get_AppliedCountForSort(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFHTTPDATAITEM_GET_APPLIEDCOUNTFORSORT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFHTTPDATAITEM_GET_APPLIEDCOUNTFORSORT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AppliedCountForSort = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_set_AppliedCountForSort { static constexpr ::std::uintptr_t rva = 0xF3EF870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AppliedCountForSort"; using Fn = Fn_set_AppliedCountForSort; };
    ::System::Void set_AppliedCountForSort(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFHTTPDATAITEM_SET_APPLIEDCOUNTFORSORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFHTTPDATAITEM_SET_APPLIEDCOUNTFORSORT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FavoriteCountForSort = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FavoriteCountForSort { static constexpr ::std::uintptr_t rva = 0xF3EF880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FavoriteCountForSort"; using Fn = Fn_get_FavoriteCountForSort; };
    ::System::UInt64 get_FavoriteCountForSort(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFHTTPDATAITEM_GET_FAVORITECOUNTFORSORT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFHTTPDATAITEM_GET_FAVORITECOUNTFORSORT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FavoriteCountForSort = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_set_FavoriteCountForSort { static constexpr ::std::uintptr_t rva = 0xF3EF890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FavoriteCountForSort"; using Fn = Fn_set_FavoriteCountForSort; };
    ::System::Void set_FavoriteCountForSort(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFHTTPDATAITEM_SET_FAVORITECOUNTFORSORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFHTTPDATAITEM_SET_FAVORITECOUNTFORSORT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LikeCountForSort = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LikeCountForSort { static constexpr ::std::uintptr_t rva = 0xF3EF8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LikeCountForSort"; using Fn = Fn_get_LikeCountForSort; };
    ::System::UInt64 get_LikeCountForSort(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFHTTPDATAITEM_GET_LIKECOUNTFORSORT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFHTTPDATAITEM_GET_LIKECOUNTFORSORT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LikeCountForSort = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_set_LikeCountForSort { static constexpr ::std::uintptr_t rva = 0xF3EF8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LikeCountForSort"; using Fn = Fn_set_LikeCountForSort; };
    ::System::Void set_LikeCountForSort(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFHTTPDATAITEM_SET_LIKECOUNTFORSORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFHTTPDATAITEM_SET_LIKECOUNTFORSORT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_WeightForSort = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_get_WeightForSort { static constexpr ::std::uintptr_t rva = 0xF3EF8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WeightForSort"; using Fn = Fn_get_WeightForSort; };
    ::System::Double get_WeightForSort(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFHTTPDATAITEM_GET_WEIGHTFORSORT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFHTTPDATAITEM_GET_WEIGHTFORSORT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WeightForSort = ::System::Void (*)(void*, ::System::Double, const ::MethodInfo*);
    struct Hook_set_WeightForSort { static constexpr ::std::uintptr_t rva = 0xF3EF8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WeightForSort"; using Fn = Fn_set_WeightForSort; };
    ::System::Void set_WeightForSort(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFHTTPDATAITEM_SET_WEIGHTFORSORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFHTTPDATAITEM_SET_WEIGHTFORSORT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GameMajorVersionForSort = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GameMajorVersionForSort { static constexpr ::std::uintptr_t rva = 0xF3EF8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GameMajorVersionForSort"; using Fn = Fn_get_GameMajorVersionForSort; };
    ::System::UInt32 get_GameMajorVersionForSort(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFHTTPDATAITEM_GET_GAMEMAJORVERSIONFORSORT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFHTTPDATAITEM_GET_GAMEMAJORVERSIONFORSORT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GameMajorVersionForSort = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_GameMajorVersionForSort { static constexpr ::std::uintptr_t rva = 0xF3EF8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GameMajorVersionForSort"; using Fn = Fn_set_GameMajorVersionForSort; };
    ::System::Void set_GameMajorVersionForSort(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFHTTPDATAITEM_SET_GAMEMAJORVERSIONFORSORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFHTTPDATAITEM_SET_GAMEMAJORVERSIONFORSORT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GameMinorVersionForSort = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GameMinorVersionForSort { static constexpr ::std::uintptr_t rva = 0xF3EF900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GameMinorVersionForSort"; using Fn = Fn_get_GameMinorVersionForSort; };
    ::System::UInt32 get_GameMinorVersionForSort(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFHTTPDATAITEM_GET_GAMEMINORVERSIONFORSORT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFHTTPDATAITEM_GET_GAMEMINORVERSIONFORSORT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GameMinorVersionForSort = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_GameMinorVersionForSort { static constexpr ::std::uintptr_t rva = 0xF3EF910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GameMinorVersionForSort"; using Fn = Fn_set_GameMinorVersionForSort; };
    ::System::Void set_GameMinorVersionForSort(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFHTTPDATAITEM_SET_GAMEMINORVERSIONFORSORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFHTTPDATAITEM_SET_GAMEMINORVERSIONFORSORT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournBuildRefHttpDataItem) == 0x70, "RogueTournBuildRefHttpDataItem size mismatch");
static_assert(offsetof(RogueTournBuildRefHttpDataItem, m_Author_k_u_BackingField) == 0x10, "RogueTournBuildRefHttpDataItem.m_Author_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournBuildRefHttpDataItem, m_Language_k_u_BackingField) == 0x18, "RogueTournBuildRefHttpDataItem.m_Language_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournBuildRefHttpDataItem, m_Title_k_u_BackingField) == 0x20, "RogueTournBuildRefHttpDataItem.m_Title_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournBuildRefHttpDataItem, m_BuildRefContent) == 0x28, "RogueTournBuildRefHttpDataItem.m_BuildRefContent offset mismatch");
static_assert(offsetof(RogueTournBuildRefHttpDataItem, m_LikeCountForSort_k_u_BackingField) == 0x30, "RogueTournBuildRefHttpDataItem.m_LikeCountForSort_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournBuildRefHttpDataItem, m_BuildRefID_k_u_BackingField) == 0x38, "RogueTournBuildRefHttpDataItem.m_BuildRefID_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournBuildRefHttpDataItem, m_IsLike_k_u_BackingField) == 0x44, "RogueTournBuildRefHttpDataItem.m_IsLike_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournBuildRefHttpDataItem, m_LikeCount_k_u_BackingField) == 0x48, "RogueTournBuildRefHttpDataItem.m_LikeCount_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournBuildRefHttpDataItem, m_FavoriteCountForSort_k_u_BackingField) == 0x50, "RogueTournBuildRefHttpDataItem.m_FavoriteCountForSort_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournBuildRefHttpDataItem, m_WeightForSort_k_u_BackingField) == 0x58, "RogueTournBuildRefHttpDataItem.m_WeightForSort_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournBuildRefHttpDataItem, m_AppliedCountForSort_k_u_BackingField) == 0x60, "RogueTournBuildRefHttpDataItem.m_AppliedCountForSort_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournBuildRefHttpDataItem, m_GameMajorVersionForSort_k_u_BackingField) == 0x68, "RogueTournBuildRefHttpDataItem.m_GameMajorVersionForSort_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournBuildRefHttpDataItem, m_GameMinorVersionForSort_k_u_BackingField) == 0x6C, "RogueTournBuildRefHttpDataItem.m_GameMinorVersionForSort_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
