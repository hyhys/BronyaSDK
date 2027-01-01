#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TRAVELBROCHUREUTILS_ISDIARYUNLOCKED_OFFSET UNITYSDK_OFFSET(0xF779A50)
#define RPG_CLIENT_TRAVELBROCHUREUTILS_ISDIARYNEW_OFFSET UNITYSDK_OFFSET(0xF779B30)
#define RPG_CLIENT_TRAVELBROCHUREUTILS_RECORDDIARYSEEN_OFFSET UNITYSDK_OFFSET(0xF779D60)
#define RPG_CLIENT_TRAVELBROCHUREUTILS_ISPASTERUNLOCKED_OFFSET UNITYSDK_OFFSET(0xF779EA0)
#define RPG_CLIENT_TRAVELBROCHUREUTILS_ISPASTERNEW_OFFSET UNITYSDK_OFFSET(0xF775C20)
#define RPG_CLIENT_TRAVELBROCHUREUTILS_RECORDPASTERSEEN_OFFSET UNITYSDK_OFFSET(0xF779FD0)
#define RPG_CLIENT_TRAVELBROCHUREUTILS_GETPASTERPASTEDDIARYID_OFFSET UNITYSDK_OFFSET(0xF77A110)
#define RPG_CLIENT_TRAVELBROCHUREUTILS_ISPASTERPASTED_OFFSET UNITYSDK_OFFSET(0xF77A2A0)
#define RPG_CLIENT_TRAVELBROCHUREUTILS_HASPASTERDIARYUNLOCKED_OFFSET UNITYSDK_OFFSET(0xF779590)
#define RPG_CLIENT_TRAVELBROCHUREUTILS_HASTRAVELBROCHUREIDINPASTER_OFFSET UNITYSDK_OFFSET(0xF77A2F0)
#define RPG_CLIENT_TRAVELBROCHUREUTILS_GETDIARYPASTERCOUNT_OFFSET UNITYSDK_OFFSET(0xF77A360)
#define RPG_CLIENT_TRAVELBROCHUREUTILS_GETDIARYIMAGEPASTERIDSEXCLUDEOTHERGENDERPASTER_OFFSET UNITYSDK_OFFSET(0xF77A3F0)
#define RPG_CLIENT_TRAVELBROCHUREUTILS_GETDIARYUNLOCKEDPASTERCOUNT_OFFSET UNITYSDK_OFFSET(0xF77A670)
#define RPG_CLIENT_TRAVELBROCHUREUTILS_GETLOCKEDPASTERCOUNT_OFFSET UNITYSDK_OFFSET(0xF77A880)

