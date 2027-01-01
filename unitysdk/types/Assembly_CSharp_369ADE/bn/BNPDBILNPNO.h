#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BNPDBILNPNO_IPNLEKNNLHM_OFFSET UNITYSDK_OFFSET(0xD137440)
#define BNPDBILNPNO_PIAFAICPMLN_OFFSET UNITYSDK_OFFSET(0xD137450)
#define BNPDBILNPNO_HKEPJLDBGIG_OFFSET UNITYSDK_OFFSET(0xD137460)
#define BNPDBILNPNO_PEECNCABGFD_OFFSET UNITYSDK_OFFSET(0xD137510)

namespace offsets {
struct BNPDBILNPNO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72287u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_NCDCMMAELHE = 0x517A0u;
    static constexpr ::std::uint32_t kStatic_DMPEKPLLCPL = 0x517A8u;
    static constexpr ::std::uint32_t kStatic_AICGMPKPDMP = 0x123D0u;
    static constexpr ::std::uintptr_t kRva_IPNLEKNNLHM = 0xD137440u;
    static constexpr ::std::uintptr_t kRva_PIAFAICPMLN = 0xD137450u;
    static constexpr ::std::uintptr_t kRva_HKEPJLDBGIG = 0xD137460u;
    static constexpr ::std::uintptr_t kRva_PEECNCABGFD = 0xD137510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BNPDBILNPNO_TypeDefinitionIndex = 72287u;
#pragma pack(push, 1)
class BNPDBILNPNO : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::CrowdAnimator::CrowdAssetsPathConfig** StaticGet_NCDCMMAELHE() noexcept {
        return reinterpret_cast<::RPG::Client::CrowdAnimator::CrowdAssetsPathConfig**>(::Il2CppClass::GetStaticFieldFromIndex(BNPDBILNPNO_TypeDefinitionIndex, 0x517A0u));
    }
    [[nodiscard]] static ::RPG::Client::AudienceAssetConfig** StaticGet_DMPEKPLLCPL() noexcept {
        return reinterpret_cast<::RPG::Client::AudienceAssetConfig**>(::Il2CppClass::GetStaticFieldFromIndex(BNPDBILNPNO_TypeDefinitionIndex, 0x517A8u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_AICGMPKPDMP() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(BNPDBILNPNO_TypeDefinitionIndex, 0x123D0u));
    }
    using Fn_IPNLEKNNLHM = ::RPG::Client::AudienceAssetConfig* (*)(const ::MethodInfo*);
    struct Hook_IPNLEKNNLHM { static constexpr ::std::uintptr_t rva = 0xD137440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPNLEKNNLHM"; using Fn = Fn_IPNLEKNNLHM; };
    static ::RPG::Client::AudienceAssetConfig* IPNLEKNNLHM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNPDBILNPNO_IPNLEKNNLHM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AudienceAssetConfig* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNPDBILNPNO_IPNLEKNNLHM_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_PIAFAICPMLN = ::RPG::Client::CrowdAnimator::CrowdAssetsPathConfig* (*)(const ::MethodInfo*);
    struct Hook_PIAFAICPMLN { static constexpr ::std::uintptr_t rva = 0xD137450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PIAFAICPMLN"; using Fn = Fn_PIAFAICPMLN; };
    static ::RPG::Client::CrowdAnimator::CrowdAssetsPathConfig* PIAFAICPMLN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNPDBILNPNO_PIAFAICPMLN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CrowdAnimator::CrowdAssetsPathConfig* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNPDBILNPNO_PIAFAICPMLN_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_HKEPJLDBGIG = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_HKEPJLDBGIG { static constexpr ::std::uintptr_t rva = 0xD137460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKEPJLDBGIG"; using Fn = Fn_HKEPJLDBGIG; };
    static ::System::Void HKEPJLDBGIG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNPDBILNPNO_HKEPJLDBGIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNPDBILNPNO_HKEPJLDBGIG_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_PEECNCABGFD = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_PEECNCABGFD { static constexpr ::std::uintptr_t rva = 0xD137510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEECNCABGFD"; using Fn = Fn_PEECNCABGFD; };
    static ::System::Void PEECNCABGFD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNPDBILNPNO_PEECNCABGFD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNPDBILNPNO_PEECNCABGFD_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BNPDBILNPNO) == 0x10, "BNPDBILNPNO size mismatch");
UNITYSDK_DIAG_POP
