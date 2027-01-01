#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_HELIOBUSSNSCOMMENTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE6F7920)
#define RPG_CLIENT_HELIOBUSSNSCOMMENTDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xE6F7860)
#define RPG_CLIENT_HELIOBUSSNSCOMMENTDATA_SYNCCOMMENT_OFFSET UNITYSDK_OFFSET(0xE6F7930)
#define RPG_CLIENT_HELIOBUSSNSCOMMENTDATA_CHECKISCANREPLY_OFFSET UNITYSDK_OFFSET(0xE6F7BD0)
#define RPG_CLIENT_HELIOBUSSNSCOMMENTDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xE6F7ED0)
#define RPG_CLIENT_HELIOBUSSNSCOMMENTDATA_SET_ID_OFFSET UNITYSDK_OFFSET(0xE6F7EE0)
#define RPG_CLIENT_HELIOBUSSNSCOMMENTDATA_GET_COMMENTDAY_OFFSET UNITYSDK_OFFSET(0xE6F7EF0)
#define RPG_CLIENT_HELIOBUSSNSCOMMENTDATA_SET_COMMENTDAY_OFFSET UNITYSDK_OFFSET(0xE6F7F00)
#define RPG_CLIENT_HELIOBUSSNSCOMMENTDATA_GET_ISMYCOMMENT_OFFSET UNITYSDK_OFFSET(0xE6F7F10)
#define RPG_CLIENT_HELIOBUSSNSCOMMENTDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xE6F7E60)
#define RPG_CLIENT_HELIOBUSSNSCOMMENTDATA_GET_USERID_OFFSET UNITYSDK_OFFSET(0xE6F7FC0)
#define RPG_CLIENT_HELIOBUSSNSCOMMENTDATA_GET_CONTENT_OFFSET UNITYSDK_OFFSET(0xE6F8070)
#define RPG_CLIENT_HELIOBUSSNSCOMMENTDATA_GET_SUBCOMMENTDATADICT_OFFSET UNITYSDK_OFFSET(0xE6F8130)
#define RPG_CLIENT_HELIOBUSSNSCOMMENTDATA_SET_SUBCOMMENTDATADICT_OFFSET UNITYSDK_OFFSET(0xE6F8140)
#define RPG_CLIENT_HELIOBUSSNSCOMMENTDATA_CHECKISCOMMENTAVAILABLE_OFFSET UNITYSDK_OFFSET(0xE6F7B60)

