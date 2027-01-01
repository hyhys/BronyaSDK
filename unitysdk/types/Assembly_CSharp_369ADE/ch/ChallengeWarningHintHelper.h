#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_CHALLENGEWARNINGHINTHELPER_CCTOR_OFFSET UNITYSDK_OFFSET(0xDC5E720)
#define RPG_CLIENT_CHALLENGEWARNINGHINTHELPER_TRYGETWARNINGHINT_OFFSET UNITYSDK_OFFSET(0xDC5E180)
#define RPG_CLIENT_CHALLENGEWARNINGHINTHELPER_TRYGET5WEEKDURATION_OFFSET UNITYSDK_OFFSET(0xDC5E250)
#define RPG_CLIENT_CHALLENGEWARNINGHINTHELPER_GETTYPENAMETEXTID_OFFSET UNITYSDK_OFFSET(0xDC5E600)

namespace RPG::Client {
namespace offsets {
struct ChallengeWarningHintHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65740u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_BossNameTextID = 0x16130u;
    static constexpr ::std::uint32_t kStatic_m_StoryNameTextID = 0x16140u;
    static constexpr ::std::uint32_t kStatic_m_MemoryNameTextID = 0x16150u;
    static constexpr ::std::uint32_t kStatic_m_Warning5WeekTextID = 0x16160u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDC5E720u;
    static constexpr ::std::uintptr_t kRva_TryGetWarningHint = 0xDC5E180u;
    static constexpr ::std::uintptr_t kRva_m_TryGet5WeekDuration = 0xDC5E250u;
    static constexpr ::std::uintptr_t kRva_m_GetTypeNameTextID = 0xDC5E600u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeWarningHintHelper_TypeDefinitionIndex = 65740u;
#pragma pack(push, 1)
class ChallengeWarningHintHelper : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass6_0 = ::RPG::Client::ChallengeWarningHintHelper__u_u_c_u_DisplayClass6_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::TextID* StaticGet_m_BossNameTextID() noexcept {
        return reinterpret_cast<::RPG::Client::TextID*>(::Il2CppClass::GetStaticFieldFromIndex(ChallengeWarningHintHelper_TypeDefinitionIndex, 0x16130u));
    }
    [[nodiscard]] static ::RPG::Client::TextID* StaticGet_m_StoryNameTextID() noexcept {
        return reinterpret_cast<::RPG::Client::TextID*>(::Il2CppClass::GetStaticFieldFromIndex(ChallengeWarningHintHelper_TypeDefinitionIndex, 0x16140u));
    }
    [[nodiscard]] static ::RPG::Client::TextID* StaticGet_m_MemoryNameTextID() noexcept {
        return reinterpret_cast<::RPG::Client::TextID*>(::Il2CppClass::GetStaticFieldFromIndex(ChallengeWarningHintHelper_TypeDefinitionIndex, 0x16150u));
    }
    [[nodiscard]] static ::RPG::Client::TextID* StaticGet_m_Warning5WeekTextID() noexcept {
        return reinterpret_cast<::RPG::Client::TextID*>(::Il2CppClass::GetStaticFieldFromIndex(ChallengeWarningHintHelper_TypeDefinitionIndex, 0x16160u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDC5E720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEWARNINGHINTHELPER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEWARNINGHINTHELPER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_TryGetWarningHint = ::System::Boolean (*)(::RPG::Client::ChallengeGroupData*, ::RPG::Client::TextID*, ::Il2CppArray<::Il2CppObject*>**, const ::MethodInfo*);
    struct Hook_TryGetWarningHint { static constexpr ::std::uintptr_t rva = 0xDC5E180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetWarningHint"; using Fn = Fn_TryGetWarningHint; };
    static ::System::Boolean TryGetWarningHint(::RPG::Client::ChallengeGroupData* a1, ::RPG::Client::TextID* a2, ::Il2CppArray<::Il2CppObject*>** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEWARNINGHINTHELPER_TRYGETWARNINGHINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::ChallengeGroupData*, ::RPG::Client::TextID*, ::Il2CppArray<::Il2CppObject*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEWARNINGHINTHELPER_TRYGETWARNINGHINT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_TryGet5WeekDuration = ::System::Boolean (*)(::RPG::Client::ChallengeGroupData*, ::RPG::Client::TextID*, ::Il2CppArray<::Il2CppObject*>**, const ::MethodInfo*);
    struct Hook_m_TryGet5WeekDuration { static constexpr ::std::uintptr_t rva = 0xDC5E250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryGet5WeekDuration"; using Fn = Fn_m_TryGet5WeekDuration; };
    static ::System::Boolean m_TryGet5WeekDuration(::RPG::Client::ChallengeGroupData* a1, ::RPG::Client::TextID* a2, ::Il2CppArray<::Il2CppObject*>** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEWARNINGHINTHELPER_TRYGET5WEEKDURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::ChallengeGroupData*, ::RPG::Client::TextID*, ::Il2CppArray<::Il2CppObject*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEWARNINGHINTHELPER_TRYGET5WEEKDURATION_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_GetTypeNameTextID = ::RPG::Client::TextID (*)(::RPG::GameCore::ChallengeGroupType, const ::MethodInfo*);
    struct Hook_m_GetTypeNameTextID { static constexpr ::std::uintptr_t rva = 0xDC5E600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetTypeNameTextID"; using Fn = Fn_m_GetTypeNameTextID; };
    static ::RPG::Client::TextID m_GetTypeNameTextID(::RPG::GameCore::ChallengeGroupType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEWARNINGHINTHELPER_GETTYPENAMETEXTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(::RPG::GameCore::ChallengeGroupType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEWARNINGHINTHELPER_GETTYPENAMETEXTID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeWarningHintHelper) == 0x10, "ChallengeWarningHintHelper size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
