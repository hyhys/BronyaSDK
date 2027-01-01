#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ro/RoleTrialActivityData.h"

#define RPG_CLIENT_ROLETRIALCOLLABORATIONACTIVITYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF48F160)

namespace RPG::Client {
namespace offsets {
struct RoleTrialCollaborationActivityData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64245u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF48F160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RoleTrialCollaborationActivityData_TypeDefinitionIndex = 64245u;
#pragma pack(push, 1)
class RoleTrialCollaborationActivityData : public ::RPG::Client::RoleTrialActivityData {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF48F160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROLETRIALCOLLABORATIONACTIVITYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROLETRIALCOLLABORATIONACTIVITYDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RoleTrialCollaborationActivityData) == 0xA8, "RoleTrialCollaborationActivityData size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
