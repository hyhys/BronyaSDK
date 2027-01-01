#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NNNIFLIIKMF_AFDCLFNBBJO_OFFSET UNITYSDK_OFFSET(0xCD7D140)
#define NNNIFLIIKMF_DJNKECFKIJC_OFFSET UNITYSDK_OFFSET(0xCD7D2A0)
#define NNNIFLIIKMF_PBMLOCMBHPI_OFFSET UNITYSDK_OFFSET(0xCD7D560)
#define NNNIFLIIKMF_HCPELCFLADG_OFFSET UNITYSDK_OFFSET(0xCD7D790)

namespace offsets {
struct NNNIFLIIKMF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86920u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_AFDCLFNBBJO = 0xCD7D140u;
    static constexpr ::std::uintptr_t kRva_DJNKECFKIJC = 0xCD7D2A0u;
    static constexpr ::std::uintptr_t kRva_PBMLOCMBHPI = 0xCD7D560u;
    static constexpr ::std::uintptr_t kRva_HCPELCFLADG = 0xCD7D790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NNNIFLIIKMF_TypeDefinitionIndex = 86920u;
#pragma pack(push, 1)
class NNNIFLIIKMF : public ::Il2CppObject {
public:
    using u_u_c = ::NNNIFLIIKMF__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_AFDCLFNBBJO = ::RPG::Client::Challenge::Tierce::ChallengeTierceRecordBase* (*)(::CKCJOCJGHKC*, const ::MethodInfo*);
    struct Hook_AFDCLFNBBJO { static constexpr ::std::uintptr_t rva = 0xCD7D140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFDCLFNBBJO"; using Fn = Fn_AFDCLFNBBJO; };
    static ::RPG::Client::Challenge::Tierce::ChallengeTierceRecordBase* AFDCLFNBBJO(::CKCJOCJGHKC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNNIFLIIKMF_AFDCLFNBBJO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Challenge::Tierce::ChallengeTierceRecordBase* (*)(::CKCJOCJGHKC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNNIFLIIKMF_AFDCLFNBBJO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DJNKECFKIJC = ::RPG::Client::Challenge::Tierce::ChallengeTierceRecordOfMemory* (*)(::CKCJOCJGHKC*, const ::MethodInfo*);
    struct Hook_DJNKECFKIJC { static constexpr ::std::uintptr_t rva = 0xCD7D2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJNKECFKIJC"; using Fn = Fn_DJNKECFKIJC; };
    static ::RPG::Client::Challenge::Tierce::ChallengeTierceRecordOfMemory* DJNKECFKIJC(::CKCJOCJGHKC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNNIFLIIKMF_DJNKECFKIJC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Challenge::Tierce::ChallengeTierceRecordOfMemory* (*)(::CKCJOCJGHKC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNNIFLIIKMF_DJNKECFKIJC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PBMLOCMBHPI = ::RPG::Client::Challenge::Tierce::ChallengeTierceRecordOfStory* (*)(::CKCJOCJGHKC*, const ::MethodInfo*);
    struct Hook_PBMLOCMBHPI { static constexpr ::std::uintptr_t rva = 0xCD7D560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBMLOCMBHPI"; using Fn = Fn_PBMLOCMBHPI; };
    static ::RPG::Client::Challenge::Tierce::ChallengeTierceRecordOfStory* PBMLOCMBHPI(::CKCJOCJGHKC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNNIFLIIKMF_PBMLOCMBHPI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Challenge::Tierce::ChallengeTierceRecordOfStory* (*)(::CKCJOCJGHKC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNNIFLIIKMF_PBMLOCMBHPI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HCPELCFLADG = ::RPG::Client::Challenge::Tierce::ChallengeTierceRecordOfBoss* (*)(::CKCJOCJGHKC*, const ::MethodInfo*);
    struct Hook_HCPELCFLADG { static constexpr ::std::uintptr_t rva = 0xCD7D790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCPELCFLADG"; using Fn = Fn_HCPELCFLADG; };
    static ::RPG::Client::Challenge::Tierce::ChallengeTierceRecordOfBoss* HCPELCFLADG(::CKCJOCJGHKC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNNIFLIIKMF_HCPELCFLADG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Challenge::Tierce::ChallengeTierceRecordOfBoss* (*)(::CKCJOCJGHKC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNNIFLIIKMF_HCPELCFLADG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NNNIFLIIKMF) == 0x10, "NNNIFLIIKMF size mismatch");
UNITYSDK_DIAG_POP
