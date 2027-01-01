#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_HANDBOOKUTILS_CTOR_OFFSET UNITYSDK_OFFSET(0xE6DD020)
#define RPG_CLIENT_HANDBOOKUTILS_ISGUIDEFARM_OFFSET UNITYSDK_OFFSET(0xE6DBB90)
#define RPG_CLIENT_HANDBOOKUTILS_HASPHASEREDDOT_OFFSET UNITYSDK_OFFSET(0xE6DBBE0)
#define RPG_CLIENT_HANDBOOKUTILS_HASDAILYREDDOT_OFFSET UNITYSDK_OFFSET(0xE6DBC70)
#define RPG_CLIENT_HANDBOOKUTILS_HASGUIDEREDDOT_OFFSET UNITYSDK_OFFSET(0xE6DC020)
#define RPG_CLIENT_HANDBOOKUTILS_GETGUIDECONDITIONMAINMISSIONIDS_OFFSET UNITYSDK_OFFSET(0xE6DC300)
#define RPG_CLIENT_HANDBOOKUTILS_GETGUIDECONDITIONSUBMISSIONIDS_OFFSET UNITYSDK_OFFSET(0xE6DC610)
#define RPG_CLIENT_HANDBOOKUTILS_GUIDECONDITIONFETCHED_OFFSET UNITYSDK_OFFSET(0xE6DC690)
#define RPG_CLIENT_HANDBOOKUTILS_RECORDGUIDEITEMSEEN_OFFSET UNITYSDK_OFFSET(0xE6DC960)
#define RPG_CLIENT_HANDBOOKUTILS_ISMATERIALMATCHINGAVATAR_OFFSET UNITYSDK_OFFSET(0xE6DCBD0)
#define RPG_CLIENT_HANDBOOKUTILS_GETMATERIALMATCHINGAVATARLIST_OFFSET UNITYSDK_OFFSET(0xE6DCD00)

