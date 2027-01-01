#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/aj/AJOCCOAIFIF.h"

#define RPG_CLIENT_ALLEYEVENTINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xF2180)

namespace RPG::Client {
namespace offsets {
struct AlleyEventInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64847u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EventInfo = 0x0u;
    static constexpr ::std::size_t kField_EventState = 0x8u;
    static constexpr ::std::size_t kField_AcceptCount = 0xCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF2180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AlleyEventInfo_TypeDefinitionIndex = 64847u;
#pragma pack(push, 1)
struct AlleyEventInfo {
    ::RPG::GameCore::AlleyEventRow* EventInfo; // 0x0
    ::AJOCCOAIFIF EventState; // 0x8
    ::System::UInt32 AcceptCount; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF2180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYEVENTINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYEVENTINFO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AlleyEventInfo) == 0x10, "AlleyEventInfo size mismatch");
static_assert(offsetof(AlleyEventInfo, EventInfo) == 0x0, "AlleyEventInfo.EventInfo offset mismatch");
static_assert(offsetof(AlleyEventInfo, EventState) == 0x8, "AlleyEventInfo.EventState offset mismatch");
static_assert(offsetof(AlleyEventInfo, AcceptCount) == 0xC, "AlleyEventInfo.AcceptCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
