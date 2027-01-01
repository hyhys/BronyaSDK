#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cp/CpuProfileApiCode.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cp/CpuProfileModule.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cp/CpuProfileUploadState.h"

#define DLEBPCGAJGJ_CTOR_OFFSET UNITYSDK_OFFSET(0xD29370)

namespace offsets {
struct DLEBPCGAJGJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77416u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JNOIGIDLFOL = 0x0u;
    static constexpr ::std::size_t kField_CMNCAKLDBII = 0x4u;
    static constexpr ::std::size_t kField_KMGIHDHMBJB = 0x5u;
    static constexpr ::std::size_t kField_GEOPPFCKACN = 0x6u;
    static constexpr ::std::size_t kField_IILHBBNFBJE = 0x8u;
    static constexpr ::std::size_t kField_NGIMBEJMNJH = 0xCu;
    static constexpr ::std::size_t kField_OKBBEKDNHHO = 0x10u;
    static constexpr ::std::size_t kField_HBJHIAEMJFO = 0x18u;
    static constexpr ::std::size_t kField_EEMOIEAFKNB = 0x20u;
    static constexpr ::std::size_t kField_CBMLEFNIGEK = 0x24u;
    static constexpr ::std::size_t kField_FDMBBPANBEF = 0x28u;
    static constexpr ::std::size_t kField_NJACOJKKCJO = 0x30u;
    static constexpr ::std::size_t kField_PIHOOOBOPOB = 0x38u;
    static constexpr ::std::size_t kField_FOPMKBHPCFH = 0x40u;
    static constexpr ::std::size_t kField_GDLCPEFKKNI = 0x48u;
    static constexpr ::std::size_t kField_CDPFGPBNOOJ = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD29370u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DLEBPCGAJGJ_TypeDefinitionIndex = 77416u;
#pragma pack(push, 1)
struct DLEBPCGAJGJ {
    ::RPG::Client::PerformanceTools::CpuProfileApiCode JNOIGIDLFOL; // 0x0
    ::System::Boolean CMNCAKLDBII; // 0x4
    ::System::Boolean KMGIHDHMBJB; // 0x5
    ::System::Boolean GEOPPFCKACN; // 0x6
    ::std::uint8_t _pad_0x7[0x1];
    ::RPG::Client::PerformanceTools::CpuProfileModule IILHBBNFBJE; // 0x8
    ::RPG::Client::PerformanceTools::CpuProfileModule NGIMBEJMNJH; // 0xC
    ::RPG::Client::PerformanceTools::CpuProfileModule OKBBEKDNHHO; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::Double HBJHIAEMJFO; // 0x18
    ::System::Boolean EEMOIEAFKNB; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::RPG::Client::PerformanceTools::CpuProfileUploadState CBMLEFNIGEK; // 0x24
    ::System::Int32 FDMBBPANBEF; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::System::String* NJACOJKKCJO; // 0x30
    ::System::String* PIHOOOBOPOB; // 0x38
    ::System::String* FOPMKBHPCFH; // 0x40
    ::System::String* GDLCPEFKKNI; // 0x48
    ::System::Boolean CDPFGPBNOOJ; // 0x50
    ::std::uint8_t _tail_pad_0x51[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::PerformanceTools::CpuProfileApiCode, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::RPG::Client::PerformanceTools::CpuProfileModule, ::RPG::Client::PerformanceTools::CpuProfileModule, ::RPG::Client::PerformanceTools::CpuProfileModule, ::System::Double, ::System::Boolean, ::RPG::Client::PerformanceTools::CpuProfileUploadState, ::System::Int32, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD29370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::PerformanceTools::CpuProfileApiCode a1, ::System::Boolean a2, ::System::Boolean a3, ::System::Boolean a4, ::RPG::Client::PerformanceTools::CpuProfileModule a5, ::RPG::Client::PerformanceTools::CpuProfileModule a6, ::RPG::Client::PerformanceTools::CpuProfileModule a7, ::System::Double a8, ::System::Boolean a9, ::RPG::Client::PerformanceTools::CpuProfileUploadState a10, ::System::Int32 a11, ::System::String* a12, ::System::String* a13, ::System::String* a14, ::System::String* a15, ::System::Boolean a16, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLEBPCGAJGJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PerformanceTools::CpuProfileApiCode, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::RPG::Client::PerformanceTools::CpuProfileModule, ::RPG::Client::PerformanceTools::CpuProfileModule, ::RPG::Client::PerformanceTools::CpuProfileModule, ::System::Double, ::System::Boolean, ::RPG::Client::PerformanceTools::CpuProfileUploadState, ::System::Int32, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLEBPCGAJGJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DLEBPCGAJGJ) == 0x58, "DLEBPCGAJGJ size mismatch");
static_assert(offsetof(DLEBPCGAJGJ, JNOIGIDLFOL) == 0x0, "DLEBPCGAJGJ.JNOIGIDLFOL offset mismatch");
static_assert(offsetof(DLEBPCGAJGJ, CMNCAKLDBII) == 0x4, "DLEBPCGAJGJ.CMNCAKLDBII offset mismatch");
static_assert(offsetof(DLEBPCGAJGJ, KMGIHDHMBJB) == 0x5, "DLEBPCGAJGJ.KMGIHDHMBJB offset mismatch");
static_assert(offsetof(DLEBPCGAJGJ, GEOPPFCKACN) == 0x6, "DLEBPCGAJGJ.GEOPPFCKACN offset mismatch");
static_assert(offsetof(DLEBPCGAJGJ, IILHBBNFBJE) == 0x8, "DLEBPCGAJGJ.IILHBBNFBJE offset mismatch");
static_assert(offsetof(DLEBPCGAJGJ, NGIMBEJMNJH) == 0xC, "DLEBPCGAJGJ.NGIMBEJMNJH offset mismatch");
static_assert(offsetof(DLEBPCGAJGJ, OKBBEKDNHHO) == 0x10, "DLEBPCGAJGJ.OKBBEKDNHHO offset mismatch");
static_assert(offsetof(DLEBPCGAJGJ, HBJHIAEMJFO) == 0x18, "DLEBPCGAJGJ.HBJHIAEMJFO offset mismatch");
static_assert(offsetof(DLEBPCGAJGJ, EEMOIEAFKNB) == 0x20, "DLEBPCGAJGJ.EEMOIEAFKNB offset mismatch");
static_assert(offsetof(DLEBPCGAJGJ, CBMLEFNIGEK) == 0x24, "DLEBPCGAJGJ.CBMLEFNIGEK offset mismatch");
static_assert(offsetof(DLEBPCGAJGJ, FDMBBPANBEF) == 0x28, "DLEBPCGAJGJ.FDMBBPANBEF offset mismatch");
static_assert(offsetof(DLEBPCGAJGJ, NJACOJKKCJO) == 0x30, "DLEBPCGAJGJ.NJACOJKKCJO offset mismatch");
static_assert(offsetof(DLEBPCGAJGJ, PIHOOOBOPOB) == 0x38, "DLEBPCGAJGJ.PIHOOOBOPOB offset mismatch");
static_assert(offsetof(DLEBPCGAJGJ, FOPMKBHPCFH) == 0x40, "DLEBPCGAJGJ.FOPMKBHPCFH offset mismatch");
static_assert(offsetof(DLEBPCGAJGJ, GDLCPEFKKNI) == 0x48, "DLEBPCGAJGJ.GDLCPEFKKNI offset mismatch");
static_assert(offsetof(DLEBPCGAJGJ, CDPFGPBNOOJ) == 0x50, "DLEBPCGAJGJ.CDPFGPBNOOJ offset mismatch");
UNITYSDK_DIAG_POP
