#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/jo/JOGBIBJLPJB.h"

#define NEJLIGKNHCC_MFFKLEDBPHC_CTOR_OFFSET UNITYSDK_OFFSET(0x34A0)

namespace offsets {
struct NEJLIGKNHCC__MFFKLEDBPHC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72450u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PKILDBNDGCN = 0x0u;
    static constexpr ::std::size_t kField_JBOGNIOIJFF = 0x8u;
    static constexpr ::std::size_t kField_DNLPFANCCMG = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x34A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NEJLIGKNHCC__MFFKLEDBPHC_TypeDefinitionIndex = 72450u;
#pragma pack(push, 1)
struct NEJLIGKNHCC__MFFKLEDBPHC {
    ::System::Int64 PKILDBNDGCN; // 0x0
    ::JOGBIBJLPJB JBOGNIOIJFF; // 0x8
    ::System::Int32 DNLPFANCCMG; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int64, ::JOGBIBJLPJB, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x34A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int64 a1, ::JOGBIBJLPJB a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEJLIGKNHCC_MFFKLEDBPHC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, ::JOGBIBJLPJB, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEJLIGKNHCC_MFFKLEDBPHC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NEJLIGKNHCC__MFFKLEDBPHC) == 0x18, "NEJLIGKNHCC__MFFKLEDBPHC size mismatch");
static_assert(offsetof(NEJLIGKNHCC__MFFKLEDBPHC, PKILDBNDGCN) == 0x0, "NEJLIGKNHCC__MFFKLEDBPHC.PKILDBNDGCN offset mismatch");
static_assert(offsetof(NEJLIGKNHCC__MFFKLEDBPHC, JBOGNIOIJFF) == 0x8, "NEJLIGKNHCC__MFFKLEDBPHC.JBOGNIOIJFF offset mismatch");
static_assert(offsetof(NEJLIGKNHCC__MFFKLEDBPHC, DNLPFANCCMG) == 0x10, "NEJLIGKNHCC__MFFKLEDBPHC.DNLPFANCCMG offset mismatch");
UNITYSDK_DIAG_POP
