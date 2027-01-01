#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EAKGBLEMBLN_JJFHNKAEKPA_IDCGICECPHO_OFFSET UNITYSDK_OFFSET(0x2832340)
#define EAKGBLEMBLN_JJFHNKAEKPA_JOPEPGAGDCF_OFFSET UNITYSDK_OFFSET(0x2832350)

namespace offsets {
struct EAKGBLEMBLN__JJFHNKAEKPA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59269u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EFJIGEBAEPH = 0x0u;
    static constexpr ::std::size_t kField_NGHMHNLNCIA = 0x4u;
    static constexpr ::std::uintptr_t kRva_IDCGICECPHO = 0x2832340u;
    static constexpr ::std::uintptr_t kRva_JOPEPGAGDCF = 0x2832350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EAKGBLEMBLN__JJFHNKAEKPA_TypeDefinitionIndex = 59269u;
#pragma pack(push, 1)
struct EAKGBLEMBLN__JJFHNKAEKPA {
    ::System::UInt32 EFJIGEBAEPH; // 0x0
    ::System::UInt32 NGHMHNLNCIA; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_IDCGICECPHO = ::System::Void (*)(void*, ::CFFPEAALCPH*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IDCGICECPHO { static constexpr ::std::uintptr_t rva = 0x2832340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDCGICECPHO"; using Fn = Fn_IDCGICECPHO; };
    ::System::Void IDCGICECPHO(::CFFPEAALCPH* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAKGBLEMBLN_JJFHNKAEKPA_IDCGICECPHO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CFFPEAALCPH*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAKGBLEMBLN_JJFHNKAEKPA_IDCGICECPHO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JOPEPGAGDCF = ::System::Boolean (*)(void*, ::CFFPEAALCPH*, const ::MethodInfo*);
    struct Hook_JOPEPGAGDCF { static constexpr ::std::uintptr_t rva = 0x2832350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JOPEPGAGDCF"; using Fn = Fn_JOPEPGAGDCF; };
    ::System::Boolean JOPEPGAGDCF(::CFFPEAALCPH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAKGBLEMBLN_JJFHNKAEKPA_JOPEPGAGDCF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CFFPEAALCPH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAKGBLEMBLN_JJFHNKAEKPA_JOPEPGAGDCF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EAKGBLEMBLN__JJFHNKAEKPA) == 0x8, "EAKGBLEMBLN__JJFHNKAEKPA size mismatch");
static_assert(offsetof(EAKGBLEMBLN__JJFHNKAEKPA, EFJIGEBAEPH) == 0x0, "EAKGBLEMBLN__JJFHNKAEKPA.EFJIGEBAEPH offset mismatch");
static_assert(offsetof(EAKGBLEMBLN__JJFHNKAEKPA, NGHMHNLNCIA) == 0x4, "EAKGBLEMBLN__JJFHNKAEKPA.NGHMHNLNCIA offset mismatch");
UNITYSDK_DIAG_POP
