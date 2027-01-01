#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LimaoNewsOfficeSurveyType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYTYPEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE7A8AB0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYTYPEDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xE7A6B10)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYTYPEDATA_CREATE_OFFSET_2 UNITYSDK_OFFSET(0xE7A8B20)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYTYPEDATA_INITBYROW_OFFSET UNITYSDK_OFFSET(0xE7A8AC0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYTYPEDATA_GET_OFFICESURVEYTYPE_OFFSET UNITYSDK_OFFSET(0xE7A8BF0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYTYPEDATA_SET_OFFICESURVEYTYPE_OFFSET UNITYSDK_OFFSET(0xE7A8C00)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYTYPEDATA_GET_SURVEYTYPEICON_OFFSET UNITYSDK_OFFSET(0xE7A8C10)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYTYPEDATA_SET_SURVEYTYPEICON_OFFSET UNITYSDK_OFFSET(0xE7A8C20)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYTYPEDATA_GET_SURVEYTYPETEXTID_OFFSET UNITYSDK_OFFSET(0xE7A8C30)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYTYPEDATA_SET_SURVEYTYPETEXTID_OFFSET UNITYSDK_OFFSET(0xE7A8C40)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYTYPEDATA_GET_ISNONE_OFFSET UNITYSDK_OFFSET(0xE7A8A30)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYTYPEDATA_GET_SURVEYTYPECOLORSTATE_OFFSET UNITYSDK_OFFSET(0xE7A8C50)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYTYPEDATA_GET_SURVEYTYPEMASKCOLORSTATE_OFFSET UNITYSDK_OFFSET(0xE7A8CB0)

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsOfficeSurveyTypeData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84981u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SurveyTypeIcon_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_OfficeSurveyType_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_SurveyTypeTextID_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7A8AB0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE7A6B10u;
    static constexpr ::std::uintptr_t kRva_Create_2 = 0xE7A8B20u;
    static constexpr ::std::uintptr_t kRva_m_InitByRow = 0xE7A8AC0u;
    static constexpr ::std::uintptr_t kRva_get_OfficeSurveyType = 0xE7A8BF0u;
    static constexpr ::std::uintptr_t kRva_set_OfficeSurveyType = 0xE7A8C00u;
    static constexpr ::std::uintptr_t kRva_get_SurveyTypeIcon = 0xE7A8C10u;
    static constexpr ::std::uintptr_t kRva_set_SurveyTypeIcon = 0xE7A8C20u;
    static constexpr ::std::uintptr_t kRva_get_SurveyTypeTextID = 0xE7A8C30u;
    static constexpr ::std::uintptr_t kRva_set_SurveyTypeTextID = 0xE7A8C40u;
    static constexpr ::std::uintptr_t kRva_get_IsNone = 0xE7A8A30u;
    static constexpr ::std::uintptr_t kRva_get_SurveyTypeColorState = 0xE7A8C50u;
    static constexpr ::std::uintptr_t kRva_get_SurveyTypeMaskColorState = 0xE7A8CB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsOfficeSurveyTypeData_TypeDefinitionIndex = 84981u;
