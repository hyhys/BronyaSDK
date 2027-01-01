#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pi/PixAirTalentStatus.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_PIXAIR_PIXAIRTALENTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xEF7B440)
#define RPG_CLIENT_PIXAIR_PIXAIRTALENTDATA_GET_TALENTID_OFFSET UNITYSDK_OFFSET(0xEF7B190)
#define RPG_CLIENT_PIXAIR_PIXAIRTALENTDATA_SET_TALENTID_OFFSET UNITYSDK_OFFSET(0xEF7B1A0)
#define RPG_CLIENT_PIXAIR_PIXAIRTALENTDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0xEF7B1B0)
#define RPG_CLIENT_PIXAIR_PIXAIRTALENTDATA_SET_NAME_OFFSET UNITYSDK_OFFSET(0xEF7B1C0)
#define RPG_CLIENT_PIXAIR_PIXAIRTALENTDATA_GET_DESC_OFFSET UNITYSDK_OFFSET(0xEF7B1D0)
#define RPG_CLIENT_PIXAIR_PIXAIRTALENTDATA_SET_DESC_OFFSET UNITYSDK_OFFSET(0xEF7B1E0)
#define RPG_CLIENT_PIXAIR_PIXAIRTALENTDATA_GET_PRETALENTLIST_OFFSET UNITYSDK_OFFSET(0xEF7B1F0)
#define RPG_CLIENT_PIXAIR_PIXAIRTALENTDATA_SET_PRETALENTLIST_OFFSET UNITYSDK_OFFSET(0xEF7B200)
#define RPG_CLIENT_PIXAIR_PIXAIRTALENTDATA_GET_UNLOCKSCORE_OFFSET UNITYSDK_OFFSET(0xEF7B210)
#define RPG_CLIENT_PIXAIR_PIXAIRTALENTDATA_SET_UNLOCKSCORE_OFFSET UNITYSDK_OFFSET(0xEF7B220)
#define RPG_CLIENT_PIXAIR_PIXAIRTALENTDATA_GET_STATUS_OFFSET UNITYSDK_OFFSET(0xEF7B230)
#define RPG_CLIENT_PIXAIR_PIXAIRTALENTDATA_SET_STATUS_OFFSET UNITYSDK_OFFSET(0xEF7B240)
#define RPG_CLIENT_PIXAIR_PIXAIRTALENTDATA_GET_PARAMMAP_OFFSET UNITYSDK_OFFSET(0xEF7B250)
#define RPG_CLIENT_PIXAIR_PIXAIRTALENTDATA_SET_PARAMMAP_OFFSET UNITYSDK_OFFSET(0xEF7B260)
#define RPG_CLIENT_PIXAIR_PIXAIRTALENTDATA_TRYCREATE_OFFSET UNITYSDK_OFFSET(0xEF7B270)
#define RPG_CLIENT_PIXAIR_PIXAIRTALENTDATA_SYNCCURRENTSCORE_OFFSET UNITYSDK_OFFSET(0xEF7B480)
#define RPG_CLIENT_PIXAIR_PIXAIRTALENTDATA_SETUNLOCKED_OFFSET UNITYSDK_OFFSET(0xEF7B4D0)

