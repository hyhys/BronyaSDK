#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYREWARDUTILS_U_U_C_U_DISPLAYCLASS21_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD7934E0)
#define RPG_CLIENT_ACTIVITYREWARDUTILS_U_U_C_U_DISPLAYCLASS21_0_ISTABQUESTPASS_B_0_OFFSET UNITYSDK_OFFSET(0xD7936C0)

namespace RPG::Client {
namespace offsets {
struct ActivityRewardUtils__u_u_c_u_DisplayClass21_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64335u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_questChecker = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD7934E0u;
    static constexpr ::std::uintptr_t kRva_u_u_IsTabQuestPass_b_u_0 = 0xD7936C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityRewardUtils__u_u_c_u_DisplayClass21_0_TypeDefinitionIndex = 64335u;
#pragma pack(push, 1)
class ActivityRewardUtils__u_u_c_u_DisplayClass21_0 : public ::Il2CppObject {
public:
    ::RPG::Client::ActivityRewardUtils__QuestCheckerFunc* questChecker; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD7934E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREWARDUTILS_U_U_C_U_DISPLAYCLASS21_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREWARDUTILS_U_U_C_U_DISPLAYCLASS21_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_IsTabQuestPass_b_u_0 = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_u_u_IsTabQuestPass_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD7936C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_IsTabQuestPass>b__0"; using Fn = Fn_u_u_IsTabQuestPass_b_u_0; };
    ::System::Boolean u_u_IsTabQuestPass_b_u_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREWARDUTILS_U_U_C_U_DISPLAYCLASS21_0_ISTABQUESTPASS_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREWARDUTILS_U_U_C_U_DISPLAYCLASS21_0_ISTABQUESTPASS_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityRewardUtils__u_u_c_u_DisplayClass21_0) == 0x18, "ActivityRewardUtils__u_u_c_u_DisplayClass21_0 size mismatch");
static_assert(offsetof(ActivityRewardUtils__u_u_c_u_DisplayClass21_0, questChecker) == 0x10, "ActivityRewardUtils__u_u_c_u_DisplayClass21_0.questChecker offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
