#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IEBMBLDHPJF_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x179DA610)
#define IEBMBLDHPJF_DJNKECFKIJC_OFFSET UNITYSDK_OFFSET(0x179DA780)
#define IEBMBLDHPJF_PBMLOCMBHPI_OFFSET UNITYSDK_OFFSET(0x179DA820)
#define IEBMBLDHPJF_HCPELCFLADG_OFFSET UNITYSDK_OFFSET(0x179DA8B0)

namespace offsets {
struct IEBMBLDHPJF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86917u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x179DA610u;
    static constexpr ::std::uintptr_t kRva_DJNKECFKIJC = 0x179DA780u;
    static constexpr ::std::uintptr_t kRva_PBMLOCMBHPI = 0x179DA820u;
    static constexpr ::std::uintptr_t kRva_HCPELCFLADG = 0x179DA8B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IEBMBLDHPJF_TypeDefinitionIndex = 86917u;
#pragma pack(push, 1)
class IEBMBLDHPJF : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_BPLPBPMEODA = ::RPG::Client::Challenge::Tierce::ChallengeTierceRecordBase* (*)(::DHCNDENHLGO*, ::OLOFPKHFPJL*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x179DA610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::RPG::Client::Challenge::Tierce::ChallengeTierceRecordBase* BPLPBPMEODA(::DHCNDENHLGO* a1, ::OLOFPKHFPJL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEBMBLDHPJF_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Challenge::Tierce::ChallengeTierceRecordBase* (*)(::DHCNDENHLGO*, ::OLOFPKHFPJL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEBMBLDHPJF_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DJNKECFKIJC = ::RPG::Client::Challenge::Tierce::ChallengeTierceRecordOfMemory* (*)(::CIBCPIJIJGH*, ::OLOFPKHFPJL*, const ::MethodInfo*);
    struct Hook_DJNKECFKIJC { static constexpr ::std::uintptr_t rva = 0x179DA780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJNKECFKIJC"; using Fn = Fn_DJNKECFKIJC; };
    static ::RPG::Client::Challenge::Tierce::ChallengeTierceRecordOfMemory* DJNKECFKIJC(::CIBCPIJIJGH* a1, ::OLOFPKHFPJL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEBMBLDHPJF_DJNKECFKIJC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Challenge::Tierce::ChallengeTierceRecordOfMemory* (*)(::CIBCPIJIJGH*, ::OLOFPKHFPJL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEBMBLDHPJF_DJNKECFKIJC_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PBMLOCMBHPI = ::RPG::Client::Challenge::Tierce::ChallengeTierceRecordOfStory* (*)(::ILGDHAOINBP*, ::OLOFPKHFPJL*, const ::MethodInfo*);
    struct Hook_PBMLOCMBHPI { static constexpr ::std::uintptr_t rva = 0x179DA820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBMLOCMBHPI"; using Fn = Fn_PBMLOCMBHPI; };
    static ::RPG::Client::Challenge::Tierce::ChallengeTierceRecordOfStory* PBMLOCMBHPI(::ILGDHAOINBP* a1, ::OLOFPKHFPJL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEBMBLDHPJF_PBMLOCMBHPI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Challenge::Tierce::ChallengeTierceRecordOfStory* (*)(::ILGDHAOINBP*, ::OLOFPKHFPJL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEBMBLDHPJF_PBMLOCMBHPI_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HCPELCFLADG = ::RPG::Client::Challenge::Tierce::ChallengeTierceRecordOfBoss* (*)(::OIEEAAFAOON*, ::OLOFPKHFPJL*, const ::MethodInfo*);
    struct Hook_HCPELCFLADG { static constexpr ::std::uintptr_t rva = 0x179DA8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCPELCFLADG"; using Fn = Fn_HCPELCFLADG; };
    static ::RPG::Client::Challenge::Tierce::ChallengeTierceRecordOfBoss* HCPELCFLADG(::OIEEAAFAOON* a1, ::OLOFPKHFPJL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEBMBLDHPJF_HCPELCFLADG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Challenge::Tierce::ChallengeTierceRecordOfBoss* (*)(::OIEEAAFAOON*, ::OLOFPKHFPJL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEBMBLDHPJF_HCPELCFLADG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IEBMBLDHPJF) == 0x10, "IEBMBLDHPJF size mismatch");
UNITYSDK_DIAG_POP