#pragma pack(push, 1)
class LimaoNewsOfficeSurveyTypeData : public ::Il2CppObject {
public:
    ::System::String* m_SurveyTypeIcon_k_u_BackingField; // 0x10
    ::RPG::GameCore::LimaoNewsOfficeSurveyType m_OfficeSurveyType_k_u_BackingField; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::Client::TextID m_SurveyTypeTextID_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7A8AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYTYPEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYTYPEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::LimaoNews::LimaoNewsOfficeSurveyTypeData* (*)(::RPG::GameCore::LimaoNewsOfficeSurveyType, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE7A6B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::LimaoNews::LimaoNewsOfficeSurveyTypeData* Create(::RPG::GameCore::LimaoNewsOfficeSurveyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYTYPEDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsOfficeSurveyTypeData* (*)(::RPG::GameCore::LimaoNewsOfficeSurveyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYTYPEDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Create_2 = ::RPG::Client::LimaoNews::LimaoNewsOfficeSurveyTypeData* (*)(::DMHNMEJKELL*, const ::MethodInfo*);
    struct Hook_Create_2 { static constexpr ::std::uintptr_t rva = 0xE7A8B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_2; };
    static ::RPG::Client::LimaoNews::LimaoNewsOfficeSurveyTypeData* Create_2(::DMHNMEJKELL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYTYPEDATA_CREATE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsOfficeSurveyTypeData* (*)(::DMHNMEJKELL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYTYPEDATA_CREATE_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_InitByRow = ::System::Void (*)(void*, ::DMHNMEJKELL*, const ::MethodInfo*);
    struct Hook_m_InitByRow { static constexpr ::std::uintptr_t rva = 0xE7A8AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitByRow"; using Fn = Fn_m_InitByRow; };
    ::System::Void m_InitByRow(::DMHNMEJKELL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYTYPEDATA_INITBYROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DMHNMEJKELL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYTYPEDATA_INITBYROW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OfficeSurveyType = ::RPG::GameCore::LimaoNewsOfficeSurveyType (*)(void*, const ::MethodInfo*);
    struct Hook_get_OfficeSurveyType { static constexpr ::std::uintptr_t rva = 0xE7A8BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OfficeSurveyType"; using Fn = Fn_get_OfficeSurveyType; };
    ::RPG::GameCore::LimaoNewsOfficeSurveyType get_OfficeSurveyType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYTYPEDATA_GET_OFFICESURVEYTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LimaoNewsOfficeSurveyType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYTYPEDATA_GET_OFFICESURVEYTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OfficeSurveyType = ::System::Void (*)(void*, ::RPG::GameCore::LimaoNewsOfficeSurveyType, const ::MethodInfo*);
    struct Hook_set_OfficeSurveyType { static constexpr ::std::uintptr_t rva = 0xE7A8C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OfficeSurveyType"; using Fn = Fn_set_OfficeSurveyType; };
    ::System::Void set_OfficeSurveyType(::RPG::GameCore::LimaoNewsOfficeSurveyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYTYPEDATA_SET_OFFICESURVEYTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LimaoNewsOfficeSurveyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYTYPEDATA_SET_OFFICESURVEYTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SurveyTypeIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SurveyTypeIcon { static constexpr ::std::uintptr_t rva = 0xE7A8C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SurveyTypeIcon"; using Fn = Fn_get_SurveyTypeIcon; };
    ::System::String* get_SurveyTypeIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYTYPEDATA_GET_SURVEYTYPEICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYTYPEDATA_GET_SURVEYTYPEICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SurveyTypeIcon = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_SurveyTypeIcon { static constexpr ::std::uintptr_t rva = 0xE7A8C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SurveyTypeIcon"; using Fn = Fn_set_SurveyTypeIcon; };
    ::System::Void set_SurveyTypeIcon(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYTYPEDATA_SET_SURVEYTYPEICON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYTYPEDATA_SET_SURVEYTYPEICON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SurveyTypeTextID = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_SurveyTypeTextID { static constexpr ::std::uintptr_t rva = 0xE7A8C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SurveyTypeTextID"; using Fn = Fn_get_SurveyTypeTextID; };
    ::RPG::Client::TextID get_SurveyTypeTextID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYTYPEDATA_GET_SURVEYTYPETEXTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYTYPEDATA_GET_SURVEYTYPETEXTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SurveyTypeTextID = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_SurveyTypeTextID { static constexpr ::std::uintptr_t rva = 0xE7A8C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SurveyTypeTextID"; using Fn = Fn_set_SurveyTypeTextID; };
    ::System::Void set_SurveyTypeTextID(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYTYPEDATA_SET_SURVEYTYPETEXTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYTYPEDATA_SET_SURVEYTYPETEXTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsNone = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNone { static constexpr ::std::uintptr_t rva = 0xE7A8A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNone"; using Fn = Fn_get_IsNone; };
    ::System::Boolean get_IsNone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYTYPEDATA_GET_ISNONE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYTYPEDATA_GET_ISNONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SurveyTypeColorState = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SurveyTypeColorState { static constexpr ::std::uintptr_t rva = 0xE7A8C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SurveyTypeColorState"; using Fn = Fn_get_SurveyTypeColorState; };
    ::System::String* get_SurveyTypeColorState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYTYPEDATA_GET_SURVEYTYPECOLORSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYTYPEDATA_GET_SURVEYTYPECOLORSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SurveyTypeMaskColorState = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SurveyTypeMaskColorState { static constexpr ::std::uintptr_t rva = 0xE7A8CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SurveyTypeMaskColorState"; using Fn = Fn_get_SurveyTypeMaskColorState; };
    ::System::String* get_SurveyTypeMaskColorState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYTYPEDATA_GET_SURVEYTYPEMASKCOLORSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYTYPEDATA_GET_SURVEYTYPEMASKCOLORSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsOfficeSurveyTypeData) == 0x30, "LimaoNewsOfficeSurveyTypeData size mismatch");
static_assert(offsetof(LimaoNewsOfficeSurveyTypeData, m_SurveyTypeIcon_k_u_BackingField) == 0x10, "LimaoNewsOfficeSurveyTypeData.m_SurveyTypeIcon_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsOfficeSurveyTypeData, m_OfficeSurveyType_k_u_BackingField) == 0x18, "LimaoNewsOfficeSurveyTypeData.m_OfficeSurveyType_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsOfficeSurveyTypeData, m_SurveyTypeTextID_k_u_BackingField) == 0x20, "LimaoNewsOfficeSurveyTypeData.m_SurveyTypeTextID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LimaoNews
