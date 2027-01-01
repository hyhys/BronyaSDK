#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LimaoNewsWorkRecordType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRECORDITEMVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE7D0AC0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRECORDITEMVIEWMODEL_CREATE_OFFSET UNITYSDK_OFFSET(0xE7D0950)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRECORDITEMVIEWMODEL_GETISCOMPLETED_OFFSET UNITYSDK_OFFSET(0xE7D0AD0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRECORDITEMVIEWMODEL_GET_RECORDID_OFFSET UNITYSDK_OFFSET(0xE7D0BC0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRECORDITEMVIEWMODEL_SET_RECORDID_OFFSET UNITYSDK_OFFSET(0xE7D0BD0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRECORDITEMVIEWMODEL_GET_RECORDTYPE_OFFSET UNITYSDK_OFFSET(0xE7D0BE0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRECORDITEMVIEWMODEL_SET_RECORDTYPE_OFFSET UNITYSDK_OFFSET(0xE7D0BF0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRECORDITEMVIEWMODEL_GET_RECORDPARAM_OFFSET UNITYSDK_OFFSET(0xE7D0C00)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRECORDITEMVIEWMODEL_SET_RECORDPARAM_OFFSET UNITYSDK_OFFSET(0xE7D0C10)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRECORDITEMVIEWMODEL_GET_CLICKCOMMAND_OFFSET UNITYSDK_OFFSET(0xE7D0C20)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRECORDITEMVIEWMODEL_SET_CLICKCOMMAND_OFFSET UNITYSDK_OFFSET(0xE7D0C30)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRECORDITEMVIEWMODEL_GET_RECORDTITLE_OFFSET UNITYSDK_OFFSET(0xE7D0C40)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRECORDITEMVIEWMODEL_SET_RECORDTITLE_OFFSET UNITYSDK_OFFSET(0xE7D0C50)

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsWorkProgressRecordItemViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85136u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PostService = 0x10u;
    static constexpr ::std::size_t kField_m_ClickCommand_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_RecordParam_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_RecordID_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_RecordType_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_RecordTitle_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7D0AC0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE7D0950u;
    static constexpr ::std::uintptr_t kRva_GetIsCompleted = 0xE7D0AD0u;
    static constexpr ::std::uintptr_t kRva_get_RecordID = 0xE7D0BC0u;
    static constexpr ::std::uintptr_t kRva_set_RecordID = 0xE7D0BD0u;
    static constexpr ::std::uintptr_t kRva_get_RecordType = 0xE7D0BE0u;
    static constexpr ::std::uintptr_t kRva_set_RecordType = 0xE7D0BF0u;
    static constexpr ::std::uintptr_t kRva_get_RecordParam = 0xE7D0C00u;
    static constexpr ::std::uintptr_t kRva_set_RecordParam = 0xE7D0C10u;
    static constexpr ::std::uintptr_t kRva_get_ClickCommand = 0xE7D0C20u;
    static constexpr ::std::uintptr_t kRva_set_ClickCommand = 0xE7D0C30u;
    static constexpr ::std::uintptr_t kRva_get_RecordTitle = 0xE7D0C40u;
    static constexpr ::std::uintptr_t kRva_set_RecordTitle = 0xE7D0C50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsWorkProgressRecordItemViewModel_TypeDefinitionIndex = 85136u;
