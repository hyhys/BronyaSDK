#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CLCPFJBFKNO_HOKENEHPKKJ_OFFSET UNITYSDK_OFFSET(0xFE7A0)
#define CLCPFJBFKNO_BKMJNAMOECD_OFFSET UNITYSDK_OFFSET(0xFE7F0)
#define CLCPFJBFKNO_FNCCDDCKNHM_OFFSET UNITYSDK_OFFSET(0xFE8B0)

namespace offsets {
struct CLCPFJBFKNO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71796u;
    static constexpr ::std::size_t kSize = 0x24u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ELGMGKGMCCM = 0x0u;
    static constexpr ::std::size_t kField_LHGEJANGPIO = 0x4u;
    static constexpr ::std::size_t kField_AIDNPNEBLII = 0x10u;
    static constexpr ::std::size_t kField_NDNHLCBHDDE = 0x14u;
    static constexpr ::std::size_t kField_AEEHLGBJKHB = 0x18u;
    static constexpr ::std::size_t kField_CAAHDKNBLON = 0x1Cu;
    static constexpr ::std::size_t kField_LOMCMMEKNHD = 0x20u;
    static constexpr ::std::uintptr_t kRva_HOKENEHPKKJ = 0xFE7A0u;
    static constexpr ::std::uintptr_t kRva_BKMJNAMOECD = 0xFE7F0u;
    static constexpr ::std::uintptr_t kRva_FNCCDDCKNHM = 0xFE8B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CLCPFJBFKNO_TypeDefinitionIndex = 71796u;
#pragma pack(push, 1)
struct CLCPFJBFKNO {
    ::System::UInt32 ELGMGKGMCCM; // 0x0
    ::UnityEngine::Vector3 LHGEJANGPIO; // 0x4
    ::System::Single AIDNPNEBLII; // 0x10
    ::System::Single NDNHLCBHDDE; // 0x14
    ::System::Single AEEHLGBJKHB; // 0x18
    ::System::Single CAAHDKNBLON; // 0x1C
    ::System::Single LOMCMMEKNHD; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_HOKENEHPKKJ = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_HOKENEHPKKJ { static constexpr ::std::uintptr_t rva = 0xFE7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOKENEHPKKJ"; using Fn = Fn_HOKENEHPKKJ; };
    ::System::Single HOKENEHPKKJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLCPFJBFKNO_HOKENEHPKKJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLCPFJBFKNO_HOKENEHPKKJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BKMJNAMOECD = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_BKMJNAMOECD { static constexpr ::std::uintptr_t rva = 0xFE7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKMJNAMOECD"; using Fn = Fn_BKMJNAMOECD; };
    ::System::Single BKMJNAMOECD(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLCPFJBFKNO_BKMJNAMOECD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLCPFJBFKNO_BKMJNAMOECD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FNCCDDCKNHM = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_FNCCDDCKNHM { static constexpr ::std::uintptr_t rva = 0xFE8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNCCDDCKNHM"; using Fn = Fn_FNCCDDCKNHM; };
    ::System::Single FNCCDDCKNHM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLCPFJBFKNO_FNCCDDCKNHM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLCPFJBFKNO_FNCCDDCKNHM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CLCPFJBFKNO) == 0x24, "CLCPFJBFKNO size mismatch");
static_assert(offsetof(CLCPFJBFKNO, ELGMGKGMCCM) == 0x0, "CLCPFJBFKNO.ELGMGKGMCCM offset mismatch");
static_assert(offsetof(CLCPFJBFKNO, LHGEJANGPIO) == 0x4, "CLCPFJBFKNO.LHGEJANGPIO offset mismatch");
static_assert(offsetof(CLCPFJBFKNO, AIDNPNEBLII) == 0x10, "CLCPFJBFKNO.AIDNPNEBLII offset mismatch");
static_assert(offsetof(CLCPFJBFKNO, NDNHLCBHDDE) == 0x14, "CLCPFJBFKNO.NDNHLCBHDDE offset mismatch");
static_assert(offsetof(CLCPFJBFKNO, AEEHLGBJKHB) == 0x18, "CLCPFJBFKNO.AEEHLGBJKHB offset mismatch");
static_assert(offsetof(CLCPFJBFKNO, CAAHDKNBLON) == 0x1C, "CLCPFJBFKNO.CAAHDKNBLON offset mismatch");
static_assert(offsetof(CLCPFJBFKNO, LOMCMMEKNHD) == 0x20, "CLCPFJBFKNO.LOMCMMEKNHD offset mismatch");
UNITYSDK_DIAG_POP
