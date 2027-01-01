#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/dr/DrinkMakerQuantifyTagType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_DRINKMAKERCHEERSTAGDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE03FAC0)
#define RPG_CLIENT_DRINKMAKERCHEERSTAGDATA_GETQUANTIFYDESCBYVALUE_OFFSET UNITYSDK_OFFSET(0xE045E60)
#define RPG_CLIENT_DRINKMAKERCHEERSTAGDATA_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0xE045F90)
#define RPG_CLIENT_DRINKMAKERCHEERSTAGDATA_SET_GROUPID_OFFSET UNITYSDK_OFFSET(0xE045FA0)
#define RPG_CLIENT_DRINKMAKERCHEERSTAGDATA_GET_QUANTIFYTAGTYPE_OFFSET UNITYSDK_OFFSET(0xE045FB0)
#define RPG_CLIENT_DRINKMAKERCHEERSTAGDATA_SET_QUANTIFYTAGTYPE_OFFSET UNITYSDK_OFFSET(0xE045FC0)
#define RPG_CLIENT_DRINKMAKERCHEERSTAGDATA_GET_TAGNAME_OFFSET UNITYSDK_OFFSET(0xE045FD0)
#define RPG_CLIENT_DRINKMAKERCHEERSTAGDATA_SET_TAGNAME_OFFSET UNITYSDK_OFFSET(0xE045FE0)
#define RPG_CLIENT_DRINKMAKERCHEERSTAGDATA_GET_TYPEICONPATH_OFFSET UNITYSDK_OFFSET(0xE045FF0)
#define RPG_CLIENT_DRINKMAKERCHEERSTAGDATA_GET_POSITIVETAGNAME_OFFSET UNITYSDK_OFFSET(0xE046040)
#define RPG_CLIENT_DRINKMAKERCHEERSTAGDATA_GET_NEGATIVETAGNAME_OFFSET UNITYSDK_OFFSET(0xE046100)
#define RPG_CLIENT_DRINKMAKERCHEERSTAGDATA_GET_SLIDERCOLOR_OFFSET UNITYSDK_OFFSET(0xE0461C0)