namespace RPG::Client::PixAir {
namespace offsets {
struct PixAirTalentData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84067u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PreTalentList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_ParamList = 0x18u;
    static constexpr ::std::size_t kField_m_ParamMap_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_UnlockScore_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Status_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_Desc_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_TalentID_k_u_BackingField = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF7B440u;
    static constexpr ::std::uintptr_t kRva_get_TalentID = 0xEF7B190u;
    static constexpr ::std::uintptr_t kRva_set_TalentID = 0xEF7B1A0u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xEF7B1B0u;
    static constexpr ::std::uintptr_t kRva_set_Name = 0xEF7B1C0u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xEF7B1D0u;
    static constexpr ::std::uintptr_t kRva_set_Desc = 0xEF7B1E0u;
    static constexpr ::std::uintptr_t kRva_get_PreTalentList = 0xEF7B1F0u;
    static constexpr ::std::uintptr_t kRva_set_PreTalentList = 0xEF7B200u;
    static constexpr ::std::uintptr_t kRva_get_UnlockScore = 0xEF7B210u;
    static constexpr ::std::uintptr_t kRva_set_UnlockScore = 0xEF7B220u;
    static constexpr ::std::uintptr_t kRva_get_Status = 0xEF7B230u;
    static constexpr ::std::uintptr_t kRva_set_Status = 0xEF7B240u;
    static constexpr ::std::uintptr_t kRva_get_ParamMap = 0xEF7B250u;
    static constexpr ::std::uintptr_t kRva_set_ParamMap = 0xEF7B260u;
    static constexpr ::std::uintptr_t kRva_TryCreate = 0xEF7B270u;
    static constexpr ::std::uintptr_t kRva_SyncCurrentScore = 0xEF7B480u;
    static constexpr ::std::uintptr_t kRva_SetUnlocked = 0xEF7B4D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirTalentData_TypeDefinitionIndex = 84067u;
#pragma pack(push, 1)
class PixAirTalentData : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* m_PreTalentList_k_u_BackingField; // 0x10
    ::Il2CppArray<::System::UInt32>* ParamList; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* m_ParamMap_k_u_BackingField; // 0x20
    ::System::UInt32 m_UnlockScore_k_u_BackingField; // 0x28
    ::RPG::Client::PixAir::PixAirTalentStatus m_Status_k_u_BackingField; // 0x2C
    ::RPG::Client::TextID m_Name_k_u_BackingField; // 0x30
    ::RPG::Client::TextID m_Desc_k_u_BackingField; // 0x40
    ::System::UInt32 m_TalentID_k_u_BackingField; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF7B440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRTALENTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRTALENTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TalentID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TalentID { static constexpr ::std::uintptr_t rva = 0xEF7B190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TalentID"; using Fn = Fn_get_TalentID; };
    ::System::UInt32 get_TalentID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRTALENTDATA_GET_TALENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRTALENTDATA_GET_TALENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TalentID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TalentID { static constexpr ::std::uintptr_t rva = 0xEF7B1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TalentID"; using Fn = Fn_set_TalentID; };
    ::System::Void set_TalentID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRTALENTDATA_SET_TALENTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRTALENTDATA_SET_TALENTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xEF7B1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRTALENTDATA_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRTALENTDATA_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0xEF7B1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRTALENTDATA_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRTALENTDATA_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Desc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xEF7B1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::RPG::Client::TextID get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRTALENTDATA_GET_DESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRTALENTDATA_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Desc = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Desc { static constexpr ::std::uintptr_t rva = 0xEF7B1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Desc"; using Fn = Fn_set_Desc; };
    ::System::Void set_Desc(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRTALENTDATA_SET_DESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRTALENTDATA_SET_DESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PreTalentList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PreTalentList { static constexpr ::std::uintptr_t rva = 0xEF7B1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PreTalentList"; using Fn = Fn_get_PreTalentList; };
    ::Il2CppArray<::System::UInt32>* get_PreTalentList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRTALENTDATA_GET_PRETALENTLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRTALENTDATA_GET_PRETALENTLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PreTalentList = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_PreTalentList { static constexpr ::std::uintptr_t rva = 0xEF7B200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PreTalentList"; using Fn = Fn_set_PreTalentList; };
    ::System::Void set_PreTalentList(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRTALENTDATA_SET_PRETALENTLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRTALENTDATA_SET_PRETALENTLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UnlockScore = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockScore { static constexpr ::std::uintptr_t rva = 0xEF7B210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockScore"; using Fn = Fn_get_UnlockScore; };
    ::System::UInt32 get_UnlockScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRTALENTDATA_GET_UNLOCKSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRTALENTDATA_GET_UNLOCKSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UnlockScore = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_UnlockScore { static constexpr ::std::uintptr_t rva = 0xEF7B220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UnlockScore"; using Fn = Fn_set_UnlockScore; };
    ::System::Void set_UnlockScore(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRTALENTDATA_SET_UNLOCKSCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRTALENTDATA_SET_UNLOCKSCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Status = ::RPG::Client::PixAir::PixAirTalentStatus (*)(void*, const ::MethodInfo*);
    struct Hook_get_Status { static constexpr ::std::uintptr_t rva = 0xEF7B230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Status"; using Fn = Fn_get_Status; };
    ::RPG::Client::PixAir::PixAirTalentStatus get_Status(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRTALENTDATA_GET_STATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirTalentStatus (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRTALENTDATA_GET_STATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Status = ::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirTalentStatus, const ::MethodInfo*);
    struct Hook_set_Status { static constexpr ::std::uintptr_t rva = 0xEF7B240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Status"; using Fn = Fn_set_Status; };
    ::System::Void set_Status(::RPG::Client::PixAir::PixAirTalentStatus a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRTALENTDATA_SET_STATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirTalentStatus, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRTALENTDATA_SET_STATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ParamMap = ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ParamMap { static constexpr ::std::uintptr_t rva = 0xEF7B250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ParamMap"; using Fn = Fn_get_ParamMap; };
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* get_ParamMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRTALENTDATA_GET_PARAMMAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRTALENTDATA_GET_PARAMMAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ParamMap = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_ParamMap { static constexpr ::std::uintptr_t rva = 0xEF7B260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ParamMap"; using Fn = Fn_set_ParamMap; };
    ::System::Void set_ParamMap(::Il2CppDictionary<::System::UInt32, ::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRTALENTDATA_SET_PARAMMAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRTALENTDATA_SET_PARAMMAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryCreate = ::RPG::Client::PixAir::PixAirTalentData* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryCreate { static constexpr ::std::uintptr_t rva = 0xEF7B270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryCreate"; using Fn = Fn_TryCreate; };
    static ::RPG::Client::PixAir::PixAirTalentData* TryCreate(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRTALENTDATA_TRYCREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirTalentData* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRTALENTDATA_TRYCREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SyncCurrentScore = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SyncCurrentScore { static constexpr ::std::uintptr_t rva = 0xEF7B480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncCurrentScore"; using Fn = Fn_SyncCurrentScore; };
    ::System::Void SyncCurrentScore(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRTALENTDATA_SYNCCURRENTSCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRTALENTDATA_SYNCCURRENTSCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetUnlocked = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetUnlocked { static constexpr ::std::uintptr_t rva = 0xEF7B4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetUnlocked"; using Fn = Fn_SetUnlocked; };
    ::System::Void SetUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRTALENTDATA_SETUNLOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRTALENTDATA_SETUNLOCKED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirTalentData) == 0x58, "PixAirTalentData size mismatch");
static_assert(offsetof(PixAirTalentData, m_PreTalentList_k_u_BackingField) == 0x10, "PixAirTalentData.m_PreTalentList_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirTalentData, ParamList) == 0x18, "PixAirTalentData.ParamList offset mismatch");
static_assert(offsetof(PixAirTalentData, m_ParamMap_k_u_BackingField) == 0x20, "PixAirTalentData.m_ParamMap_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirTalentData, m_UnlockScore_k_u_BackingField) == 0x28, "PixAirTalentData.m_UnlockScore_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirTalentData, m_Status_k_u_BackingField) == 0x2C, "PixAirTalentData.m_Status_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirTalentData, m_Name_k_u_BackingField) == 0x30, "PixAirTalentData.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirTalentData, m_Desc_k_u_BackingField) == 0x40, "PixAirTalentData.m_Desc_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirTalentData, m_TalentID_k_u_BackingField) == 0x50, "PixAirTalentData.m_TalentID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PixAir
