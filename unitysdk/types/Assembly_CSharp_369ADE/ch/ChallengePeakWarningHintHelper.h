#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHALLENGEPEAKWARNINGHINTHELPER_CCTOR_OFFSET UNITYSDK_OFFSET(0xDC582A0)
#define RPG_CLIENT_CHALLENGEPEAKWARNINGHINTHELPER_TRYGETWARNINGHINT_OFFSET UNITYSDK_OFFSET(0xDC57F50)
#define RPG_CLIENT_CHALLENGEPEAKWARNINGHINTHELPER_TRYGET5WEEKDURATION_OFFSET UNITYSDK_OFFSET(0xDC58020)

namespace RPG::Client {
namespace offsets {
struct ChallengePeakWarningHintHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65822u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_PeakNameTextID = 0x16110u;
    static constexpr ::std::uint32_t kStatic_m_Warning5WeekTextID = 0x16120u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDC582A0u;
    static constexpr ::std::uintptr_t kRva_TryGetWarningHint = 0xDC57F50u;
    static constexpr ::std::uintptr_t kRva_m_TryGet5WeekDuration = 0xDC58020u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengePeakWarningHintHelper_TypeDefinitionIndex = 65822u;
#pragma pack(push, 1)
class ChallengePeakWarningHintHelper : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::TextID* StaticGet_m_PeakNameTextID() noexcept {
        return reinterpret_cast<::RPG::Client::TextID*>(::Il2CppClass::GetStaticFieldFromIndex(ChallengePeakWarningHintHelper_TypeDefinitionIndex, 0x16110u));
    }
    [[nodiscard]] static ::RPG::Client::TextID* StaticGet_m_Warning5WeekTextID() noexcept {
        return reinterpret_cast<::RPG::Client::TextID*>(::Il2CppClass::GetStaticFieldFromIndex(ChallengePeakWarningHintHelper_TypeDefinitionIndex, 0x16120u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDC582A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKWARNINGHINTHELPER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKWARNINGHINTHELPER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_TryGetWarningHint = ::System::Boolean (*)(::RPG::Client::ChallengePeakGroup*, ::RPG::Client::TextID*, ::Il2CppArray<::Il2CppObject*>**, const ::MethodInfo*);
    struct Hook_TryGetWarningHint { static constexpr ::std::uintptr_t rva = 0xDC57F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetWarningHint"; using Fn = Fn_TryGetWarningHint; };
    static ::System::Boolean TryGetWarningHint(::RPG::Client::ChallengePeakGroup* a1, ::RPG::Client::TextID* a2, ::Il2CppArray<::Il2CppObject*>** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKWARNINGHINTHELPER_TRYGETWARNINGHINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::ChallengePeakGroup*, ::RPG::Client::TextID*, ::Il2CppArray<::Il2CppObject*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKWARNINGHINTHELPER_TRYGETWARNINGHINT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_TryGet5WeekDuration = ::System::Boolean (*)(::RPG::Client::ChallengePeakGroup*, ::RPG::Client::TextID*, ::Il2CppArray<::Il2CppObject*>**, const ::MethodInfo*);
    struct Hook_m_TryGet5WeekDuration { static constexpr ::std::uintptr_t rva = 0xDC58020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryGet5WeekDuration"; using Fn = Fn_m_TryGet5WeekDuration; };
    static ::System::Boolean m_TryGet5WeekDuration(::RPG::Client::ChallengePeakGroup* a1, ::RPG::Client::TextID* a2, ::Il2CppArray<::Il2CppObject*>** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKWARNINGHINTHELPER_TRYGET5WEEKDURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::ChallengePeakGroup*, ::RPG::Client::TextID*, ::Il2CppArray<::Il2CppObject*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKWARNINGHINTHELPER_TRYGET5WEEKDURATION_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengePeakWarningHintHelper) == 0x10, "ChallengePeakWarningHintHelper size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
