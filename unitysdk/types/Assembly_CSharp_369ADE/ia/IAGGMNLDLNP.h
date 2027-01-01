#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IAGGMNLDLNP_HLJLIKCANNP_OFFSET UNITYSDK_OFFSET(0x178F9D40)
#define IAGGMNLDLNP_CPLOHPKNEBL_OFFSET UNITYSDK_OFFSET(0x178F9D90)
#define IAGGMNLDLNP_MONHKOOAPNJ_OFFSET UNITYSDK_OFFSET(0x178F9DE0)

namespace offsets {
struct IAGGMNLDLNP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78565u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_HLJLIKCANNP = 0x178F9D40u;
    static constexpr ::std::uintptr_t kRva_CPLOHPKNEBL = 0x178F9D90u;
    static constexpr ::std::uintptr_t kRva_MONHKOOAPNJ = 0x178F9DE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IAGGMNLDLNP_TypeDefinitionIndex = 78565u;
#pragma pack(push, 1)
class IAGGMNLDLNP : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_HLJLIKCANNP = ::RPG::GameCore::ChallengeGroupType (*)(::RPG::GameCore::BadgePlayType, const ::MethodInfo*);
    struct Hook_HLJLIKCANNP { static constexpr ::std::uintptr_t rva = 0x178F9D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLJLIKCANNP"; using Fn = Fn_HLJLIKCANNP; };
    static ::RPG::GameCore::ChallengeGroupType HLJLIKCANNP(::RPG::GameCore::BadgePlayType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAGGMNLDLNP_HLJLIKCANNP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChallengeGroupType (*)(::RPG::GameCore::BadgePlayType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAGGMNLDLNP_HLJLIKCANNP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CPLOHPKNEBL = ::RPG::GameCore::BadgePlayType (*)(::RPG::GameCore::ChallengeGroupType, const ::MethodInfo*);
    struct Hook_CPLOHPKNEBL { static constexpr ::std::uintptr_t rva = 0x178F9D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPLOHPKNEBL"; using Fn = Fn_CPLOHPKNEBL; };
    static ::RPG::GameCore::BadgePlayType CPLOHPKNEBL(::RPG::GameCore::ChallengeGroupType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAGGMNLDLNP_CPLOHPKNEBL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::BadgePlayType (*)(::RPG::GameCore::ChallengeGroupType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAGGMNLDLNP_CPLOHPKNEBL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MONHKOOAPNJ = ::RPG::GameCore::BadgeLevel (*)(::RPG::Client::ChallengePeakRank, const ::MethodInfo*);
    struct Hook_MONHKOOAPNJ { static constexpr ::std::uintptr_t rva = 0x178F9DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MONHKOOAPNJ"; using Fn = Fn_MONHKOOAPNJ; };
    static ::RPG::GameCore::BadgeLevel MONHKOOAPNJ(::RPG::Client::ChallengePeakRank a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAGGMNLDLNP_MONHKOOAPNJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::BadgeLevel (*)(::RPG::Client::ChallengePeakRank, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAGGMNLDLNP_MONHKOOAPNJ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IAGGMNLDLNP) == 0x10, "IAGGMNLDLNP size mismatch");
UNITYSDK_DIAG_POP
