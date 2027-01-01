#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_SWORDTRAININGPARTNERDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF618A60)
#define RPG_CLIENT_SWORDTRAININGPARTNERDATA_ISUNLOCK_OFFSET UNITYSDK_OFFSET(0xF618A90)
#define RPG_CLIENT_SWORDTRAININGPARTNERDATA_SYSTEM_ICOMPARABLE_RPG_CLIENT_SWORDTRAININGPARTNERDATA_COMPARETO_OFFSET UNITYSDK_OFFSET(0xF618B80)
#define RPG_CLIENT_SWORDTRAININGPARTNERDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xF618BD0)
#define RPG_CLIENT_SWORDTRAININGPARTNERDATA_SET_ID_OFFSET UNITYSDK_OFFSET(0xF618BE0)
#define RPG_CLIENT_SWORDTRAININGPARTNERDATA_GET_AVATARID_OFFSET UNITYSDK_OFFSET(0xF618BF0)
#define RPG_CLIENT_SWORDTRAININGPARTNERDATA_SET_AVATARID_OFFSET UNITYSDK_OFFSET(0xF618C00)
#define RPG_CLIENT_SWORDTRAININGPARTNERDATA_GET_ASSISTTIME_OFFSET UNITYSDK_OFFSET(0xF618C10)
#define RPG_CLIENT_SWORDTRAININGPARTNERDATA_GET_UNLOCKID_OFFSET UNITYSDK_OFFSET(0xF618C50)
#define RPG_CLIENT_SWORDTRAININGPARTNERDATA_SET_UNLOCKID_OFFSET UNITYSDK_OFFSET(0xF618C60)
#define RPG_CLIENT_SWORDTRAININGPARTNERDATA_GET_PARTNERIMAGE_OFFSET UNITYSDK_OFFSET(0xF618C70)
#define RPG_CLIENT_SWORDTRAININGPARTNERDATA_GET_STORYDISPLAYPARTNERNAME_OFFSET UNITYSDK_OFFSET(0xF618D70)
#define RPG_CLIENT_SWORDTRAININGPARTNERDATA_GET_PARTNERNAME_OFFSET UNITYSDK_OFFSET(0xF618E30)
#define RPG_CLIENT_SWORDTRAININGPARTNERDATA_GET_AVATARROUNDICONPATH_OFFSET UNITYSDK_OFFSET(0xF618EE0)
#define RPG_CLIENT_SWORDTRAININGPARTNERDATA_GET_AVATARITEMICONPATH_OFFSET UNITYSDK_OFFSET(0xF618F70)
#define RPG_CLIENT_SWORDTRAININGPARTNERDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xF618D10)

