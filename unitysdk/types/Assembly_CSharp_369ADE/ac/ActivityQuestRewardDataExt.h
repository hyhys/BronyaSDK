#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYQUESTREWARDDATAEXT_ISBGVARIABLE_OFFSET UNITYSDK_OFFSET(0xD776E40)
#define RPG_CLIENT_ACTIVITYQUESTREWARDDATAEXT_ISBGVARIABLE_OFFSET_2 UNITYSDK_OFFSET(0xD776EA0)
#define RPG_CLIENT_ACTIVITYQUESTREWARDDATAEXT_ISTABITEMVARIABLE_OFFSET UNITYSDK_OFFSET(0xD777060)
#define RPG_CLIENT_ACTIVITYQUESTREWARDDATAEXT_ISTABITEMVARIABLE_OFFSET_2 UNITYSDK_OFFSET(0xD7770C0)

namespace RPG::Client {
namespace offsets {
struct ActivityQuestRewardDataExt_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64316u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_IsBgVariable = 0xD776E40u;
    static constexpr ::std::uintptr_t kRva_IsBgVariable_2 = 0xD776EA0u;
    static constexpr ::std::uintptr_t kRva_IsTabItemVariable = 0xD777060u;
    static constexpr ::std::uintptr_t kRva_IsTabItemVariable_2 = 0xD7770C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityQuestRewardDataExt_TypeDefinitionIndex = 64316u;
#pragma pack(push, 1)
class ActivityQuestRewardDataExt : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_IsBgVariable = ::System::Boolean (*)(::RPG::Client::IActivityQuestRewardTabGroupInfo*, const ::MethodInfo*);
    struct Hook_IsBgVariable { static constexpr ::std::uintptr_t rva = 0xD776E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsBgVariable"; using Fn = Fn_IsBgVariable; };
    static ::System::Boolean IsBgVariable(::RPG::Client::IActivityQuestRewardTabGroupInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYQUESTREWARDDATAEXT_ISBGVARIABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::IActivityQuestRewardTabGroupInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYQUESTREWARDDATAEXT_ISBGVARIABLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsBgVariable_2 = ::System::Boolean (*)(::RPG::Client::IActivityQuestRewardData*, const ::MethodInfo*);
    struct Hook_IsBgVariable_2 { static constexpr ::std::uintptr_t rva = 0xD776EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsBgVariable"; using Fn = Fn_IsBgVariable_2; };
    static ::System::Boolean IsBgVariable_2(::RPG::Client::IActivityQuestRewardData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYQUESTREWARDDATAEXT_ISBGVARIABLE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::IActivityQuestRewardData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYQUESTREWARDDATAEXT_ISBGVARIABLE_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsTabItemVariable = ::System::Boolean (*)(::RPG::Client::IActivityQuestRewardTabGroupInfo*, const ::MethodInfo*);
    struct Hook_IsTabItemVariable { static constexpr ::std::uintptr_t rva = 0xD777060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsTabItemVariable"; using Fn = Fn_IsTabItemVariable; };
    static ::System::Boolean IsTabItemVariable(::RPG::Client::IActivityQuestRewardTabGroupInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYQUESTREWARDDATAEXT_ISTABITEMVARIABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::IActivityQuestRewardTabGroupInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYQUESTREWARDDATAEXT_ISTABITEMVARIABLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsTabItemVariable_2 = ::System::Boolean (*)(::RPG::Client::IActivityQuestRewardData*, const ::MethodInfo*);
    struct Hook_IsTabItemVariable_2 { static constexpr ::std::uintptr_t rva = 0xD7770C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsTabItemVariable"; using Fn = Fn_IsTabItemVariable_2; };
    static ::System::Boolean IsTabItemVariable_2(::RPG::Client::IActivityQuestRewardData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYQUESTREWARDDATAEXT_ISTABITEMVARIABLE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::IActivityQuestRewardData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYQUESTREWARDDATAEXT_ISTABITEMVARIABLE_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityQuestRewardDataExt) == 0x10, "ActivityQuestRewardDataExt size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
