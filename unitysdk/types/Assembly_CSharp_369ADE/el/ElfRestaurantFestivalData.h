#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ELFRESTAURANTFESTIVALDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE116930)
#define RPG_CLIENT_ELFRESTAURANTFESTIVALDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xE1168A0)
#define RPG_CLIENT_ELFRESTAURANTFESTIVALDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xE116940)
#define RPG_CLIENT_ELFRESTAURANTFESTIVALDATA_SET_ID_OFFSET UNITYSDK_OFFSET(0xE116950)
#define RPG_CLIENT_ELFRESTAURANTFESTIVALDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xE116960)
#define RPG_CLIENT_ELFRESTAURANTFESTIVALDATA_GET_TAGLIST_OFFSET UNITYSDK_OFFSET(0xE1169C0)
#define RPG_CLIENT_ELFRESTAURANTFESTIVALDATA_GET_MATERIALLIST_OFFSET UNITYSDK_OFFSET(0xE116A60)
#define RPG_CLIENT_ELFRESTAURANTFESTIVALDATA_GET_PRICEINCREASE_OFFSET UNITYSDK_OFFSET(0xE116B00)
#define RPG_CLIENT_ELFRESTAURANTFESTIVALDATA_GET_CUSTOMERUPNUMBER_OFFSET UNITYSDK_OFFSET(0xE116BA0)
#define RPG_CLIENT_ELFRESTAURANTFESTIVALDATA_GET_DETAIL_OFFSET UNITYSDK_OFFSET(0xE116C40)
#define RPG_CLIENT_ELFRESTAURANTFESTIVALDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0xE116D00)
#define RPG_CLIENT_ELFRESTAURANTFESTIVALDATA_GET_TOAST_OFFSET UNITYSDK_OFFSET(0xE116DC0)
#define RPG_CLIENT_ELFRESTAURANTFESTIVALDATA_GET_TITLE_OFFSET UNITYSDK_OFFSET(0xE116E80)
#define RPG_CLIENT_ELFRESTAURANTFESTIVALDATA_GET_ISSHOWTOAST_OFFSET UNITYSDK_OFFSET(0xE116F40)
#define RPG_CLIENT_ELFRESTAURANTFESTIVALDATA_GET_FOFIGURE_OFFSET UNITYSDK_OFFSET(0xE116FE0)
#define RPG_CLIENT_ELFRESTAURANTFESTIVALDATA_GET_FONAME_OFFSET UNITYSDK_OFFSET(0xE1170D0)
#define RPG_CLIENT_ELFRESTAURANTFESTIVALDATA_GET_EFFECTDISPLAY_OFFSET UNITYSDK_OFFSET(0xE117250)