namespace RPG::Client {
namespace offsets {
struct HeliobusSNSCommentData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68782u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Row = 0x10u;
    static constexpr ::std::size_t kField_m_SubCommentDataDict_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_CommentDay_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE6F7920u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE6F7860u;
    static constexpr ::std::uintptr_t kRva_SyncComment = 0xE6F7930u;
    static constexpr ::std::uintptr_t kRva_CheckIsCanReply = 0xE6F7BD0u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xE6F7ED0u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xE6F7EE0u;
    static constexpr ::std::uintptr_t kRva_get_CommentDay = 0xE6F7EF0u;
    static constexpr ::std::uintptr_t kRva_set_CommentDay = 0xE6F7F00u;
    static constexpr ::std::uintptr_t kRva_get_IsMyComment = 0xE6F7F10u;
    static constexpr ::std::uintptr_t kRva_get_Row = 0xE6F7E60u;
    static constexpr ::std::uintptr_t kRva_get_UserID = 0xE6F7FC0u;
    static constexpr ::std::uintptr_t kRva_get_Content = 0xE6F8070u;
    static constexpr ::std::uintptr_t kRva_get_SubCommentDataDict = 0xE6F8130u;
    static constexpr ::std::uintptr_t kRva_set_SubCommentDataDict = 0xE6F8140u;
    static constexpr ::std::uintptr_t kRva_m_CheckIsCommentAvailable = 0xE6F7B60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HeliobusSNSCommentData_TypeDefinitionIndex = 68782u;
#pragma pack(push, 1)
class HeliobusSNSCommentData : public ::Il2CppObject {
public:
    ::RPG::GameCore::HeliobusCommentRow* m_Row; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::HeliobusSNSCommentData*>* m_SubCommentDataDict_k_u_BackingField; // 0x18
    ::System::UInt32 m_ID_k_u_BackingField; // 0x20
    ::System::UInt32 m_CommentDay_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE6F7920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSNSCOMMENTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSNSCOMMENTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::HeliobusSNSCommentData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE6F7860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::HeliobusSNSCommentData* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSNSCOMMENTDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::HeliobusSNSCommentData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSNSCOMMENTDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SyncComment = ::System::Void (*)(void*, ::BLODLKIBCIE*, const ::MethodInfo*);
    struct Hook_SyncComment { static constexpr ::std::uintptr_t rva = 0xE6F7930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncComment"; using Fn = Fn_SyncComment; };
    ::System::Void SyncComment(::BLODLKIBCIE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSNSCOMMENTDATA_SYNCCOMMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BLODLKIBCIE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSNSCOMMENTDATA_SYNCCOMMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckIsCanReply = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckIsCanReply { static constexpr ::std::uintptr_t rva = 0xE6F7BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckIsCanReply"; using Fn = Fn_CheckIsCanReply; };
    ::System::Boolean CheckIsCanReply(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSNSCOMMENTDATA_CHECKISCANREPLY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSNSCOMMENTDATA_CHECKISCANREPLY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xE6F7ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSNSCOMMENTDATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSNSCOMMENTDATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xE6F7EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSNSCOMMENTDATA_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSNSCOMMENTDATA_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CommentDay = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CommentDay { static constexpr ::std::uintptr_t rva = 0xE6F7EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CommentDay"; using Fn = Fn_get_CommentDay; };
    ::System::UInt32 get_CommentDay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSNSCOMMENTDATA_GET_COMMENTDAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSNSCOMMENTDATA_GET_COMMENTDAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CommentDay = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CommentDay { static constexpr ::std::uintptr_t rva = 0xE6F7F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CommentDay"; using Fn = Fn_set_CommentDay; };
    ::System::Void set_CommentDay(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSNSCOMMENTDATA_SET_COMMENTDAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSNSCOMMENTDATA_SET_COMMENTDAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsMyComment = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMyComment { static constexpr ::std::uintptr_t rva = 0xE6F7F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMyComment"; using Fn = Fn_get_IsMyComment; };
    ::System::Boolean get_IsMyComment(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSNSCOMMENTDATA_GET_ISMYCOMMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSNSCOMMENTDATA_GET_ISMYCOMMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Row = ::RPG::GameCore::HeliobusCommentRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Row { static constexpr ::std::uintptr_t rva = 0xE6F7E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Row"; using Fn = Fn_get_Row; };
    ::RPG::GameCore::HeliobusCommentRow* get_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSNSCOMMENTDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::HeliobusCommentRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSNSCOMMENTDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UserID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UserID { static constexpr ::std::uintptr_t rva = 0xE6F7FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UserID"; using Fn = Fn_get_UserID; };
    ::System::UInt32 get_UserID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSNSCOMMENTDATA_GET_USERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSNSCOMMENTDATA_GET_USERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Content = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Content { static constexpr ::std::uintptr_t rva = 0xE6F8070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Content"; using Fn = Fn_get_Content; };
    ::RPG::Client::TextID get_Content(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSNSCOMMENTDATA_GET_CONTENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSNSCOMMENTDATA_GET_CONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SubCommentDataDict = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::HeliobusSNSCommentData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubCommentDataDict { static constexpr ::std::uintptr_t rva = 0xE6F8130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SubCommentDataDict"; using Fn = Fn_get_SubCommentDataDict; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::HeliobusSNSCommentData*>* get_SubCommentDataDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSNSCOMMENTDATA_GET_SUBCOMMENTDATADICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::HeliobusSNSCommentData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSNSCOMMENTDATA_GET_SUBCOMMENTDATADICT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SubCommentDataDict = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::HeliobusSNSCommentData*>*, const ::MethodInfo*);
    struct Hook_set_SubCommentDataDict { static constexpr ::std::uintptr_t rva = 0xE6F8140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SubCommentDataDict"; using Fn = Fn_set_SubCommentDataDict; };
    ::System::Void set_SubCommentDataDict(::Il2CppDictionary<::System::UInt32, ::RPG::Client::HeliobusSNSCommentData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSNSCOMMENTDATA_SET_SUBCOMMENTDATADICT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::HeliobusSNSCommentData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSNSCOMMENTDATA_SET_SUBCOMMENTDATADICT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CheckIsCommentAvailable = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_CheckIsCommentAvailable { static constexpr ::std::uintptr_t rva = 0xE6F7B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckIsCommentAvailable"; using Fn = Fn_m_CheckIsCommentAvailable; };
    ::System::Boolean m_CheckIsCommentAvailable(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSNSCOMMENTDATA_CHECKISCOMMENTAVAILABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSNSCOMMENTDATA_CHECKISCOMMENTAVAILABLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HeliobusSNSCommentData) == 0x28, "HeliobusSNSCommentData size mismatch");
static_assert(offsetof(HeliobusSNSCommentData, m_Row) == 0x10, "HeliobusSNSCommentData.m_Row offset mismatch");
static_assert(offsetof(HeliobusSNSCommentData, m_SubCommentDataDict_k_u_BackingField) == 0x18, "HeliobusSNSCommentData.m_SubCommentDataDict_k_u_BackingField offset mismatch");
static_assert(offsetof(HeliobusSNSCommentData, m_ID_k_u_BackingField) == 0x20, "HeliobusSNSCommentData.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(HeliobusSNSCommentData, m_CommentDay_k_u_BackingField) == 0x24, "HeliobusSNSCommentData.m_CommentDay_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