namespace RPG::Client {
namespace offsets {
struct SwordTrainingPartnerData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64573u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AvatarID_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_UnlockID_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF618A60u;
    static constexpr ::std::uintptr_t kRva_IsUnlock = 0xF618A90u;
    static constexpr ::std::uintptr_t kRva_System_IComparable_RPG_Client_SwordTrainingPartnerData_u_CompareTo = 0xF618B80u;
    static constexpr int kSlot_System_IComparable_RPG_Client_SwordTrainingPartnerData_u_CompareTo = 4;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xF618BD0u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xF618BE0u;
    static constexpr ::std::uintptr_t kRva_get_AvatarID = 0xF618BF0u;
    static constexpr ::std::uintptr_t kRva_set_AvatarID = 0xF618C00u;
    static constexpr ::std::uintptr_t kRva_get_AssistTime = 0xF618C10u;
    static constexpr ::std::uintptr_t kRva_get_UnlockID = 0xF618C50u;
    static constexpr ::std::uintptr_t kRva_set_UnlockID = 0xF618C60u;
    static constexpr ::std::uintptr_t kRva_get_PartnerImage = 0xF618C70u;
    static constexpr ::std::uintptr_t kRva_get_StoryDisplayPartnerName = 0xF618D70u;
    static constexpr ::std::uintptr_t kRva_get_PartnerName = 0xF618E30u;
    static constexpr ::std::uintptr_t kRva_get_AvatarRoundIconPath = 0xF618EE0u;
    static constexpr ::std::uintptr_t kRva_get_AvatarItemIconPath = 0xF618F70u;
    static constexpr ::std::uintptr_t kRva_get_Row = 0xF618D10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SwordTrainingPartnerData_TypeDefinitionIndex = 64573u;
#pragma pack(push, 1)
class SwordTrainingPartnerData : public ::Il2CppObject {
public:
    ::System::UInt32 m_AvatarID_k_u_BackingField; // 0x10
    ::System::UInt32 m_UnlockID_k_u_BackingField; // 0x14
    ::System::UInt32 m_ID_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::SwordTrainingPartnerRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF618A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::SwordTrainingPartnerRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGPARTNERDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::SwordTrainingPartnerRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGPARTNERDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsUnlock { static constexpr ::std::uintptr_t rva = 0xF618A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsUnlock"; using Fn = Fn_IsUnlock; };
    ::System::Boolean IsUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGPARTNERDATA_ISUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGPARTNERDATA_ISUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_System_IComparable_RPG_Client_SwordTrainingPartnerData_u_CompareTo = ::System::Int32 (*)(void*, ::RPG::Client::SwordTrainingPartnerData*, const ::MethodInfo*);
    struct Hook_System_IComparable_RPG_Client_SwordTrainingPartnerData_u_CompareTo { static constexpr ::std::uintptr_t rva = 0xF618B80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.IComparable<RPG.Client.SwordTrainingPartnerData>.CompareTo"; using Fn = Fn_System_IComparable_RPG_Client_SwordTrainingPartnerData_u_CompareTo; };
    ::System::Int32 System_IComparable_RPG_Client_SwordTrainingPartnerData_u_CompareTo(::RPG::Client::SwordTrainingPartnerData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGPARTNERDATA_SYSTEM_ICOMPARABLE_RPG_CLIENT_SWORDTRAININGPARTNERDATA_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::SwordTrainingPartnerData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGPARTNERDATA_SYSTEM_ICOMPARABLE_RPG_CLIENT_SWORDTRAININGPARTNERDATA_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_System_IComparable_RPG_Client_SwordTrainingPartnerData_u_CompareTo(::RPG::Client::SwordTrainingPartnerData* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xF618BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGPARTNERDATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGPARTNERDATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xF618BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGPARTNERDATA_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGPARTNERDATA_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AvatarID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarID { static constexpr ::std::uintptr_t rva = 0xF618BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarID"; using Fn = Fn_get_AvatarID; };
    ::System::UInt32 get_AvatarID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGPARTNERDATA_GET_AVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGPARTNERDATA_GET_AVATARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvatarID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AvatarID { static constexpr ::std::uintptr_t rva = 0xF618C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvatarID"; using Fn = Fn_set_AvatarID; };
    ::System::Void set_AvatarID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGPARTNERDATA_SET_AVATARID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGPARTNERDATA_SET_AVATARID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AssistTime = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AssistTime { static constexpr ::std::uintptr_t rva = 0xF618C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AssistTime"; using Fn = Fn_get_AssistTime; };
    ::System::UInt32 get_AssistTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGPARTNERDATA_GET_ASSISTTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGPARTNERDATA_GET_ASSISTTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UnlockID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockID { static constexpr ::std::uintptr_t rva = 0xF618C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockID"; using Fn = Fn_get_UnlockID; };
    ::System::UInt32 get_UnlockID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGPARTNERDATA_GET_UNLOCKID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGPARTNERDATA_GET_UNLOCKID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UnlockID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_UnlockID { static constexpr ::std::uintptr_t rva = 0xF618C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UnlockID"; using Fn = Fn_set_UnlockID; };
    ::System::Void set_UnlockID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGPARTNERDATA_SET_UNLOCKID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGPARTNERDATA_SET_UNLOCKID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PartnerImage = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PartnerImage { static constexpr ::std::uintptr_t rva = 0xF618C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PartnerImage"; using Fn = Fn_get_PartnerImage; };
    ::System::String* get_PartnerImage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGPARTNERDATA_GET_PARTNERIMAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGPARTNERDATA_GET_PARTNERIMAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StoryDisplayPartnerName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_StoryDisplayPartnerName { static constexpr ::std::uintptr_t rva = 0xF618D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StoryDisplayPartnerName"; using Fn = Fn_get_StoryDisplayPartnerName; };
    ::RPG::Client::TextID get_StoryDisplayPartnerName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGPARTNERDATA_GET_STORYDISPLAYPARTNERNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGPARTNERDATA_GET_STORYDISPLAYPARTNERNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PartnerName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_PartnerName { static constexpr ::std::uintptr_t rva = 0xF618E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PartnerName"; using Fn = Fn_get_PartnerName; };
    ::RPG::Client::TextID get_PartnerName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGPARTNERDATA_GET_PARTNERNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGPARTNERDATA_GET_PARTNERNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AvatarRoundIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarRoundIconPath { static constexpr ::std::uintptr_t rva = 0xF618EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarRoundIconPath"; using Fn = Fn_get_AvatarRoundIconPath; };
    ::System::String* get_AvatarRoundIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGPARTNERDATA_GET_AVATARROUNDICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGPARTNERDATA_GET_AVATARROUNDICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AvatarItemIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarItemIconPath { static constexpr ::std::uintptr_t rva = 0xF618F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarItemIconPath"; using Fn = Fn_get_AvatarItemIconPath; };
    ::System::String* get_AvatarItemIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGPARTNERDATA_GET_AVATARITEMICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGPARTNERDATA_GET_AVATARITEMICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Row = ::RPG::GameCore::SwordTrainingPartnerRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Row { static constexpr ::std::uintptr_t rva = 0xF618D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Row"; using Fn = Fn_get_Row; };
    ::RPG::GameCore::SwordTrainingPartnerRow* get_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGPARTNERDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SwordTrainingPartnerRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGPARTNERDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SwordTrainingPartnerData) == 0x20, "SwordTrainingPartnerData size mismatch");
static_assert(offsetof(SwordTrainingPartnerData, m_AvatarID_k_u_BackingField) == 0x10, "SwordTrainingPartnerData.m_AvatarID_k_u_BackingField offset mismatch");
static_assert(offsetof(SwordTrainingPartnerData, m_UnlockID_k_u_BackingField) == 0x14, "SwordTrainingPartnerData.m_UnlockID_k_u_BackingField offset mismatch");
static_assert(offsetof(SwordTrainingPartnerData, m_ID_k_u_BackingField) == 0x18, "SwordTrainingPartnerData.m_ID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
