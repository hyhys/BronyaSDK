#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/oa/OAJOCEIKAGK.h"

#define RPG_CLIENT_ADVENTURESKILLMPREFRESHPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xD86BCB0)

namespace RPG::Client {
namespace offsets {
struct AdventureSkillMPRefreshParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71274u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Reason = 0x10u;
    static constexpr ::std::size_t kField_ChangeCount = 0x14u;
    static constexpr ::std::size_t kField_DisplayEffect = 0x18u;
    static constexpr ::std::size_t kField_Overflow = 0x19u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD86BCB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdventureSkillMPRefreshParam_TypeDefinitionIndex = 71274u;
#pragma pack(push, 1)
class AdventureSkillMPRefreshParam : public ::Il2CppObject {
public:
    ::OAJOCEIKAGK Reason; // 0x10
    ::System::Int32 ChangeCount; // 0x14
    ::System::Boolean DisplayEffect; // 0x18
    ::System::Boolean Overflow; // 0x19
    ::std::uint8_t _tail_pad_0x1A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD86BCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTURESKILLMPREFRESHPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTURESKILLMPREFRESHPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdventureSkillMPRefreshParam) == 0x20, "AdventureSkillMPRefreshParam size mismatch");
static_assert(offsetof(AdventureSkillMPRefreshParam, Reason) == 0x10, "AdventureSkillMPRefreshParam.Reason offset mismatch");
static_assert(offsetof(AdventureSkillMPRefreshParam, ChangeCount) == 0x14, "AdventureSkillMPRefreshParam.ChangeCount offset mismatch");
static_assert(offsetof(AdventureSkillMPRefreshParam, DisplayEffect) == 0x18, "AdventureSkillMPRefreshParam.DisplayEffect offset mismatch");
static_assert(offsetof(AdventureSkillMPRefreshParam, Overflow) == 0x19, "AdventureSkillMPRefreshParam.Overflow offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
