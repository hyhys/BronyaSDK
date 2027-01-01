#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MJJDPDHGAEM_OFIMIEJMOGE_OFFSET UNITYSDK_OFFSET(0xC9B46E0)

namespace offsets {
struct MJJDPDHGAEM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87023u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_OFIMIEJMOGE = 0xC9B46E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MJJDPDHGAEM_TypeDefinitionIndex = 87023u;
#pragma pack(push, 1)
class MJJDPDHGAEM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_OFIMIEJMOGE = ::RPG::GameCore::ChallengeGroupType (*)(::DHCNDENHLGO*, const ::MethodInfo*);
    struct Hook_OFIMIEJMOGE { static constexpr ::std::uintptr_t rva = 0xC9B46E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFIMIEJMOGE"; using Fn = Fn_OFIMIEJMOGE; };
    static ::RPG::GameCore::ChallengeGroupType OFIMIEJMOGE(::DHCNDENHLGO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJJDPDHGAEM_OFIMIEJMOGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChallengeGroupType (*)(::DHCNDENHLGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJJDPDHGAEM_OFIMIEJMOGE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MJJDPDHGAEM) == 0x10, "MJJDPDHGAEM size mismatch");
UNITYSDK_DIAG_POP