namespace RPG::Client {
namespace offsets {
struct TravelBrochureUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71330u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_IsDiaryUnlocked = 0xF779A50u;
    static constexpr ::std::uintptr_t kRva_IsDiaryNew = 0xF779B30u;
    static constexpr ::std::uintptr_t kRva_RecordDiarySeen = 0xF779D60u;
    static constexpr ::std::uintptr_t kRva_IsPasterUnlocked = 0xF779EA0u;
    static constexpr ::std::uintptr_t kRva_IsPasterNew = 0xF775C20u;
    static constexpr ::std::uintptr_t kRva_RecordPasterSeen = 0xF779FD0u;
    static constexpr ::std::uintptr_t kRva_GetPasterPastedDiaryID = 0xF77A110u;
    static constexpr ::std::uintptr_t kRva_IsPasterPasted = 0xF77A2A0u;
    static constexpr ::std::uintptr_t kRva_HasPasterDiaryUnlocked = 0xF779590u;
    static constexpr ::std::uintptr_t kRva_HasTravelBrochureIDInPaster = 0xF77A2F0u;
    static constexpr ::std::uintptr_t kRva_GetDiaryPasterCount = 0xF77A360u;
    static constexpr ::std::uintptr_t kRva_GetDiaryImagePasterIDsExcludeOtherGenderPaster = 0xF77A3F0u;
    static constexpr ::std::uintptr_t kRva_GetDiaryUnlockedPasterCount = 0xF77A670u;
    static constexpr ::std::uintptr_t kRva_GetLockedPasterCount = 0xF77A880u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TravelBrochureUtils_TypeDefinitionIndex = 71330u;
#pragma pack(push, 1)
class TravelBrochureUtils : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_IsDiaryUnlocked = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsDiaryUnlocked { static constexpr ::std::uintptr_t rva = 0xF779A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsDiaryUnlocked"; using Fn = Fn_IsDiaryUnlocked; };
    static ::System::Boolean IsDiaryUnlocked(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAVELBROCHUREUTILS_ISDIARYUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAVELBROCHUREUTILS_ISDIARYUNLOCKED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsDiaryNew = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsDiaryNew { static constexpr ::std::uintptr_t rva = 0xF779B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsDiaryNew"; using Fn = Fn_IsDiaryNew; };
    static ::System::Boolean IsDiaryNew(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAVELBROCHUREUTILS_ISDIARYNEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAVELBROCHUREUTILS_ISDIARYNEW_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_RecordDiarySeen = ::System::Void (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_RecordDiarySeen { static constexpr ::std::uintptr_t rva = 0xF779D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecordDiarySeen"; using Fn = Fn_RecordDiarySeen; };
    static ::System::Void RecordDiarySeen(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAVELBROCHUREUTILS_RECORDDIARYSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAVELBROCHUREUTILS_RECORDDIARYSEEN_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsPasterUnlocked = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsPasterUnlocked { static constexpr ::std::uintptr_t rva = 0xF779EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPasterUnlocked"; using Fn = Fn_IsPasterUnlocked; };
    static ::System::Boolean IsPasterUnlocked(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAVELBROCHUREUTILS_ISPASTERUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAVELBROCHUREUTILS_ISPASTERUNLOCKED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsPasterNew = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsPasterNew { static constexpr ::std::uintptr_t rva = 0xF775C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPasterNew"; using Fn = Fn_IsPasterNew; };
    static ::System::Boolean IsPasterNew(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAVELBROCHUREUTILS_ISPASTERNEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAVELBROCHUREUTILS_ISPASTERNEW_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_RecordPasterSeen = ::System::Void (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_RecordPasterSeen { static constexpr ::std::uintptr_t rva = 0xF779FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecordPasterSeen"; using Fn = Fn_RecordPasterSeen; };
    static ::System::Void RecordPasterSeen(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAVELBROCHUREUTILS_RECORDPASTERSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAVELBROCHUREUTILS_RECORDPASTERSEEN_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetPasterPastedDiaryID = ::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetPasterPastedDiaryID { static constexpr ::std::uintptr_t rva = 0xF77A110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPasterPastedDiaryID"; using Fn = Fn_GetPasterPastedDiaryID; };
    static ::System::UInt32 GetPasterPastedDiaryID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAVELBROCHUREUTILS_GETPASTERPASTEDDIARYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAVELBROCHUREUTILS_GETPASTERPASTEDDIARYID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsPasterPasted = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsPasterPasted { static constexpr ::std::uintptr_t rva = 0xF77A2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPasterPasted"; using Fn = Fn_IsPasterPasted; };
    static ::System::Boolean IsPasterPasted(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAVELBROCHUREUTILS_ISPASTERPASTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAVELBROCHUREUTILS_ISPASTERPASTED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HasPasterDiaryUnlocked = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_HasPasterDiaryUnlocked { static constexpr ::std::uintptr_t rva = 0xF779590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasPasterDiaryUnlocked"; using Fn = Fn_HasPasterDiaryUnlocked; };
    static ::System::Boolean HasPasterDiaryUnlocked(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAVELBROCHUREUTILS_HASPASTERDIARYUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAVELBROCHUREUTILS_HASPASTERDIARYUNLOCKED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HasTravelBrochureIDInPaster = ::System::Boolean (*)(::RPG::GameCore::PasterConfigRow*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HasTravelBrochureIDInPaster { static constexpr ::std::uintptr_t rva = 0xF77A2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasTravelBrochureIDInPaster"; using Fn = Fn_HasTravelBrochureIDInPaster; };
    static ::System::Boolean HasTravelBrochureIDInPaster(::RPG::GameCore::PasterConfigRow* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAVELBROCHUREUTILS_HASTRAVELBROCHUREIDINPASTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::PasterConfigRow*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAVELBROCHUREUTILS_HASTRAVELBROCHUREIDINPASTER_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetDiaryPasterCount = ::System::Int32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetDiaryPasterCount { static constexpr ::std::uintptr_t rva = 0xF77A360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDiaryPasterCount"; using Fn = Fn_GetDiaryPasterCount; };
    static ::System::Int32 GetDiaryPasterCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAVELBROCHUREUTILS_GETDIARYPASTERCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAVELBROCHUREUTILS_GETDIARYPASTERCOUNT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetDiaryImagePasterIDsExcludeOtherGenderPaster = ::Il2CppList<::System::UInt32>* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetDiaryImagePasterIDsExcludeOtherGenderPaster { static constexpr ::std::uintptr_t rva = 0xF77A3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDiaryImagePasterIDsExcludeOtherGenderPaster"; using Fn = Fn_GetDiaryImagePasterIDsExcludeOtherGenderPaster; };
    static ::Il2CppList<::System::UInt32>* GetDiaryImagePasterIDsExcludeOtherGenderPaster(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAVELBROCHUREUTILS_GETDIARYIMAGEPASTERIDSEXCLUDEOTHERGENDERPASTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAVELBROCHUREUTILS_GETDIARYIMAGEPASTERIDSEXCLUDEOTHERGENDERPASTER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetDiaryUnlockedPasterCount = ::System::Int32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetDiaryUnlockedPasterCount { static constexpr ::std::uintptr_t rva = 0xF77A670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDiaryUnlockedPasterCount"; using Fn = Fn_GetDiaryUnlockedPasterCount; };
    static ::System::Int32 GetDiaryUnlockedPasterCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAVELBROCHUREUTILS_GETDIARYUNLOCKEDPASTERCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAVELBROCHUREUTILS_GETDIARYUNLOCKEDPASTERCOUNT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetLockedPasterCount = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_GetLockedPasterCount { static constexpr ::std::uintptr_t rva = 0xF77A880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLockedPasterCount"; using Fn = Fn_GetLockedPasterCount; };
    static ::System::Int32 GetLockedPasterCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAVELBROCHUREUTILS_GETLOCKEDPASTERCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAVELBROCHUREUTILS_GETLOCKEDPASTERCOUNT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TravelBrochureUtils) == 0x10, "TravelBrochureUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