namespace RPG::Client {
namespace offsets {
struct ElfRestaurantFestivalData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66348u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE116930u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE1168A0u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xE116940u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xE116950u;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0xE116960u;
    static constexpr ::std::uintptr_t kRva_get_TagList = 0xE1169C0u;
    static constexpr ::std::uintptr_t kRva_get_MaterialList = 0xE116A60u;
    static constexpr ::std::uintptr_t kRva_get_PriceIncrease = 0xE116B00u;
    static constexpr ::std::uintptr_t kRva_get_CustomerUpNumber = 0xE116BA0u;
    static constexpr ::std::uintptr_t kRva_get_Detail = 0xE116C40u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xE116D00u;
    static constexpr ::std::uintptr_t kRva_get_Toast = 0xE116DC0u;
    static constexpr ::std::uintptr_t kRva_get_Title = 0xE116E80u;
    static constexpr ::std::uintptr_t kRva_get_IsShowToast = 0xE116F40u;
    static constexpr ::std::uintptr_t kRva_get_FOFigure = 0xE116FE0u;
    static constexpr ::std::uintptr_t kRva_get_FOName = 0xE1170D0u;
    static constexpr ::std::uintptr_t kRva_get_EffectDisplay = 0xE117250u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElfRestaurantFestivalData_TypeDefinitionIndex = 66348u;
#pragma pack(push, 1)
class ElfRestaurantFestivalData : public ::Il2CppObject {
public:
    ::System::UInt32 m_ID_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE116930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTFESTIVALDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTFESTIVALDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ElfRestaurantFestivalData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE1168A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ElfRestaurantFestivalData* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTFESTIVALDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfRestaurantFestivalData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTFESTIVALDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xE116940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTFESTIVALDATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTFESTIVALDATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xE116950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTFESTIVALDATA_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTFESTIVALDATA_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_Row = ::RPG::GameCore::RestaurantFestivalRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0xE116960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::RPG::GameCore::RestaurantFestivalRow* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTFESTIVALDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RestaurantFestivalRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTFESTIVALDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TagList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TagList { static constexpr ::std::uintptr_t rva = 0xE1169C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TagList"; using Fn = Fn_get_TagList; };
    ::Il2CppArray<::System::UInt32>* get_TagList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTFESTIVALDATA_GET_TAGLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTFESTIVALDATA_GET_TAGLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaterialList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaterialList { static constexpr ::std::uintptr_t rva = 0xE116A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaterialList"; using Fn = Fn_get_MaterialList; };
    ::Il2CppArray<::System::UInt32>* get_MaterialList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTFESTIVALDATA_GET_MATERIALLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTFESTIVALDATA_GET_MATERIALLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PriceIncrease = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_PriceIncrease { static constexpr ::std::uintptr_t rva = 0xE116B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PriceIncrease"; using Fn = Fn_get_PriceIncrease; };
    ::System::Single get_PriceIncrease(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTFESTIVALDATA_GET_PRICEINCREASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTFESTIVALDATA_GET_PRICEINCREASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CustomerUpNumber = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CustomerUpNumber { static constexpr ::std::uintptr_t rva = 0xE116BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CustomerUpNumber"; using Fn = Fn_get_CustomerUpNumber; };
    ::System::UInt32 get_CustomerUpNumber(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTFESTIVALDATA_GET_CUSTOMERUPNUMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTFESTIVALDATA_GET_CUSTOMERUPNUMBER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Detail = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Detail { static constexpr ::std::uintptr_t rva = 0xE116C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Detail"; using Fn = Fn_get_Detail; };
    ::RPG::Client::TextID get_Detail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTFESTIVALDATA_GET_DETAIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTFESTIVALDATA_GET_DETAIL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xE116D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTFESTIVALDATA_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTFESTIVALDATA_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Toast = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Toast { static constexpr ::std::uintptr_t rva = 0xE116DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Toast"; using Fn = Fn_get_Toast; };
    ::RPG::Client::TextID get_Toast(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTFESTIVALDATA_GET_TOAST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTFESTIVALDATA_GET_TOAST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Title = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Title { static constexpr ::std::uintptr_t rva = 0xE116E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Title"; using Fn = Fn_get_Title; };
    ::RPG::Client::TextID get_Title(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTFESTIVALDATA_GET_TITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTFESTIVALDATA_GET_TITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsShowToast = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShowToast { static constexpr ::std::uintptr_t rva = 0xE116F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsShowToast"; using Fn = Fn_get_IsShowToast; };
    ::System::Boolean get_IsShowToast(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTFESTIVALDATA_GET_ISSHOWTOAST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTFESTIVALDATA_GET_ISSHOWTOAST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FOFigure = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FOFigure { static constexpr ::std::uintptr_t rva = 0xE116FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FOFigure"; using Fn = Fn_get_FOFigure; };
    ::System::String* get_FOFigure(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTFESTIVALDATA_GET_FOFIGURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTFESTIVALDATA_GET_FOFIGURE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FOName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_FOName { static constexpr ::std::uintptr_t rva = 0xE1170D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FOName"; using Fn = Fn_get_FOName; };
    ::RPG::Client::TextID get_FOName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTFESTIVALDATA_GET_FONAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTFESTIVALDATA_GET_FONAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EffectDisplay = ::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffectDisplay { static constexpr ::std::uintptr_t rva = 0xE117250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EffectDisplay"; using Fn = Fn_get_EffectDisplay; };
    ::Il2CppList<::System::String*>* get_EffectDisplay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTFESTIVALDATA_GET_EFFECTDISPLAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTFESTIVALDATA_GET_EFFECTDISPLAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElfRestaurantFestivalData) == 0x18, "ElfRestaurantFestivalData size mismatch");
static_assert(offsetof(ElfRestaurantFestivalData, m_ID_k_u_BackingField) == 0x10, "ElfRestaurantFestivalData.m_ID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
