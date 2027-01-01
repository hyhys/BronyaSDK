#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATERIN_REDDOT_FATERINRESIDENTREWARDREDDOTFILTER_CTOR_OFFSET UNITYSDK_OFFSET(0xE274EF0)
#define RPG_CLIENT_FATERIN_REDDOT_FATERINRESIDENTREWARDREDDOTFILTER_GETSUBKEYS_OFFSET UNITYSDK_OFFSET(0xE274F70)

namespace RPG::Client::FateRin::RedDot {
namespace offsets {
struct FateRinResidentRewardRedDotFilter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85448u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Repository = 0x10u;
    static constexpr ::std::size_t kField_m_ChallengeService = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE274EF0u;
    static constexpr ::std::uintptr_t kRva_GetSubKeys = 0xE274F70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinResidentRewardRedDotFilter_TypeDefinitionIndex = 85448u;
#pragma pack(push, 1)
class FateRinResidentRewardRedDotFilter : public ::Il2CppObject {
public:
    ::MCPENPHEEFF* m_Repository; // 0x10
    ::EBEHJBOGLII* m_ChallengeService; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::EBEHJBOGLII*, ::MCPENPHEEFF*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE274EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::EBEHJBOGLII* a1, ::MCPENPHEEFF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_REDDOT_FATERINRESIDENTREWARDREDDOTFILTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EBEHJBOGLII*, ::MCPENPHEEFF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_REDDOT_FATERINRESIDENTREWARDREDDOTFILTER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetSubKeys = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>**, ::Il2CppList<::System::UInt32>**, const ::MethodInfo*);
    struct Hook_GetSubKeys { static constexpr ::std::uintptr_t rva = 0xE274F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSubKeys"; using Fn = Fn_GetSubKeys; };
    ::System::Void GetSubKeys(::Il2CppList<::System::UInt32>** a1, ::Il2CppList<::System::UInt32>** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_REDDOT_FATERINRESIDENTREWARDREDDOTFILTER_GETSUBKEYS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>**, ::Il2CppList<::System::UInt32>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_REDDOT_FATERINRESIDENTREWARDREDDOTFILTER_GETSUBKEYS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinResidentRewardRedDotFilter) == 0x20, "FateRinResidentRewardRedDotFilter size mismatch");
static_assert(offsetof(FateRinResidentRewardRedDotFilter, m_Repository) == 0x10, "FateRinResidentRewardRedDotFilter.m_Repository offset mismatch");
static_assert(offsetof(FateRinResidentRewardRedDotFilter, m_ChallengeService) == 0x18, "FateRinResidentRewardRedDotFilter.m_ChallengeService offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::RedDot
