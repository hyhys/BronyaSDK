#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cp/CpuProfileApiCode.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cp/CpuProfileModule.h"

#define OOGCPOKADPN_CTOR_OFFSET UNITYSDK_OFFSET(0x30500)

namespace offsets {
struct OOGCPOKADPN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77415u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JNOIGIDLFOL = 0x0u;
    static constexpr ::std::size_t kField_JBNBLJMFNDJ = 0x4u;
    static constexpr ::std::size_t kField_MGEMCNNAHPI = 0x8u;
    static constexpr ::std::size_t kField_KGBDEKNNNHP = 0xCu;
    static constexpr ::std::size_t kField_JJIGDHECCDF = 0x10u;
    static constexpr ::std::size_t kField_IKCOHBNJOJA = 0x14u;
    static constexpr ::std::size_t kField_CAJPAGKBBML = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x30500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OOGCPOKADPN_TypeDefinitionIndex = 77415u;
#pragma pack(push, 1)
struct OOGCPOKADPN {
    ::RPG::Client::PerformanceTools::CpuProfileApiCode JNOIGIDLFOL; // 0x0
    ::RPG::Client::PerformanceTools::CpuProfileModule JBNBLJMFNDJ; // 0x4
    ::RPG::Client::PerformanceTools::CpuProfileModule MGEMCNNAHPI; // 0x8
    ::RPG::Client::PerformanceTools::CpuProfileModule KGBDEKNNNHP; // 0xC
    ::RPG::Client::PerformanceTools::CpuProfileModule JJIGDHECCDF; // 0x10
    ::RPG::Client::PerformanceTools::CpuProfileModule IKCOHBNJOJA; // 0x14
    ::System::String* CAJPAGKBBML; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::PerformanceTools::CpuProfileApiCode, ::RPG::Client::PerformanceTools::CpuProfileModule, ::RPG::Client::PerformanceTools::CpuProfileModule, ::RPG::Client::PerformanceTools::CpuProfileModule, ::RPG::Client::PerformanceTools::CpuProfileModule, ::RPG::Client::PerformanceTools::CpuProfileModule, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x30500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::PerformanceTools::CpuProfileApiCode a1, ::RPG::Client::PerformanceTools::CpuProfileModule a2, ::RPG::Client::PerformanceTools::CpuProfileModule a3, ::RPG::Client::PerformanceTools::CpuProfileModule a4, ::RPG::Client::PerformanceTools::CpuProfileModule a5, ::RPG::Client::PerformanceTools::CpuProfileModule a6, ::System::String* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOGCPOKADPN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PerformanceTools::CpuProfileApiCode, ::RPG::Client::PerformanceTools::CpuProfileModule, ::RPG::Client::PerformanceTools::CpuProfileModule, ::RPG::Client::PerformanceTools::CpuProfileModule, ::RPG::Client::PerformanceTools::CpuProfileModule, ::RPG::Client::PerformanceTools::CpuProfileModule, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOGCPOKADPN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OOGCPOKADPN) == 0x20, "OOGCPOKADPN size mismatch");
static_assert(offsetof(OOGCPOKADPN, JNOIGIDLFOL) == 0x0, "OOGCPOKADPN.JNOIGIDLFOL offset mismatch");
static_assert(offsetof(OOGCPOKADPN, JBNBLJMFNDJ) == 0x4, "OOGCPOKADPN.JBNBLJMFNDJ offset mismatch");
static_assert(offsetof(OOGCPOKADPN, MGEMCNNAHPI) == 0x8, "OOGCPOKADPN.MGEMCNNAHPI offset mismatch");
static_assert(offsetof(OOGCPOKADPN, KGBDEKNNNHP) == 0xC, "OOGCPOKADPN.KGBDEKNNNHP offset mismatch");
static_assert(offsetof(OOGCPOKADPN, JJIGDHECCDF) == 0x10, "OOGCPOKADPN.JJIGDHECCDF offset mismatch");
static_assert(offsetof(OOGCPOKADPN, IKCOHBNJOJA) == 0x14, "OOGCPOKADPN.IKCOHBNJOJA offset mismatch");
static_assert(offsetof(OOGCPOKADPN, CAJPAGKBBML) == 0x18, "OOGCPOKADPN.CAJPAGKBBML offset mismatch");
UNITYSDK_DIAG_POP