namespace RPG::Client {
namespace offsets {
struct HandbookUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68759u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE6DD020u;
    static constexpr ::std::uintptr_t kRva_IsGuideFarm = 0xE6DBB90u;
    static constexpr ::std::uintptr_t kRva_HasPhaseRedDot = 0xE6DBBE0u;
    static constexpr ::std::uintptr_t kRva_HasDailyRedDot = 0xE6DBC70u;
    static constexpr ::std::uintptr_t kRva_HasGuideRedDot = 0xE6DC020u;
    static constexpr ::std::uintptr_t kRva_GetGuideConditionMainMissionIDs = 0xE6DC300u;
    static constexpr ::std::uintptr_t kRva_GetGuideConditionSubMissionIDs = 0xE6DC610u;
    static constexpr ::std::uintptr_t kRva_GuideConditionFetched = 0xE6DC690u;
    static constexpr ::std::uintptr_t kRva_RecordGuideItemSeen = 0xE6DC960u;
    static constexpr ::std::uintptr_t kRva_IsMaterialMatchingAvatar = 0xE6DCBD0u;
    static constexpr ::std::uintptr_t kRva_GetMaterialMatchingAvatarList = 0xE6DCD00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HandbookUtils_TypeDefinitionIndex = 68759u;
#pragma pack(push, 1)
class HandbookUtils : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE6DD020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKUTILS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKUTILS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsGuideFarm = ::System::Boolean (*)(::RPG::GameCore::GuideType, const ::MethodInfo*);
    struct Hook_IsGuideFarm { static constexpr ::std::uintptr_t rva = 0xE6DBB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsGuideFarm"; using Fn = Fn_IsGuideFarm; };
    static ::System::Boolean IsGuideFarm(::RPG::GameCore::GuideType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKUTILS_ISGUIDEFARM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GuideType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKUTILS_ISGUIDEFARM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HasPhaseRedDot = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_HasPhaseRedDot { static constexpr ::std::uintptr_t rva = 0xE6DBBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasPhaseRedDot"; using Fn = Fn_HasPhaseRedDot; };
    static ::System::Boolean HasPhaseRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKUTILS_HASPHASEREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKUTILS_HASPHASEREDDOT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_HasDailyRedDot = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_HasDailyRedDot { static constexpr ::std::uintptr_t rva = 0xE6DBC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasDailyRedDot"; using Fn = Fn_HasDailyRedDot; };
    static ::System::Boolean HasDailyRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKUTILS_HASDAILYREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKUTILS_HASDAILYREDDOT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_HasGuideRedDot = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_HasGuideRedDot { static constexpr ::std::uintptr_t rva = 0xE6DC020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasGuideRedDot"; using Fn = Fn_HasGuideRedDot; };
    static ::System::Boolean HasGuideRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKUTILS_HASGUIDEREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKUTILS_HASGUIDEREDDOT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetGuideConditionMainMissionIDs = ::Il2CppList<::System::UInt32>* (*)(const ::MethodInfo*);
    struct Hook_GetGuideConditionMainMissionIDs { static constexpr ::std::uintptr_t rva = 0xE6DC300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGuideConditionMainMissionIDs"; using Fn = Fn_GetGuideConditionMainMissionIDs; };
    static ::Il2CppList<::System::UInt32>* GetGuideConditionMainMissionIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKUTILS_GETGUIDECONDITIONMAINMISSIONIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKUTILS_GETGUIDECONDITIONMAINMISSIONIDS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetGuideConditionSubMissionIDs = ::Il2CppList<::System::UInt32>* (*)(const ::MethodInfo*);
    struct Hook_GetGuideConditionSubMissionIDs { static constexpr ::std::uintptr_t rva = 0xE6DC610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGuideConditionSubMissionIDs"; using Fn = Fn_GetGuideConditionSubMissionIDs; };
    static ::Il2CppList<::System::UInt32>* GetGuideConditionSubMissionIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKUTILS_GETGUIDECONDITIONSUBMISSIONIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKUTILS_GETGUIDECONDITIONSUBMISSIONIDS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GuideConditionFetched = ::RPG::Client::Promises::IPromise* (*)(const ::MethodInfo*);
    struct Hook_GuideConditionFetched { static constexpr ::std::uintptr_t rva = 0xE6DC690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GuideConditionFetched"; using Fn = Fn_GuideConditionFetched; };
    static ::RPG::Client::Promises::IPromise* GuideConditionFetched(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKUTILS_GUIDECONDITIONFETCHED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKUTILS_GUIDECONDITIONFETCHED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_RecordGuideItemSeen = ::System::Void (*)(::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_RecordGuideItemSeen { static constexpr ::std::uintptr_t rva = 0xE6DC960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecordGuideItemSeen"; using Fn = Fn_RecordGuideItemSeen; };
    static ::System::Void RecordGuideItemSeen(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKUTILS_RECORDGUIDEITEMSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKUTILS_RECORDGUIDEITEMSEEN_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsMaterialMatchingAvatar = ::System::Boolean (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsMaterialMatchingAvatar { static constexpr ::std::uintptr_t rva = 0xE6DCBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMaterialMatchingAvatar"; using Fn = Fn_IsMaterialMatchingAvatar; };
    static ::System::Boolean IsMaterialMatchingAvatar(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKUTILS_ISMATERIALMATCHINGAVATAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKUTILS_ISMATERIALMATCHINGAVATAR_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetMaterialMatchingAvatarList = ::Il2CppList<::System::UInt32>* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMaterialMatchingAvatarList { static constexpr ::std::uintptr_t rva = 0xE6DCD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMaterialMatchingAvatarList"; using Fn = Fn_GetMaterialMatchingAvatarList; };
    static ::Il2CppList<::System::UInt32>* GetMaterialMatchingAvatarList(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKUTILS_GETMATERIALMATCHINGAVATARLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKUTILS_GETMATERIALMATCHINGAVATARLIST_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HandbookUtils) == 0x10, "HandbookUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
