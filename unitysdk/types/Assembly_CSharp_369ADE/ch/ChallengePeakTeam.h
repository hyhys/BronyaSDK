#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHALLENGEPEAKTEAM_CTOR_OFFSET UNITYSDK_OFFSET(0xDC52960)
#define RPG_CLIENT_CHALLENGEPEAKTEAM_GET_ID_OFFSET UNITYSDK_OFFSET(0xDC52230)
#define RPG_CLIENT_CHALLENGEPEAKTEAM_GET_ISLOCKED_OFFSET UNITYSDK_OFFSET(0xDC52380)
#define RPG_CLIENT_CHALLENGEPEAKTEAM_GET_ISNEEDFORCESAVE_OFFSET UNITYSDK_OFFSET(0xDC524D0)
#define RPG_CLIENT_CHALLENGEPEAKTEAM_GET_BUFFID_OFFSET UNITYSDK_OFFSET(0xDC526E0)
#define RPG_CLIENT_CHALLENGEPEAKTEAM_GET_COUNTOFSLOT_OFFSET UNITYSDK_OFFSET(0xDC52840)
#define RPG_CLIENT_CHALLENGEPEAKTEAM_CREATE_OFFSET UNITYSDK_OFFSET(0xDC52890)
#define RPG_CLIENT_CHALLENGEPEAKTEAM_GETMODIFIEDAVATARBYSLOT_OFFSET UNITYSDK_OFFSET(0xDC52BC0)
#define RPG_CLIENT_CHALLENGEPEAKTEAM_GETORIGINALAVATARS_OFFSET UNITYSDK_OFFSET(0xDC52C40)
#define RPG_CLIENT_CHALLENGEPEAKTEAM_GETCOUNTOFMODIFIEDAVATARS_OFFSET UNITYSDK_OFFSET(0xDC52FD0)
#define RPG_CLIENT_CHALLENGEPEAKTEAM_CHECKISEMPTY_OFFSET UNITYSDK_OFFSET(0xDC530F0)
#define RPG_CLIENT_CHALLENGEPEAKTEAM_SETMODIFIEDAVATARBYSLOT_OFFSET UNITYSDK_OFFSET(0xDC53250)
#define RPG_CLIENT_CHALLENGEPEAKTEAM_SETMODIFIEDAVATARIDS_OFFSET UNITYSDK_OFFSET(0xDC53320)
#define RPG_CLIENT_CHALLENGEPEAKTEAM_SETBUFFID_OFFSET UNITYSDK_OFFSET(0xDC53490)
#define RPG_CLIENT_CHALLENGEPEAKTEAM_GETBUFF_OFFSET UNITYSDK_OFFSET(0xDC534E0)
#define RPG_CLIENT_CHALLENGEPEAKTEAM_FILLMODIFIEDAVATARBASEIDSTO_OFFSET UNITYSDK_OFFSET(0xDC53560)
#define RPG_CLIENT_CHALLENGEPEAKTEAM_GETMODIFIEDLINEUP_OFFSET UNITYSDK_OFFSET(0xDC53780)
#define RPG_CLIENT_CHALLENGEPEAKTEAM_GETORIGINLINEUP_OFFSET UNITYSDK_OFFSET(0xDC53960)
#define RPG_CLIENT_CHALLENGEPEAKTEAM_CHECKTEAMHASCHANGED_OFFSET UNITYSDK_OFFSET(0xDC52530)
#define RPG_CLIENT_CHALLENGEPEAKTEAM_RESET_OFFSET UNITYSDK_OFFSET(0xDC53B40)
#define RPG_CLIENT_CHALLENGEPEAKTEAM_CLEAR_OFFSET UNITYSDK_OFFSET(0xDC53C00)
#define RPG_CLIENT_CHALLENGEPEAKTEAM_FILLORIGINAVATARSTO_OFFSET UNITYSDK_OFFSET(0xDC529C0)
#define RPG_CLIENT_CHALLENGEPEAKTEAM_FILLORIGINAVATARBASEIDSTO_OFFSET UNITYSDK_OFFSET(0xDC52E60)