namespace RPG::Client {
namespace offsets {
struct DrinkMakerCheersTagData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66251u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TypeTextMapConfigRow = 0x10u;
    static constexpr ::std::size_t kField_m_QuantifyTagType_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_GroupId_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_TagName_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE03FAC0u;
    static constexpr ::std::uintptr_t kRva_GetQuantifyDescByValue = 0xE045E60u;
    static constexpr ::std::uintptr_t kRva_get_GroupId = 0xE045F90u;
    static constexpr ::std::uintptr_t kRva_set_GroupId = 0xE045FA0u;
    static constexpr ::std::uintptr_t kRva_get_QuantifyTagType = 0xE045FB0u;
    static constexpr ::std::uintptr_t kRva_set_QuantifyTagType = 0xE045FC0u;
    static constexpr ::std::uintptr_t kRva_get_TagName = 0xE045FD0u;
    static constexpr ::std::uintptr_t kRva_set_TagName = 0xE045FE0u;
    static constexpr ::std::uintptr_t kRva_get_TypeIconPath = 0xE045FF0u;
    static constexpr ::std::uintptr_t kRva_get_PositiveTagName = 0xE046040u;
    static constexpr ::std::uintptr_t kRva_get_NegativeTagName = 0xE046100u;
    static constexpr ::std::uintptr_t kRva_get_SliderColor = 0xE0461C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DrinkMakerCheersTagData_TypeDefinitionIndex = 66251u;
#pragma pack(push, 1)
class DrinkMakerCheersTagData : public ::Il2CppObject {
public:
    ::RPG::GameCore::DrinkMakerCheersTypeTextmapRow* m_TypeTextMapConfigRow; // 0x10
    ::RPG::GameCore::DrinkMakerQuantifyTagType m_QuantifyTagType_k_u_BackingField; // 0x18
    ::System::UInt32 m_GroupId_k_u_BackingField; // 0x1C
    ::RPG::Client::TextID m_TagName_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::DrinkMakerQuantifyTagType, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE03FAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::RPG::GameCore::DrinkMakerQuantifyTagType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSTAGDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::DrinkMakerQuantifyTagType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSTAGDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetQuantifyDescByValue = ::RPG::Client::TextID (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetQuantifyDescByValue { static constexpr ::std::uintptr_t rva = 0xE045E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetQuantifyDescByValue"; using Fn = Fn_GetQuantifyDescByValue; };
    ::RPG::Client::TextID GetQuantifyDescByValue(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSTAGDATA_GETQUANTIFYDESCBYVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSTAGDATA_GETQUANTIFYDESCBYVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GroupId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupId { static constexpr ::std::uintptr_t rva = 0xE045F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupId"; using Fn = Fn_get_GroupId; };
    ::System::UInt32 get_GroupId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSTAGDATA_GET_GROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSTAGDATA_GET_GROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GroupId = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_GroupId { static constexpr ::std::uintptr_t rva = 0xE045FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GroupId"; using Fn = Fn_set_GroupId; };
    ::System::Void set_GroupId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSTAGDATA_SET_GROUPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSTAGDATA_SET_GROUPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_QuantifyTagType = ::RPG::GameCore::DrinkMakerQuantifyTagType (*)(void*, const ::MethodInfo*);
    struct Hook_get_QuantifyTagType { static constexpr ::std::uintptr_t rva = 0xE045FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_QuantifyTagType"; using Fn = Fn_get_QuantifyTagType; };
    ::RPG::GameCore::DrinkMakerQuantifyTagType get_QuantifyTagType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSTAGDATA_GET_QUANTIFYTAGTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::DrinkMakerQuantifyTagType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSTAGDATA_GET_QUANTIFYTAGTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_QuantifyTagType = ::System::Void (*)(void*, ::RPG::GameCore::DrinkMakerQuantifyTagType, const ::MethodInfo*);
    struct Hook_set_QuantifyTagType { static constexpr ::std::uintptr_t rva = 0xE045FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_QuantifyTagType"; using Fn = Fn_set_QuantifyTagType; };
    ::System::Void set_QuantifyTagType(::RPG::GameCore::DrinkMakerQuantifyTagType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSTAGDATA_SET_QUANTIFYTAGTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::DrinkMakerQuantifyTagType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSTAGDATA_SET_QUANTIFYTAGTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TagName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_TagName { static constexpr ::std::uintptr_t rva = 0xE045FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TagName"; using Fn = Fn_get_TagName; };
    ::RPG::Client::TextID get_TagName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSTAGDATA_GET_TAGNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSTAGDATA_GET_TAGNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TagName = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_TagName { static constexpr ::std::uintptr_t rva = 0xE045FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TagName"; using Fn = Fn_set_TagName; };
    ::System::Void set_TagName(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSTAGDATA_SET_TAGNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSTAGDATA_SET_TAGNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TypeIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TypeIconPath { static constexpr ::std::uintptr_t rva = 0xE045FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TypeIconPath"; using Fn = Fn_get_TypeIconPath; };
    ::System::String* get_TypeIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSTAGDATA_GET_TYPEICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSTAGDATA_GET_TYPEICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PositiveTagName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_PositiveTagName { static constexpr ::std::uintptr_t rva = 0xE046040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PositiveTagName"; using Fn = Fn_get_PositiveTagName; };
    ::RPG::Client::TextID get_PositiveTagName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSTAGDATA_GET_POSITIVETAGNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSTAGDATA_GET_POSITIVETAGNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NegativeTagName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_NegativeTagName { static constexpr ::std::uintptr_t rva = 0xE046100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NegativeTagName"; using Fn = Fn_get_NegativeTagName; };
    ::RPG::Client::TextID get_NegativeTagName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSTAGDATA_GET_NEGATIVETAGNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSTAGDATA_GET_NEGATIVETAGNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SliderColor = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SliderColor { static constexpr ::std::uintptr_t rva = 0xE0461C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SliderColor"; using Fn = Fn_get_SliderColor; };
    ::System::String* get_SliderColor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSTAGDATA_GET_SLIDERCOLOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSTAGDATA_GET_SLIDERCOLOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DrinkMakerCheersTagData) == 0x30, "DrinkMakerCheersTagData size mismatch");
static_assert(offsetof(DrinkMakerCheersTagData, m_TypeTextMapConfigRow) == 0x10, "DrinkMakerCheersTagData.m_TypeTextMapConfigRow offset mismatch");
static_assert(offsetof(DrinkMakerCheersTagData, m_QuantifyTagType_k_u_BackingField) == 0x18, "DrinkMakerCheersTagData.m_QuantifyTagType_k_u_BackingField offset mismatch");
static_assert(offsetof(DrinkMakerCheersTagData, m_GroupId_k_u_BackingField) == 0x1C, "DrinkMakerCheersTagData.m_GroupId_k_u_BackingField offset mismatch");
static_assert(offsetof(DrinkMakerCheersTagData, m_TagName_k_u_BackingField) == 0x20, "DrinkMakerCheersTagData.m_TagName_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
