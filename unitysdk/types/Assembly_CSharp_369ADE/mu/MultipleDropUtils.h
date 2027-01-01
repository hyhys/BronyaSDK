#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mu/MultipleDropTimesData.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_MULTIPLEDROPUTILS_ISINMULTIPLEDROP_OFFSET UNITYSDK_OFFSET(0xECF4AB0)
#define RPG_CLIENT_MULTIPLEDROPUTILS_ISINMULTIPLEDROP_OFFSET_2 UNITYSDK_OFFSET(0xECF5A50)
#define RPG_CLIENT_MULTIPLEDROPUTILS_ISMULTIDROPTIMESREMAINING_OFFSET UNITYSDK_OFFSET(0xECF6310)
#define RPG_CLIENT_MULTIPLEDROPUTILS_ISINMULTISPECIFICMULTIPLEDROP_OFFSET UNITYSDK_OFFSET(0xECF66F0)
#define RPG_CLIENT_MULTIPLEDROPUTILS_ISINSPECIFICMULTIPLEDROP_OFFSET UNITYSDK_OFFSET(0xECF60C0)
#define RPG_CLIENT_MULTIPLEDROPUTILS_GETMULTIPLEDROPTIMESDATA_OFFSET UNITYSDK_OFFSET(0xECF6370)
#define RPG_CLIENT_MULTIPLEDROPUTILS_GETTOPDATA_OFFSET UNITYSDK_OFFSET(0xECF4B00)
#define RPG_CLIENT_MULTIPLEDROPUTILS_GETALLDATA_OFFSET UNITYSDK_OFFSET(0xECF6D00)
#define RPG_CLIENT_MULTIPLEDROPUTILS_GETSIGNICONPATH_OFFSET UNITYSDK_OFFSET(0xECF7170)
#define RPG_CLIENT_MULTIPLEDROPUTILS_GETBANNERTEXT_OFFSET UNITYSDK_OFFSET(0xECF71F0)
#define RPG_CLIENT_MULTIPLEDROPUTILS_ISMULTIPLEDROPTYPEGUIDEOPENINHANDBOOK_OFFSET UNITYSDK_OFFSET(0xECF7310)
#define RPG_CLIENT_MULTIPLEDROPUTILS_GETMULTIPLEDROPTYPEBYFARMTYPE_OFFSET UNITYSDK_OFFSET(0xECF7590)
#define RPG_CLIENT_MULTIPLEDROPUTILS_GETMULTIPLEDROPTYPEBYGUIDETYPE_OFFSET UNITYSDK_OFFSET(0xECF75E0)
#define RPG_CLIENT_MULTIPLEDROPUTILS_GETGUIDETYPEBYMULTIPLEDROPTYPE_OFFSET UNITYSDK_OFFSET(0xECF74A0)

