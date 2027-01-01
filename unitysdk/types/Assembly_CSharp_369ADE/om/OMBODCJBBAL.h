#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define OMBODCJBBAL_CTOR_OFFSET UNITYSDK_OFFSET(0xD01A980)
#define OMBODCJBBAL_GET_CACHEKEY_OFFSET UNITYSDK_OFFSET(0xD01A8D0)
#define OMBODCJBBAL_GET_ID_OFFSET UNITYSDK_OFFSET(0xD01A8E0)
#define OMBODCJBBAL_GET_TALENTPOINTIDLIST_OFFSET UNITYSDK_OFFSET(0xD01A8F0)
#define OMBODCJBBAL_GET_UNLOCKBYFINISHSUBMISSIONID_OFFSET UNITYSDK_OFFSET(0xD01A900)
#define OMBODCJBBAL_GET_PARTNERACTORID_OFFSET UNITYSDK_OFFSET(0xD01A910)
#define OMBODCJBBAL_GET_DESC_OFFSET UNITYSDK_OFFSET(0xD01A920)
#define OMBODCJBBAL_GET_PARTNERTALK_OFFSET UNITYSDK_OFFSET(0xD01A930)
#define OMBODCJBBAL_GET_ASSISTANTTALK_OFFSET UNITYSDK_OFFSET(0xD01A940)
#define OMBODCJBBAL_GET_ASSISTANTPRETALK_OFFSET UNITYSDK_OFFSET(0xD01A950)
#define OMBODCJBBAL_GET_UNLOCKTALK_OFFSET UNITYSDK_OFFSET(0xD01A960)
#define OMBODCJBBAL_GET_LOCKEDTALK_OFFSET UNITYSDK_OFFSET(0xD01A970)

