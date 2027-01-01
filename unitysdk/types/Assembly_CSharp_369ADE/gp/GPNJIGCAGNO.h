#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/oi/OIJLBJIKKNJ.h"

#define GPNJIGCAGNO_CTOR_OFFSET UNITYSDK_OFFSET(0x17610A10)
#define GPNJIGCAGNO_JMAEMEFEPHB_OFFSET UNITYSDK_OFFSET(0x17610A90)
#define GPNJIGCAGNO_DPFOPKIHKNO_OFFSET UNITYSDK_OFFSET(0x17610C50)

namespace offsets {
struct GPNJIGCAGNO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78345u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KGCJIPBOKNJ = 0x10u;
    static constexpr ::std::size_t kField_LMPLHEBBPOE = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17610A10u;
    static constexpr ::std::uintptr_t kRva_JMAEMEFEPHB = 0x17610A90u;
    static constexpr ::std::uintptr_t kRva_DPFOPKIHKNO = 0x17610C50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GPNJIGCAGNO_TypeDefinitionIndex = 78345u;
#pragma pack(push, 1)
class GPNJIGCAGNO : public ::Il2CppObject {
public:
    ::BGKBEIOJOFH* KGCJIPBOKNJ; // 0x10
    ::OPJIPMIPKNL* LMPLHEBBPOE; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17610A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPNJIGCAGNO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPNJIGCAGNO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JMAEMEFEPHB = ::System::Void (*)(void*, ::RPG::Client::ComicDessert::ComicDessertComicUnlockViewModel*, ::OIJLBJIKKNJ, const ::MethodInfo*);
    struct Hook_JMAEMEFEPHB { static constexpr ::std::uintptr_t rva = 0x17610A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMAEMEFEPHB"; using Fn = Fn_JMAEMEFEPHB; };
    ::System::Void JMAEMEFEPHB(::RPG::Client::ComicDessert::ComicDessertComicUnlockViewModel* a1, ::OIJLBJIKKNJ a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPNJIGCAGNO_JMAEMEFEPHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ComicDessert::ComicDessertComicUnlockViewModel*, ::OIJLBJIKKNJ, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPNJIGCAGNO_JMAEMEFEPHB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DPFOPKIHKNO = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_DPFOPKIHKNO { static constexpr ::std::uintptr_t rva = 0x17610C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPFOPKIHKNO"; using Fn = Fn_DPFOPKIHKNO; };
    static ::System::Void DPFOPKIHKNO(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPNJIGCAGNO_DPFOPKIHKNO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPNJIGCAGNO_DPFOPKIHKNO_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GPNJIGCAGNO) == 0x20, "GPNJIGCAGNO size mismatch");
static_assert(offsetof(GPNJIGCAGNO, KGCJIPBOKNJ) == 0x10, "GPNJIGCAGNO.KGCJIPBOKNJ offset mismatch");
static_assert(offsetof(GPNJIGCAGNO, LMPLHEBBPOE) == 0x18, "GPNJIGCAGNO.LMPLHEBBPOE offset mismatch");
UNITYSDK_DIAG_POP
