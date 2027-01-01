#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_PETPARTYTESTMONO_MEMBERSLOTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xEEFB060)

namespace RPG::Client {
namespace offsets {
struct PetPartyTestMono__MemberSlotConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62648u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UniqueName = 0x10u;
    static constexpr ::std::size_t kField_LocalOffset = 0x18u;
    static constexpr ::std::size_t kField_YawDegrees = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEEFB060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PetPartyTestMono__MemberSlotConfig_TypeDefinitionIndex = 62648u;
#pragma pack(push, 1)
class PetPartyTestMono__MemberSlotConfig : public ::Il2CppObject {
public:
    ::System::String* UniqueName; // 0x10
    ::UnityEngine::Vector3 LocalOffset; // 0x18
    ::System::Single YawDegrees; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEEFB060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETPARTYTESTMONO_MEMBERSLOTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETPARTYTESTMONO_MEMBERSLOTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PetPartyTestMono__MemberSlotConfig) == 0x28, "PetPartyTestMono__MemberSlotConfig size mismatch");
static_assert(offsetof(PetPartyTestMono__MemberSlotConfig, UniqueName) == 0x10, "PetPartyTestMono__MemberSlotConfig.UniqueName offset mismatch");
static_assert(offsetof(PetPartyTestMono__MemberSlotConfig, LocalOffset) == 0x18, "PetPartyTestMono__MemberSlotConfig.LocalOffset offset mismatch");
static_assert(offsetof(PetPartyTestMono__MemberSlotConfig, YawDegrees) == 0x24, "PetPartyTestMono__MemberSlotConfig.YawDegrees offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
