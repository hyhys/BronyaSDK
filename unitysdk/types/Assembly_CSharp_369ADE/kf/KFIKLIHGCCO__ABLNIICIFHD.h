#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kf/KFIKLIHGCCO__ELBGPENKEJB.h"

#define KFIKLIHGCCO_ABLNIICIFHD_CTOR_OFFSET UNITYSDK_OFFSET(0xC31D6C0)

namespace offsets {
struct KFIKLIHGCCO__ABLNIICIFHD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53949u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BEPJDMAHBFA = 0x10u;
    static constexpr ::std::size_t kField_IFFOHIEIDDM = 0x18u;
    static constexpr ::std::size_t kField_AMENFACHANM = 0x20u;
    static constexpr ::std::size_t kField_AKPJCPABFMC = 0x28u;
    static constexpr ::std::size_t kField_KHODGJJOFGM = 0x30u;
    static constexpr ::std::size_t kField_ACEGBNIDDDK = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC31D6C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KFIKLIHGCCO__ABLNIICIFHD_TypeDefinitionIndex = 53949u;
#pragma pack(push, 1)
class KFIKLIHGCCO__ABLNIICIFHD : public ::Il2CppObject {
public:
    ::Il2CppList<::KFIKLIHGCCO__PABCECDPEFM>* BEPJDMAHBFA; // 0x10
    ::Il2CppList<::KFIKLIHGCCO__BPNDOJKIMEC>* IFFOHIEIDDM; // 0x18
    ::Il2CppList<::KFIKLIHGCCO__PGJPKKGPHFD>* AMENFACHANM; // 0x20
    ::Il2CppList<::KFIKLIHGCCO__PGJPKKGPHFD>* AKPJCPABFMC; // 0x28
    ::Il2CppList<::KFIKLIHGCCO__CPMLEGBGMKP*>* KHODGJJOFGM; // 0x30
    ::KFIKLIHGCCO__ELBGPENKEJB ACEGBNIDDDK; // 0x38
    ::std::uint8_t _tail_pad_0x7C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC31D6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFIKLIHGCCO_ABLNIICIFHD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFIKLIHGCCO_ABLNIICIFHD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KFIKLIHGCCO__ABLNIICIFHD) == 0x80, "KFIKLIHGCCO__ABLNIICIFHD size mismatch");
static_assert(offsetof(KFIKLIHGCCO__ABLNIICIFHD, BEPJDMAHBFA) == 0x10, "KFIKLIHGCCO__ABLNIICIFHD.BEPJDMAHBFA offset mismatch");
static_assert(offsetof(KFIKLIHGCCO__ABLNIICIFHD, IFFOHIEIDDM) == 0x18, "KFIKLIHGCCO__ABLNIICIFHD.IFFOHIEIDDM offset mismatch");
static_assert(offsetof(KFIKLIHGCCO__ABLNIICIFHD, AMENFACHANM) == 0x20, "KFIKLIHGCCO__ABLNIICIFHD.AMENFACHANM offset mismatch");
static_assert(offsetof(KFIKLIHGCCO__ABLNIICIFHD, AKPJCPABFMC) == 0x28, "KFIKLIHGCCO__ABLNIICIFHD.AKPJCPABFMC offset mismatch");
static_assert(offsetof(KFIKLIHGCCO__ABLNIICIFHD, KHODGJJOFGM) == 0x30, "KFIKLIHGCCO__ABLNIICIFHD.KHODGJJOFGM offset mismatch");
static_assert(offsetof(KFIKLIHGCCO__ABLNIICIFHD, ACEGBNIDDDK) == 0x38, "KFIKLIHGCCO__ABLNIICIFHD.ACEGBNIDDDK offset mismatch");
UNITYSDK_DIAG_POP
