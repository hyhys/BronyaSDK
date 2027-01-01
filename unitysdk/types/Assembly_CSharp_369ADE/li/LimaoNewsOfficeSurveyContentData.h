#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYCONTENTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE7A5B70)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYCONTENTDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xE7A5AF0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYCONTENTDATA_GET_CONTENTTYPE_OFFSET UNITYSDK_OFFSET(0xE7A5B80)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYCONTENTDATA_GET_CONTENTDESC_OFFSET UNITYSDK_OFFSET(0xE7A5C80)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYCONTENTDATA_GET_POSTID_OFFSET UNITYSDK_OFFSET(0xE7A5D40)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYCONTENTDATA_GET_PICTUREPATH_OFFSET UNITYSDK_OFFSET(0xE7A5DE0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYCONTENTDATA_GET_CONTENTID_OFFSET UNITYSDK_OFFSET(0xE7A5E90)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYCONTENTDATA_SET_CONTENTID_OFFSET UNITYSDK_OFFSET(0xE7A5EA0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYCONTENTDATA_GETCONTENTROW_OFFSET UNITYSDK_OFFSET(0xE7A5C20)

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsOfficeSurveyContentData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84978u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ContentID_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7A5B70u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE7A5AF0u;
    static constexpr ::std::uintptr_t kRva_get_ContentType = 0xE7A5B80u;
    static constexpr ::std::uintptr_t kRva_get_ContentDesc = 0xE7A5C80u;
    static constexpr ::std::uintptr_t kRva_get_PostID = 0xE7A5D40u;
    static constexpr ::std::uintptr_t kRva_get_PicturePath = 0xE7A5DE0u;
    static constexpr ::std::uintptr_t kRva_get_ContentID = 0xE7A5E90u;
    static constexpr ::std::uintptr_t kRva_set_ContentID = 0xE7A5EA0u;
    static constexpr ::std::uintptr_t kRva_m_GetContentRow = 0xE7A5C20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsOfficeSurveyContentData_TypeDefinitionIndex = 84978u;
#pragma pack(push, 1)
class LimaoNewsOfficeSurveyContentData : public ::Il2CppObject {
public:
    ::System::UInt32 m_ContentID_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7A5B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYCONTENTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYCONTENTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::LimaoNews::LimaoNewsOfficeSurveyContentData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE7A5AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::LimaoNews::LimaoNewsOfficeSurveyContentData* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYCONTENTDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsOfficeSurveyContentData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYCONTENTDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_ContentType = ::RPG::GameCore::LimaoNewsContentType (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContentType { static constexpr ::std::uintptr_t rva = 0xE7A5B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ContentType"; using Fn = Fn_get_ContentType; };
    ::RPG::GameCore::LimaoNewsContentType get_ContentType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYCONTENTDATA_GET_CONTENTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LimaoNewsContentType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYCONTENTDATA_GET_CONTENTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ContentDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContentDesc { static constexpr ::std::uintptr_t rva = 0xE7A5C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ContentDesc"; using Fn = Fn_get_ContentDesc; };
    ::RPG::Client::TextID get_ContentDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYCONTENTDATA_GET_CONTENTDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYCONTENTDATA_GET_CONTENTDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PostID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PostID { static constexpr ::std::uintptr_t rva = 0xE7A5D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PostID"; using Fn = Fn_get_PostID; };
    ::System::UInt32 get_PostID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYCONTENTDATA_GET_POSTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYCONTENTDATA_GET_POSTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PicturePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PicturePath { static constexpr ::std::uintptr_t rva = 0xE7A5DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PicturePath"; using Fn = Fn_get_PicturePath; };
    ::System::String* get_PicturePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYCONTENTDATA_GET_PICTUREPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYCONTENTDATA_GET_PICTUREPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ContentID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContentID { static constexpr ::std::uintptr_t rva = 0xE7A5E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ContentID"; using Fn = Fn_get_ContentID; };
    ::System::UInt32 get_ContentID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYCONTENTDATA_GET_CONTENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYCONTENTDATA_GET_CONTENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ContentID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ContentID { static constexpr ::std::uintptr_t rva = 0xE7A5EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ContentID"; using Fn = Fn_set_ContentID; };
    ::System::Void set_ContentID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYCONTENTDATA_SET_CONTENTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYCONTENTDATA_SET_CONTENTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetContentRow = ::EODHEKNHOLC* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetContentRow { static constexpr ::std::uintptr_t rva = 0xE7A5C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetContentRow"; using Fn = Fn_m_GetContentRow; };
    ::EODHEKNHOLC* m_GetContentRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYCONTENTDATA_GETCONTENTROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EODHEKNHOLC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYCONTENTDATA_GETCONTENTROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsOfficeSurveyContentData) == 0x18, "LimaoNewsOfficeSurveyContentData size mismatch");
static_assert(offsetof(LimaoNewsOfficeSurveyContentData, m_ContentID_k_u_BackingField) == 0x10, "LimaoNewsOfficeSurveyContentData.m_ContentID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LimaoNews