namespace RPG::Client {
namespace offsets {
struct MultipleDropUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69450u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_IsInMultipleDrop = 0xECF4AB0u;
    static constexpr ::std::uintptr_t kRva_IsInMultipleDrop_2 = 0xECF5A50u;
    static constexpr ::std::uintptr_t kRva_IsMultiDropTimesRemaining = 0xECF6310u;
    static constexpr ::std::uintptr_t kRva_IsInMultiSpecificMultipleDrop = 0xECF66F0u;
    static constexpr ::std::uintptr_t kRva_IsInSpecificMultipleDrop = 0xECF60C0u;
    static constexpr ::std::uintptr_t kRva_GetMultipleDropTimesData = 0xECF6370u;
    static constexpr ::std::uintptr_t kRva_GetTopData = 0xECF4B00u;
    static constexpr ::std::uintptr_t kRva_GetAllData = 0xECF6D00u;
    static constexpr ::std::uintptr_t kRva_GetSignIconPath = 0xECF7170u;
    static constexpr ::std::uintptr_t kRva_GetBannerText = 0xECF71F0u;
    static constexpr ::std::uintptr_t kRva_IsMultipleDropTypeGuideOpenInHandbook = 0xECF7310u;
    static constexpr ::std::uintptr_t kRva_GetMultipleDropTypeByFarmType = 0xECF7590u;
    static constexpr ::std::uintptr_t kRva_GetMultipleDropTypeByGuideType = 0xECF75E0u;
    static constexpr ::std::uintptr_t kRva_GetGuideTypeByMultipleDropType = 0xECF74A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MultipleDropUtils_TypeDefinitionIndex = 69450u;
#pragma pack(push, 1)
class MultipleDropUtils : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::MultipleDropUtils__u_u_c;
    using u_u_c_u_DisplayClass4_0 = ::RPG::Client::MultipleDropUtils__u_u_c_u_DisplayClass4_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_IsInMultipleDrop = ::System::Boolean (*)(::RPG::GameCore::MultipleDropTypeConfig, const ::MethodInfo*);
    struct Hook_IsInMultipleDrop { static constexpr ::std::uintptr_t rva = 0xECF4AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInMultipleDrop"; using Fn = Fn_IsInMultipleDrop; };
    static ::System::Boolean IsInMultipleDrop(::RPG::GameCore::MultipleDropTypeConfig a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLEDROPUTILS_ISINMULTIPLEDROP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::MultipleDropTypeConfig, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLEDROPUTILS_ISINMULTIPLEDROP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsInMultipleDrop_2 = ::System::Boolean (*)(::RPG::GameCore::MultipleDropTypeConfig, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsInMultipleDrop_2 { static constexpr ::std::uintptr_t rva = 0xECF5A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInMultipleDrop"; using Fn = Fn_IsInMultipleDrop_2; };
    static ::System::Boolean IsInMultipleDrop_2(::RPG::GameCore::MultipleDropTypeConfig a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLEDROPUTILS_ISINMULTIPLEDROP_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::MultipleDropTypeConfig, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLEDROPUTILS_ISINMULTIPLEDROP_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsMultiDropTimesRemaining = ::System::Boolean (*)(::RPG::GameCore::MultipleDropTypeConfig, const ::MethodInfo*);
    struct Hook_IsMultiDropTimesRemaining { static constexpr ::std::uintptr_t rva = 0xECF6310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMultiDropTimesRemaining"; using Fn = Fn_IsMultiDropTimesRemaining; };
    static ::System::Boolean IsMultiDropTimesRemaining(::RPG::GameCore::MultipleDropTypeConfig a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLEDROPUTILS_ISMULTIDROPTIMESREMAINING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::MultipleDropTypeConfig, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLEDROPUTILS_ISMULTIDROPTIMESREMAINING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsInMultiSpecificMultipleDrop = ::System::Boolean (*)(::RPG::GameCore::MultipleDropTypeConfig, const ::MethodInfo*);
    struct Hook_IsInMultiSpecificMultipleDrop { static constexpr ::std::uintptr_t rva = 0xECF66F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInMultiSpecificMultipleDrop"; using Fn = Fn_IsInMultiSpecificMultipleDrop; };
    static ::System::Boolean IsInMultiSpecificMultipleDrop(::RPG::GameCore::MultipleDropTypeConfig a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLEDROPUTILS_ISINMULTISPECIFICMULTIPLEDROP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::MultipleDropTypeConfig, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLEDROPUTILS_ISINMULTISPECIFICMULTIPLEDROP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsInSpecificMultipleDrop = ::System::Boolean (*)(::RPG::GameCore::MultipleDropTypeConfig, ::RPG::GameCore::ActivityFarmMultipleDropType, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsInSpecificMultipleDrop { static constexpr ::std::uintptr_t rva = 0xECF60C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInSpecificMultipleDrop"; using Fn = Fn_IsInSpecificMultipleDrop; };
    static ::System::Boolean IsInSpecificMultipleDrop(::RPG::GameCore::MultipleDropTypeConfig a1, ::RPG::GameCore::ActivityFarmMultipleDropType a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLEDROPUTILS_ISINSPECIFICMULTIPLEDROP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::MultipleDropTypeConfig, ::RPG::GameCore::ActivityFarmMultipleDropType, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLEDROPUTILS_ISINSPECIFICMULTIPLEDROP_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetMultipleDropTimesData = ::RPG::Client::MultipleDropTimesData (*)(::RPG::GameCore::MultipleDropTypeConfig, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMultipleDropTimesData { static constexpr ::std::uintptr_t rva = 0xECF6370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMultipleDropTimesData"; using Fn = Fn_GetMultipleDropTimesData; };
    static ::RPG::Client::MultipleDropTimesData GetMultipleDropTimesData(::RPG::GameCore::MultipleDropTypeConfig a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLEDROPUTILS_GETMULTIPLEDROPTIMESDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MultipleDropTimesData (*)(::RPG::GameCore::MultipleDropTypeConfig, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLEDROPUTILS_GETMULTIPLEDROPTIMESDATA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetTopData = ::RPG::Client::MultipleDropData* (*)(::RPG::GameCore::MultipleDropTypeConfig, const ::MethodInfo*);
    struct Hook_GetTopData { static constexpr ::std::uintptr_t rva = 0xECF4B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTopData"; using Fn = Fn_GetTopData; };
    static ::RPG::Client::MultipleDropData* GetTopData(::RPG::GameCore::MultipleDropTypeConfig a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLEDROPUTILS_GETTOPDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MultipleDropData* (*)(::RPG::GameCore::MultipleDropTypeConfig, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLEDROPUTILS_GETTOPDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetAllData = ::Il2CppList<::RPG::Client::MultipleDropData*>* (*)(::RPG::GameCore::MultipleDropTypeConfig, const ::MethodInfo*);
    struct Hook_GetAllData { static constexpr ::std::uintptr_t rva = 0xECF6D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllData"; using Fn = Fn_GetAllData; };
    static ::Il2CppList<::RPG::Client::MultipleDropData*>* GetAllData(::RPG::GameCore::MultipleDropTypeConfig a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLEDROPUTILS_GETALLDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MultipleDropData*>* (*)(::RPG::GameCore::MultipleDropTypeConfig, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLEDROPUTILS_GETALLDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetSignIconPath = ::System::String* (*)(::RPG::GameCore::MultipleDropTypeConfig, const ::MethodInfo*);
    struct Hook_GetSignIconPath { static constexpr ::std::uintptr_t rva = 0xECF7170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSignIconPath"; using Fn = Fn_GetSignIconPath; };
    static ::System::String* GetSignIconPath(::RPG::GameCore::MultipleDropTypeConfig a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLEDROPUTILS_GETSIGNICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::GameCore::MultipleDropTypeConfig, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLEDROPUTILS_GETSIGNICONPATH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetBannerText = ::RPG::Client::TextID (*)(::RPG::GameCore::MultipleDropTypeConfig, const ::MethodInfo*);
    struct Hook_GetBannerText { static constexpr ::std::uintptr_t rva = 0xECF71F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBannerText"; using Fn = Fn_GetBannerText; };
    static ::RPG::Client::TextID GetBannerText(::RPG::GameCore::MultipleDropTypeConfig a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLEDROPUTILS_GETBANNERTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(::RPG::GameCore::MultipleDropTypeConfig, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLEDROPUTILS_GETBANNERTEXT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsMultipleDropTypeGuideOpenInHandbook = ::System::Boolean (*)(::RPG::GameCore::MultipleDropTypeConfig, const ::MethodInfo*);
    struct Hook_IsMultipleDropTypeGuideOpenInHandbook { static constexpr ::std::uintptr_t rva = 0xECF7310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMultipleDropTypeGuideOpenInHandbook"; using Fn = Fn_IsMultipleDropTypeGuideOpenInHandbook; };
    static ::System::Boolean IsMultipleDropTypeGuideOpenInHandbook(::RPG::GameCore::MultipleDropTypeConfig a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLEDROPUTILS_ISMULTIPLEDROPTYPEGUIDEOPENINHANDBOOK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::MultipleDropTypeConfig, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLEDROPUTILS_ISMULTIPLEDROPTYPEGUIDEOPENINHANDBOOK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetMultipleDropTypeByFarmType = ::RPG::GameCore::MultipleDropTypeConfig (*)(::RPG::GameCore::FarmTypeConfig, const ::MethodInfo*);
    struct Hook_GetMultipleDropTypeByFarmType { static constexpr ::std::uintptr_t rva = 0xECF7590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMultipleDropTypeByFarmType"; using Fn = Fn_GetMultipleDropTypeByFarmType; };
    static ::RPG::GameCore::MultipleDropTypeConfig GetMultipleDropTypeByFarmType(::RPG::GameCore::FarmTypeConfig a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLEDROPUTILS_GETMULTIPLEDROPTYPEBYFARMTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MultipleDropTypeConfig (*)(::RPG::GameCore::FarmTypeConfig, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLEDROPUTILS_GETMULTIPLEDROPTYPEBYFARMTYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetMultipleDropTypeByGuideType = ::RPG::GameCore::MultipleDropTypeConfig (*)(::RPG::GameCore::GuideType, const ::MethodInfo*);
    struct Hook_GetMultipleDropTypeByGuideType { static constexpr ::std::uintptr_t rva = 0xECF75E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMultipleDropTypeByGuideType"; using Fn = Fn_GetMultipleDropTypeByGuideType; };
    static ::RPG::GameCore::MultipleDropTypeConfig GetMultipleDropTypeByGuideType(::RPG::GameCore::GuideType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLEDROPUTILS_GETMULTIPLEDROPTYPEBYGUIDETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MultipleDropTypeConfig (*)(::RPG::GameCore::GuideType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLEDROPUTILS_GETMULTIPLEDROPTYPEBYGUIDETYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetGuideTypeByMultipleDropType = ::RPG::GameCore::GuideType (*)(::RPG::GameCore::MultipleDropTypeConfig, const ::MethodInfo*);
    struct Hook_GetGuideTypeByMultipleDropType { static constexpr ::std::uintptr_t rva = 0xECF74A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGuideTypeByMultipleDropType"; using Fn = Fn_GetGuideTypeByMultipleDropType; };
    static ::RPG::GameCore::GuideType GetGuideTypeByMultipleDropType(::RPG::GameCore::MultipleDropTypeConfig a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLEDROPUTILS_GETGUIDETYPEBYMULTIPLEDROPTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GuideType (*)(::RPG::GameCore::MultipleDropTypeConfig, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLEDROPUTILS_GETGUIDETYPEBYMULTIPLEDROPTYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MultipleDropUtils) == 0x10, "MultipleDropUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
