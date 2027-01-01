#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pa/PAJHIBDCGDG.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define HDPCKPMCKCF_CTOR_OFFSET UNITYSDK_OFFSET(0x176F1780)

namespace offsets {
struct HDPCKPMCKCF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59383u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MMHNCNGAING = 0x10u;
    static constexpr ::std::size_t kField_JGPOJJMMIIM = 0x14u;
    static constexpr ::std::size_t kField_BFJJPCCEIPB = 0x18u;
    static constexpr ::std::size_t kField_OHMBCICPCNA = 0x1Cu;
    static constexpr ::std::size_t kField_APKIFHILLLF = 0x20u;
    static constexpr ::std::size_t kField_HLPHEAALNAK = 0x21u;
    static constexpr ::std::size_t kField_PJFHGLEPFLP = 0x24u;
    static constexpr ::std::size_t kField_JJFMHMPFOKM = 0x28u;
    static constexpr ::std::size_t kField_DNPKFCEKLHJ = 0x34u;
    static constexpr ::std::size_t kField_FBOCMAMEBCB = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176F1780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HDPCKPMCKCF_TypeDefinitionIndex = 59383u;
#pragma pack(push, 1)
class HDPCKPMCKCF : public ::PAJHIBDCGDG {
public:
    ::System::Single MMHNCNGAING; // 0x10
    ::System::Single JGPOJJMMIIM; // 0x14
    ::System::Single BFJJPCCEIPB; // 0x18
    ::System::Single OHMBCICPCNA; // 0x1C
    ::System::Boolean APKIFHILLLF; // 0x20
    ::System::Boolean HLPHEAALNAK; // 0x21
    ::std::uint8_t _pad_0x22[0x2];
    ::System::Single PJFHGLEPFLP; // 0x24
    ::UnityEngine::Vector3 JJFMHMPFOKM; // 0x28
    ::System::Single DNPKFCEKLHJ; // 0x34
    ::System::Single FBOCMAMEBCB; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176F1780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDPCKPMCKCF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDPCKPMCKCF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HDPCKPMCKCF) == 0x40, "HDPCKPMCKCF size mismatch");
static_assert(offsetof(HDPCKPMCKCF, MMHNCNGAING) == 0x10, "HDPCKPMCKCF.MMHNCNGAING offset mismatch");
static_assert(offsetof(HDPCKPMCKCF, JGPOJJMMIIM) == 0x14, "HDPCKPMCKCF.JGPOJJMMIIM offset mismatch");
static_assert(offsetof(HDPCKPMCKCF, BFJJPCCEIPB) == 0x18, "HDPCKPMCKCF.BFJJPCCEIPB offset mismatch");
static_assert(offsetof(HDPCKPMCKCF, OHMBCICPCNA) == 0x1C, "HDPCKPMCKCF.OHMBCICPCNA offset mismatch");
static_assert(offsetof(HDPCKPMCKCF, APKIFHILLLF) == 0x20, "HDPCKPMCKCF.APKIFHILLLF offset mismatch");
static_assert(offsetof(HDPCKPMCKCF, HLPHEAALNAK) == 0x21, "HDPCKPMCKCF.HLPHEAALNAK offset mismatch");
static_assert(offsetof(HDPCKPMCKCF, PJFHGLEPFLP) == 0x24, "HDPCKPMCKCF.PJFHGLEPFLP offset mismatch");
static_assert(offsetof(HDPCKPMCKCF, JJFMHMPFOKM) == 0x28, "HDPCKPMCKCF.JJFMHMPFOKM offset mismatch");
static_assert(offsetof(HDPCKPMCKCF, DNPKFCEKLHJ) == 0x34, "HDPCKPMCKCF.DNPKFCEKLHJ offset mismatch");
static_assert(offsetof(HDPCKPMCKCF, FBOCMAMEBCB) == 0x38, "HDPCKPMCKCF.FBOCMAMEBCB offset mismatch");
UNITYSDK_DIAG_POP