namespace RPG::Client {
namespace offsets {
struct ChallengePeakTeam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65814u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ModifiedAvatars = 0x10u;
    static constexpr ::std::size_t kField_m_TeamSource = 0x18u;
    static constexpr ::std::size_t kField_m_AvatarSource = 0x20u;
    static constexpr ::std::size_t kField_m_CurSetBuffID = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC52960u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xDC52230u;
    static constexpr ::std::uintptr_t kRva_get_IsLocked = 0xDC52380u;
    static constexpr ::std::uintptr_t kRva_get_IsNeedForceSave = 0xDC524D0u;
    static constexpr ::std::uintptr_t kRva_get_BuffID = 0xDC526E0u;
    static constexpr ::std::uintptr_t kRva_get_CountOfSlot = 0xDC52840u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDC52890u;
    static constexpr ::std::uintptr_t kRva_GetModifiedAvatarBySlot = 0xDC52BC0u;
    static constexpr ::std::uintptr_t kRva_GetOriginalAvatars = 0xDC52C40u;
    static constexpr ::std::uintptr_t kRva_GetCountOfModifiedAvatars = 0xDC52FD0u;
    static constexpr ::std::uintptr_t kRva_CheckIsEmpty = 0xDC530F0u;
    static constexpr ::std::uintptr_t kRva_SetModifiedAvatarBySlot = 0xDC53250u;
    static constexpr ::std::uintptr_t kRva_SetModifiedAvatarIDs = 0xDC53320u;
    static constexpr ::std::uintptr_t kRva_SetBuffID = 0xDC53490u;
    static constexpr ::std::uintptr_t kRva_GetBuff = 0xDC534E0u;
    static constexpr ::std::uintptr_t kRva_FillModifiedAvatarBaseIDsTo = 0xDC53560u;
    static constexpr ::std::uintptr_t kRva_GetModifiedLineup = 0xDC53780u;
    static constexpr ::std::uintptr_t kRva_GetOriginLineup = 0xDC53960u;
    static constexpr ::std::uintptr_t kRva_CheckTeamHasChanged = 0xDC52530u;
    static constexpr ::std::uintptr_t kRva_Reset = 0xDC53B40u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xDC53C00u;
    static constexpr ::std::uintptr_t kRva_m_FillOriginAvatarsTo = 0xDC529C0u;
    static constexpr ::std::uintptr_t kRva_m_FillOriginAvatarBaseIDsTo = 0xDC52E60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengePeakTeam_TypeDefinitionIndex = 65814u;
#pragma pack(push, 1)
class ChallengePeakTeam : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::AvatarSystem::IAvatar*>* m_ModifiedAvatars; // 0x10
    ::OFEEJCDJEEG* m_TeamSource; // 0x18
    ::JOOLBDIOCBO* m_AvatarSource; // 0x20
    ::System::UInt32 m_CurSetBuffID; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OFEEJCDJEEG*, ::JOOLBDIOCBO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC52960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OFEEJCDJEEG* a1, ::JOOLBDIOCBO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKTEAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OFEEJCDJEEG*, ::JOOLBDIOCBO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKTEAM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xDC52230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKTEAM_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKTEAM_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsLocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLocked { static constexpr ::std::uintptr_t rva = 0xDC52380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLocked"; using Fn = Fn_get_IsLocked; };
    ::System::Boolean get_IsLocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKTEAM_GET_ISLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKTEAM_GET_ISLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsNeedForceSave = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNeedForceSave { static constexpr ::std::uintptr_t rva = 0xDC524D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNeedForceSave"; using Fn = Fn_get_IsNeedForceSave; };
    ::System::Boolean get_IsNeedForceSave(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKTEAM_GET_ISNEEDFORCESAVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKTEAM_GET_ISNEEDFORCESAVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BuffID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffID { static constexpr ::std::uintptr_t rva = 0xDC526E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffID"; using Fn = Fn_get_BuffID; };
    ::System::UInt32 get_BuffID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKTEAM_GET_BUFFID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKTEAM_GET_BUFFID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CountOfSlot = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CountOfSlot { static constexpr ::std::uintptr_t rva = 0xDC52840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CountOfSlot"; using Fn = Fn_get_CountOfSlot; };
    ::System::Int32 get_CountOfSlot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKTEAM_GET_COUNTOFSLOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKTEAM_GET_COUNTOFSLOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ChallengePeakTeam* (*)(::OFEEJCDJEEG*, ::JOOLBDIOCBO*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDC52890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ChallengePeakTeam* Create(::OFEEJCDJEEG* a1, ::JOOLBDIOCBO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKTEAM_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengePeakTeam* (*)(::OFEEJCDJEEG*, ::JOOLBDIOCBO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKTEAM_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetModifiedAvatarBySlot = ::RPG::AvatarSystem::IAvatar* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetModifiedAvatarBySlot { static constexpr ::std::uintptr_t rva = 0xDC52BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetModifiedAvatarBySlot"; using Fn = Fn_GetModifiedAvatarBySlot; };
    ::RPG::AvatarSystem::IAvatar* GetModifiedAvatarBySlot(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKTEAM_GETMODIFIEDAVATARBYSLOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKTEAM_GETMODIFIEDAVATARBYSLOT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetOriginalAvatars = ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetOriginalAvatars { static constexpr ::std::uintptr_t rva = 0xDC52C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOriginalAvatars"; using Fn = Fn_GetOriginalAvatars; };
    ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* GetOriginalAvatars(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKTEAM_GETORIGINALAVATARS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKTEAM_GETORIGINALAVATARS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCountOfModifiedAvatars = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCountOfModifiedAvatars { static constexpr ::std::uintptr_t rva = 0xDC52FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCountOfModifiedAvatars"; using Fn = Fn_GetCountOfModifiedAvatars; };
    ::System::Int32 GetCountOfModifiedAvatars(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKTEAM_GETCOUNTOFMODIFIEDAVATARS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKTEAM_GETCOUNTOFMODIFIEDAVATARS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckIsEmpty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckIsEmpty { static constexpr ::std::uintptr_t rva = 0xDC530F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckIsEmpty"; using Fn = Fn_CheckIsEmpty; };
    ::System::Boolean CheckIsEmpty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKTEAM_CHECKISEMPTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKTEAM_CHECKISEMPTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetModifiedAvatarBySlot = ::System::Void (*)(void*, ::System::Int32, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_SetModifiedAvatarBySlot { static constexpr ::std::uintptr_t rva = 0xDC53250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetModifiedAvatarBySlot"; using Fn = Fn_SetModifiedAvatarBySlot; };
    ::System::Void SetModifiedAvatarBySlot(::System::Int32 a1, ::RPG::AvatarSystem::IAvatar* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKTEAM_SETMODIFIEDAVATARBYSLOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKTEAM_SETMODIFIEDAVATARBYSLOT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetModifiedAvatarIDs = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_SetModifiedAvatarIDs { static constexpr ::std::uintptr_t rva = 0xDC53320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetModifiedAvatarIDs"; using Fn = Fn_SetModifiedAvatarIDs; };
    ::System::Void SetModifiedAvatarIDs(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKTEAM_SETMODIFIEDAVATARIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKTEAM_SETMODIFIEDAVATARIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetBuffID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetBuffID { static constexpr ::std::uintptr_t rva = 0xDC53490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBuffID"; using Fn = Fn_SetBuffID; };
    ::System::Void SetBuffID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKTEAM_SETBUFFID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKTEAM_SETBUFFID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetBuff = ::RPG::GameCore::MazeBuffRow* (*)(void*, const ::MethodInfo*);
    struct Hook_GetBuff { static constexpr ::std::uintptr_t rva = 0xDC534E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBuff"; using Fn = Fn_GetBuff; };
    ::RPG::GameCore::MazeBuffRow* GetBuff(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKTEAM_GETBUFF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MazeBuffRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKTEAM_GETBUFF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FillModifiedAvatarBaseIDsTo = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FillModifiedAvatarBaseIDsTo { static constexpr ::std::uintptr_t rva = 0xDC53560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FillModifiedAvatarBaseIDsTo"; using Fn = Fn_FillModifiedAvatarBaseIDsTo; };
    ::System::Void FillModifiedAvatarBaseIDsTo(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKTEAM_FILLMODIFIEDAVATARBASEIDSTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKTEAM_FILLMODIFIEDAVATARBASEIDSTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetModifiedLineup = ::LGMFKDCCDNN* (*)(void*, const ::MethodInfo*);
    struct Hook_GetModifiedLineup { static constexpr ::std::uintptr_t rva = 0xDC53780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetModifiedLineup"; using Fn = Fn_GetModifiedLineup; };
    ::LGMFKDCCDNN* GetModifiedLineup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKTEAM_GETMODIFIEDLINEUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LGMFKDCCDNN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKTEAM_GETMODIFIEDLINEUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOriginLineup = ::LGMFKDCCDNN* (*)(void*, const ::MethodInfo*);
    struct Hook_GetOriginLineup { static constexpr ::std::uintptr_t rva = 0xDC53960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOriginLineup"; using Fn = Fn_GetOriginLineup; };
    ::LGMFKDCCDNN* GetOriginLineup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKTEAM_GETORIGINLINEUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LGMFKDCCDNN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKTEAM_GETORIGINLINEUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckTeamHasChanged = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckTeamHasChanged { static constexpr ::std::uintptr_t rva = 0xDC52530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckTeamHasChanged"; using Fn = Fn_CheckTeamHasChanged; };
    ::System::Boolean CheckTeamHasChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKTEAM_CHECKTEAMHASCHANGED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKTEAM_CHECKTEAMHASCHANGED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xDC53B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKTEAM_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKTEAM_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xDC53C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKTEAM_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKTEAM_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_FillOriginAvatarsTo = ::System::Void (*)(void*, ::Il2CppArray<::RPG::AvatarSystem::IAvatar*>*, const ::MethodInfo*);
    struct Hook_m_FillOriginAvatarsTo { static constexpr ::std::uintptr_t rva = 0xDC529C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FillOriginAvatarsTo"; using Fn = Fn_m_FillOriginAvatarsTo; };
    ::System::Void m_FillOriginAvatarsTo(::Il2CppArray<::RPG::AvatarSystem::IAvatar*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKTEAM_FILLORIGINAVATARSTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::AvatarSystem::IAvatar*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKTEAM_FILLORIGINAVATARSTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_FillOriginAvatarBaseIDsTo = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_FillOriginAvatarBaseIDsTo { static constexpr ::std::uintptr_t rva = 0xDC52E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FillOriginAvatarBaseIDsTo"; using Fn = Fn_m_FillOriginAvatarBaseIDsTo; };
    ::System::Void m_FillOriginAvatarBaseIDsTo(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKTEAM_FILLORIGINAVATARBASEIDSTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKTEAM_FILLORIGINAVATARBASEIDSTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengePeakTeam) == 0x30, "ChallengePeakTeam size mismatch");
static_assert(offsetof(ChallengePeakTeam, m_ModifiedAvatars) == 0x10, "ChallengePeakTeam.m_ModifiedAvatars offset mismatch");
static_assert(offsetof(ChallengePeakTeam, m_TeamSource) == 0x18, "ChallengePeakTeam.m_TeamSource offset mismatch");
static_assert(offsetof(ChallengePeakTeam, m_AvatarSource) == 0x20, "ChallengePeakTeam.m_AvatarSource offset mismatch");
static_assert(offsetof(ChallengePeakTeam, m_CurSetBuffID) == 0x28, "ChallengePeakTeam.m_CurSetBuffID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