namespace offsets {
struct OMBODCJBBAL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84834u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TalentPointIDList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_AssistantTalk_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_UnlockByFinishSubMissionID_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_CacheKey_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_Desc_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_LockedTalk_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_AssistantPreTalk_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_PartnerActorID_k_u_BackingField = 0x64u;
    static constexpr ::std::size_t kField_m_UnlockTalk_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_m_PartnerTalk_k_u_BackingField = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD01A980u;
    static constexpr ::std::uintptr_t kRva_get_CacheKey = 0xD01A8D0u;
    static constexpr int kSlot_get_CacheKey = 14;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xD01A8E0u;
    static constexpr int kSlot_get_ID = 4;
    static constexpr ::std::uintptr_t kRva_get_TalentPointIDList = 0xD01A8F0u;
    static constexpr int kSlot_get_TalentPointIDList = 5;
    static constexpr ::std::uintptr_t kRva_get_UnlockByFinishSubMissionID = 0xD01A900u;
    static constexpr int kSlot_get_UnlockByFinishSubMissionID = 6;
    static constexpr ::std::uintptr_t kRva_get_PartnerActorID = 0xD01A910u;
    static constexpr int kSlot_get_PartnerActorID = 7;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xD01A920u;
    static constexpr int kSlot_get_Desc = 8;
    static constexpr ::std::uintptr_t kRva_get_PartnerTalk = 0xD01A930u;
    static constexpr int kSlot_get_PartnerTalk = 9;
    static constexpr ::std::uintptr_t kRva_get_AssistantTalk = 0xD01A940u;
    static constexpr int kSlot_get_AssistantTalk = 10;
    static constexpr ::std::uintptr_t kRva_get_AssistantPreTalk = 0xD01A950u;
    static constexpr int kSlot_get_AssistantPreTalk = 11;
    static constexpr ::std::uintptr_t kRva_get_UnlockTalk = 0xD01A960u;
    static constexpr int kSlot_get_UnlockTalk = 12;
    static constexpr ::std::uintptr_t kRva_get_LockedTalk = 0xD01A970u;
    static constexpr int kSlot_get_LockedTalk = 13;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OMBODCJBBAL_TypeDefinitionIndex = 84834u;
#pragma pack(push, 1)
class OMBODCJBBAL : public ::Il2CppObject {
public:
    ::Il2CppObject* m_TalentPointIDList_k_u_BackingField; // 0x10
    ::RPG::Client::TextID m_AssistantTalk_k_u_BackingField; // 0x18
    ::System::UInt32 m_UnlockByFinishSubMissionID_k_u_BackingField; // 0x28
    ::System::Int32 m_CacheKey_k_u_BackingField; // 0x2C
    ::RPG::Client::TextID m_Desc_k_u_BackingField; // 0x30
    ::RPG::Client::TextID m_LockedTalk_k_u_BackingField; // 0x40
    ::RPG::Client::TextID m_AssistantPreTalk_k_u_BackingField; // 0x50
    ::System::UInt32 m_ID_k_u_BackingField; // 0x60
    ::System::UInt32 m_PartnerActorID_k_u_BackingField; // 0x64
    ::RPG::Client::TextID m_UnlockTalk_k_u_BackingField; // 0x68
    ::RPG::Client::TextID m_PartnerTalk_k_u_BackingField; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LCADLLHKAGE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD01A980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LCADLLHKAGE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMBODCJBBAL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LCADLLHKAGE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMBODCJBBAL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CacheKey = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CacheKey { static constexpr ::std::uintptr_t rva = 0xD01A8D0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_CacheKey"; using Fn = Fn_get_CacheKey; };
    ::System::Int32 get_CacheKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMBODCJBBAL_GET_CACHEKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMBODCJBBAL_GET_CACHEKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_CacheKey() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xD01A8E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMBODCJBBAL_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMBODCJBBAL_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_ID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_TalentPointIDList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TalentPointIDList { static constexpr ::std::uintptr_t rva = 0xD01A8F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_TalentPointIDList"; using Fn = Fn_get_TalentPointIDList; };
    ::Il2CppObject* get_TalentPointIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMBODCJBBAL_GET_TALENTPOINTIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMBODCJBBAL_GET_TALENTPOINTIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_TalentPointIDList() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_UnlockByFinishSubMissionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockByFinishSubMissionID { static constexpr ::std::uintptr_t rva = 0xD01A900u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_UnlockByFinishSubMissionID"; using Fn = Fn_get_UnlockByFinishSubMissionID; };
    ::System::UInt32 get_UnlockByFinishSubMissionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMBODCJBBAL_GET_UNLOCKBYFINISHSUBMISSIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMBODCJBBAL_GET_UNLOCKBYFINISHSUBMISSIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_UnlockByFinishSubMissionID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_PartnerActorID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PartnerActorID { static constexpr ::std::uintptr_t rva = 0xD01A910u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_PartnerActorID"; using Fn = Fn_get_PartnerActorID; };
    ::System::UInt32 get_PartnerActorID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMBODCJBBAL_GET_PARTNERACTORID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMBODCJBBAL_GET_PARTNERACTORID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_PartnerActorID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_Desc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xD01A920u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::RPG::Client::TextID get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMBODCJBBAL_GET_DESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMBODCJBBAL_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_Desc() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_PartnerTalk = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_PartnerTalk { static constexpr ::std::uintptr_t rva = 0xD01A930u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_PartnerTalk"; using Fn = Fn_get_PartnerTalk; };
    ::RPG::Client::TextID get_PartnerTalk(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMBODCJBBAL_GET_PARTNERTALK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMBODCJBBAL_GET_PARTNERTALK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_PartnerTalk() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_AssistantTalk = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_AssistantTalk { static constexpr ::std::uintptr_t rva = 0xD01A940u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_AssistantTalk"; using Fn = Fn_get_AssistantTalk; };
    ::RPG::Client::TextID get_AssistantTalk(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMBODCJBBAL_GET_ASSISTANTTALK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMBODCJBBAL_GET_ASSISTANTTALK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_AssistantTalk() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_AssistantPreTalk = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_AssistantPreTalk { static constexpr ::std::uintptr_t rva = 0xD01A950u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_AssistantPreTalk"; using Fn = Fn_get_AssistantPreTalk; };
    ::RPG::Client::TextID get_AssistantPreTalk(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMBODCJBBAL_GET_ASSISTANTPRETALK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMBODCJBBAL_GET_ASSISTANTPRETALK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_AssistantPreTalk() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_UnlockTalk = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockTalk { static constexpr ::std::uintptr_t rva = 0xD01A960u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_UnlockTalk"; using Fn = Fn_get_UnlockTalk; };
    ::RPG::Client::TextID get_UnlockTalk(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMBODCJBBAL_GET_UNLOCKTALK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMBODCJBBAL_GET_UNLOCKTALK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_UnlockTalk() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_LockedTalk = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_LockedTalk { static constexpr ::std::uintptr_t rva = 0xD01A970u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_LockedTalk"; using Fn = Fn_get_LockedTalk; };
    ::RPG::Client::TextID get_LockedTalk(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMBODCJBBAL_GET_LOCKEDTALK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMBODCJBBAL_GET_LOCKEDTALK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_LockedTalk() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OMBODCJBBAL) == 0x88, "OMBODCJBBAL size mismatch");
static_assert(offsetof(OMBODCJBBAL, m_TalentPointIDList_k_u_BackingField) == 0x10, "OMBODCJBBAL.m_TalentPointIDList_k_u_BackingField offset mismatch");
static_assert(offsetof(OMBODCJBBAL, m_AssistantTalk_k_u_BackingField) == 0x18, "OMBODCJBBAL.m_AssistantTalk_k_u_BackingField offset mismatch");
static_assert(offsetof(OMBODCJBBAL, m_UnlockByFinishSubMissionID_k_u_BackingField) == 0x28, "OMBODCJBBAL.m_UnlockByFinishSubMissionID_k_u_BackingField offset mismatch");
static_assert(offsetof(OMBODCJBBAL, m_CacheKey_k_u_BackingField) == 0x2C, "OMBODCJBBAL.m_CacheKey_k_u_BackingField offset mismatch");
static_assert(offsetof(OMBODCJBBAL, m_Desc_k_u_BackingField) == 0x30, "OMBODCJBBAL.m_Desc_k_u_BackingField offset mismatch");
static_assert(offsetof(OMBODCJBBAL, m_LockedTalk_k_u_BackingField) == 0x40, "OMBODCJBBAL.m_LockedTalk_k_u_BackingField offset mismatch");
static_assert(offsetof(OMBODCJBBAL, m_AssistantPreTalk_k_u_BackingField) == 0x50, "OMBODCJBBAL.m_AssistantPreTalk_k_u_BackingField offset mismatch");
static_assert(offsetof(OMBODCJBBAL, m_ID_k_u_BackingField) == 0x60, "OMBODCJBBAL.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(OMBODCJBBAL, m_PartnerActorID_k_u_BackingField) == 0x64, "OMBODCJBBAL.m_PartnerActorID_k_u_BackingField offset mismatch");
static_assert(offsetof(OMBODCJBBAL, m_UnlockTalk_k_u_BackingField) == 0x68, "OMBODCJBBAL.m_UnlockTalk_k_u_BackingField offset mismatch");
static_assert(offsetof(OMBODCJBBAL, m_PartnerTalk_k_u_BackingField) == 0x78, "OMBODCJBBAL.m_PartnerTalk_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