#pragma pack(push, 1)
class LimaoNewsWorkProgressRecordItemViewModel : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass0_0 = ::RPG::Client::LimaoNews::LimaoNewsWorkProgressRecordItemViewModel__u_u_c_u_DisplayClass0_0;
    ::RPG::Client::LimaoNews::LimaoNewsPostService* m_PostService; // 0x10
    ::Sofa::Core::SimpleCommand* m_ClickCommand_k_u_BackingField; // 0x18
    ::System::UInt32 m_RecordParam_k_u_BackingField; // 0x20
    ::System::UInt32 m_RecordID_k_u_BackingField; // 0x24
    ::RPG::GameCore::LimaoNewsWorkRecordType m_RecordType_k_u_BackingField; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::RPG::Client::TextID m_RecordTitle_k_u_BackingField; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7D0AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRECORDITEMVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRECORDITEMVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::LimaoNews::LimaoNewsWorkProgressRecordItemViewModel* (*)(::RPG::Client::LimaoNews::LimaoNewsWorkRecordData*, ::RPG::Client::LimaoNews::LimaoNewsEntityTrackService*, ::RPG::Client::LimaoNews::LimaoNewsWindowService*, ::RPG::Client::LimaoNews::LimaoNewsPostService*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE7D0950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::LimaoNews::LimaoNewsWorkProgressRecordItemViewModel* Create(::RPG::Client::LimaoNews::LimaoNewsWorkRecordData* a1, ::RPG::Client::LimaoNews::LimaoNewsEntityTrackService* a2, ::RPG::Client::LimaoNews::LimaoNewsWindowService* a3, ::RPG::Client::LimaoNews::LimaoNewsPostService* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRECORDITEMVIEWMODEL_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsWorkProgressRecordItemViewModel* (*)(::RPG::Client::LimaoNews::LimaoNewsWorkRecordData*, ::RPG::Client::LimaoNews::LimaoNewsEntityTrackService*, ::RPG::Client::LimaoNews::LimaoNewsWindowService*, ::RPG::Client::LimaoNews::LimaoNewsPostService*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRECORDITEMVIEWMODEL_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetIsCompleted = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GetIsCompleted { static constexpr ::std::uintptr_t rva = 0xE7D0AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIsCompleted"; using Fn = Fn_GetIsCompleted; };
    ::System::Boolean GetIsCompleted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRECORDITEMVIEWMODEL_GETISCOMPLETED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRECORDITEMVIEWMODEL_GETISCOMPLETED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RecordID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecordID { static constexpr ::std::uintptr_t rva = 0xE7D0BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RecordID"; using Fn = Fn_get_RecordID; };
    ::System::UInt32 get_RecordID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRECORDITEMVIEWMODEL_GET_RECORDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRECORDITEMVIEWMODEL_GET_RECORDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RecordID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RecordID { static constexpr ::std::uintptr_t rva = 0xE7D0BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RecordID"; using Fn = Fn_set_RecordID; };
    ::System::Void set_RecordID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRECORDITEMVIEWMODEL_SET_RECORDID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRECORDITEMVIEWMODEL_SET_RECORDID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RecordType = ::RPG::GameCore::LimaoNewsWorkRecordType (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecordType { static constexpr ::std::uintptr_t rva = 0xE7D0BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RecordType"; using Fn = Fn_get_RecordType; };
    ::RPG::GameCore::LimaoNewsWorkRecordType get_RecordType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRECORDITEMVIEWMODEL_GET_RECORDTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LimaoNewsWorkRecordType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRECORDITEMVIEWMODEL_GET_RECORDTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RecordType = ::System::Void (*)(void*, ::RPG::GameCore::LimaoNewsWorkRecordType, const ::MethodInfo*);
    struct Hook_set_RecordType { static constexpr ::std::uintptr_t rva = 0xE7D0BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RecordType"; using Fn = Fn_set_RecordType; };
    ::System::Void set_RecordType(::RPG::GameCore::LimaoNewsWorkRecordType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRECORDITEMVIEWMODEL_SET_RECORDTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LimaoNewsWorkRecordType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRECORDITEMVIEWMODEL_SET_RECORDTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RecordParam = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecordParam { static constexpr ::std::uintptr_t rva = 0xE7D0C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RecordParam"; using Fn = Fn_get_RecordParam; };
    ::System::UInt32 get_RecordParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRECORDITEMVIEWMODEL_GET_RECORDPARAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRECORDITEMVIEWMODEL_GET_RECORDPARAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RecordParam = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RecordParam { static constexpr ::std::uintptr_t rva = 0xE7D0C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RecordParam"; using Fn = Fn_set_RecordParam; };
    ::System::Void set_RecordParam(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRECORDITEMVIEWMODEL_SET_RECORDPARAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRECORDITEMVIEWMODEL_SET_RECORDPARAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ClickCommand = ::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ClickCommand { static constexpr ::std::uintptr_t rva = 0xE7D0C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ClickCommand"; using Fn = Fn_get_ClickCommand; };
    ::Sofa::Core::SimpleCommand* get_ClickCommand(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRECORDITEMVIEWMODEL_GET_CLICKCOMMAND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRECORDITEMVIEWMODEL_GET_CLICKCOMMAND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ClickCommand = ::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*);
    struct Hook_set_ClickCommand { static constexpr ::std::uintptr_t rva = 0xE7D0C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ClickCommand"; using Fn = Fn_set_ClickCommand; };
    ::System::Void set_ClickCommand(::Sofa::Core::SimpleCommand* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRECORDITEMVIEWMODEL_SET_CLICKCOMMAND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRECORDITEMVIEWMODEL_SET_CLICKCOMMAND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RecordTitle = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecordTitle { static constexpr ::std::uintptr_t rva = 0xE7D0C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RecordTitle"; using Fn = Fn_get_RecordTitle; };
    ::RPG::Client::TextID get_RecordTitle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRECORDITEMVIEWMODEL_GET_RECORDTITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRECORDITEMVIEWMODEL_GET_RECORDTITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RecordTitle = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_RecordTitle { static constexpr ::std::uintptr_t rva = 0xE7D0C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RecordTitle"; using Fn = Fn_set_RecordTitle; };
    ::System::Void set_RecordTitle(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRECORDITEMVIEWMODEL_SET_RECORDTITLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRECORDITEMVIEWMODEL_SET_RECORDTITLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsWorkProgressRecordItemViewModel) == 0x40, "LimaoNewsWorkProgressRecordItemViewModel size mismatch");
static_assert(offsetof(LimaoNewsWorkProgressRecordItemViewModel, m_PostService) == 0x10, "LimaoNewsWorkProgressRecordItemViewModel.m_PostService offset mismatch");
static_assert(offsetof(LimaoNewsWorkProgressRecordItemViewModel, m_ClickCommand_k_u_BackingField) == 0x18, "LimaoNewsWorkProgressRecordItemViewModel.m_ClickCommand_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsWorkProgressRecordItemViewModel, m_RecordParam_k_u_BackingField) == 0x20, "LimaoNewsWorkProgressRecordItemViewModel.m_RecordParam_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsWorkProgressRecordItemViewModel, m_RecordID_k_u_BackingField) == 0x24, "LimaoNewsWorkProgressRecordItemViewModel.m_RecordID_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsWorkProgressRecordItemViewModel, m_RecordType_k_u_BackingField) == 0x28, "LimaoNewsWorkProgressRecordItemViewModel.m_RecordType_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsWorkProgressRecordItemViewModel, m_RecordTitle_k_u_BackingField) == 0x30, "LimaoNewsWorkProgressRecordItemViewModel.m_RecordTitle_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LimaoNews
