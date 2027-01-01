#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bb/BBIOBFKEKCF.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/eo/EOCABHPJJJP.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gb/GBONKNNPFLF.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gn/GNHDAPGOBAE.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kf/KFPPDLJEJJA.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/gr/GrounderIKThreadSolver.h"

#define PKIIEFHDOKD_CTOR_OFFSET UNITYSDK_OFFSET(0xD40FFE0)
#define PKIIEFHDOKD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD40FFF0)

namespace offsets {
struct PKIIEFHDOKD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71612u;
    static constexpr ::std::size_t kSize = 0x5E8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFHDAHHPNPJ = 0x10u;
    static constexpr ::std::size_t kField_HBHLPDHLAMN = 0x18u;
    static constexpr ::std::size_t kField_FDBILNKGHHE = 0x50u;
    static constexpr ::std::size_t kField_LKACFMGFOAC = 0x290u;
    static constexpr ::std::size_t kField_LHFALBCKKLB = 0x2B8u;
    static constexpr ::std::size_t kField_IOCCJDPHPMO = 0x4C0u;
    static constexpr ::std::size_t kField_MNOINHJJNEA = 0x4F8u;
    static constexpr ::std::size_t kField_NFJFMDNNBIG = 0x530u;
    static constexpr ::std::size_t kField_NPALIKFPBAK = 0x5E0u;
    static constexpr ::std::size_t kField_CHGIKGMLPMI = 0x5E1u;
    static constexpr ::std::size_t kField_GJLGMCCCDCJ = 0x5E2u;
    static constexpr ::std::size_t kField_OJHMAKLGPAJ = 0x5E3u;
    static constexpr ::std::size_t kField_HDMBBDFNNNH = 0x5E4u;
    static constexpr ::std::size_t kField_ICBBMHAMLML = 0x5E5u;
    static constexpr ::std::size_t kField_KFPFKBDANBH = 0x5E6u;
    static constexpr ::std::size_t kField_NAHPIFIEDHL = 0x5E7u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD40FFE0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD40FFF0u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PKIIEFHDOKD_TypeDefinitionIndex = 71612u;
#pragma pack(push, 1)
class PKIIEFHDOKD : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* OFHDAHHPNPJ; // 0x10
    ::RootMotion::FinalIK::GrounderIKThreadSolver HBHLPDHLAMN; // 0x18
    ::GNHDAPGOBAE FDBILNKGHHE; // 0x50
    ::KFPPDLJEJJA LKACFMGFOAC; // 0x290
    ::GBONKNNPFLF LHFALBCKKLB; // 0x2B8
    ::BBIOBFKEKCF IOCCJDPHPMO; // 0x4C0
    ::EOCABHPJJJP MNOINHJJNEA; // 0x4F8
    ::std::uint8_t NFJFMDNNBIG[0xB0]; // 0x530 (opaque: PFDHDMPMEGE)
    ::System::Boolean NPALIKFPBAK; // 0x5E0
    ::System::Boolean CHGIKGMLPMI; // 0x5E1
    ::System::Boolean GJLGMCCCDCJ; // 0x5E2
    ::System::Boolean OJHMAKLGPAJ; // 0x5E3
    ::System::Boolean HDMBBDFNNNH; // 0x5E4
    ::System::Boolean ICBBMHAMLML; // 0x5E5
    ::System::Boolean KFPFKBDANBH; // 0x5E6
    ::System::Boolean NAHPIFIEDHL; // 0x5E7
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD40FFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKIIEFHDOKD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKIIEFHDOKD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD40FFF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKIIEFHDOKD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKIIEFHDOKD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PKIIEFHDOKD) == 0x5E8, "PKIIEFHDOKD size mismatch");
static_assert(offsetof(PKIIEFHDOKD, OFHDAHHPNPJ) == 0x10, "PKIIEFHDOKD.OFHDAHHPNPJ offset mismatch");
static_assert(offsetof(PKIIEFHDOKD, HBHLPDHLAMN) == 0x18, "PKIIEFHDOKD.HBHLPDHLAMN offset mismatch");
static_assert(offsetof(PKIIEFHDOKD, FDBILNKGHHE) == 0x50, "PKIIEFHDOKD.FDBILNKGHHE offset mismatch");
static_assert(offsetof(PKIIEFHDOKD, LKACFMGFOAC) == 0x290, "PKIIEFHDOKD.LKACFMGFOAC offset mismatch");
static_assert(offsetof(PKIIEFHDOKD, LHFALBCKKLB) == 0x2B8, "PKIIEFHDOKD.LHFALBCKKLB offset mismatch");
static_assert(offsetof(PKIIEFHDOKD, IOCCJDPHPMO) == 0x4C0, "PKIIEFHDOKD.IOCCJDPHPMO offset mismatch");
static_assert(offsetof(PKIIEFHDOKD, MNOINHJJNEA) == 0x4F8, "PKIIEFHDOKD.MNOINHJJNEA offset mismatch");
static_assert(offsetof(PKIIEFHDOKD, NFJFMDNNBIG) == 0x530, "PKIIEFHDOKD.NFJFMDNNBIG offset mismatch");
static_assert(offsetof(PKIIEFHDOKD, NPALIKFPBAK) == 0x5E0, "PKIIEFHDOKD.NPALIKFPBAK offset mismatch");
static_assert(offsetof(PKIIEFHDOKD, CHGIKGMLPMI) == 0x5E1, "PKIIEFHDOKD.CHGIKGMLPMI offset mismatch");
static_assert(offsetof(PKIIEFHDOKD, GJLGMCCCDCJ) == 0x5E2, "PKIIEFHDOKD.GJLGMCCCDCJ offset mismatch");
static_assert(offsetof(PKIIEFHDOKD, OJHMAKLGPAJ) == 0x5E3, "PKIIEFHDOKD.OJHMAKLGPAJ offset mismatch");
static_assert(offsetof(PKIIEFHDOKD, HDMBBDFNNNH) == 0x5E4, "PKIIEFHDOKD.HDMBBDFNNNH offset mismatch");
static_assert(offsetof(PKIIEFHDOKD, ICBBMHAMLML) == 0x5E5, "PKIIEFHDOKD.ICBBMHAMLML offset mismatch");
static_assert(offsetof(PKIIEFHDOKD, KFPFKBDANBH) == 0x5E6, "PKIIEFHDOKD.KFPFKBDANBH offset mismatch");
static_assert(offsetof(PKIIEFHDOKD, NAHPIFIEDHL) == 0x5E7, "PKIIEFHDOKD.NAHPIFIEDHL offset mismatch");
UNITYSDK_DIAG_POP
