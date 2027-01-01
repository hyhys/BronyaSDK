#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ck/CKFCPCNGNEC.h"

#define CPNNLLAMHPD_CTOR_OFFSET UNITYSDK_OFFSET(0xF30EC30)
#define CPNNLLAMHPD_JMAEMEFEPHB_OFFSET UNITYSDK_OFFSET(0xF30ECB0)
#define CPNNLLAMHPD_DPFOPKIHKNO_OFFSET UNITYSDK_OFFSET(0xF30EF80)

namespace offsets {
struct CPNNLLAMHPD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78349u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MNNCCGEEKGA = 0x10u;
    static constexpr ::std::size_t kField_NNCCELNLHIL = 0x18u;
    static constexpr ::std::size_t kField_FKKLAPJGLDB = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF30EC30u;
    static constexpr ::std::uintptr_t kRva_JMAEMEFEPHB = 0xF30ECB0u;
    static constexpr ::std::uintptr_t kRva_DPFOPKIHKNO = 0xF30EF80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CPNNLLAMHPD_TypeDefinitionIndex = 78349u;
#pragma pack(push, 1)
class CPNNLLAMHPD : public ::Il2CppObject {
public:
    ::GJIPEHCDIBP* MNNCCGEEKGA; // 0x10
    ::OPJIPMIPKNL* NNCCELNLHIL; // 0x18
    ::BGKBEIOJOFH* FKKLAPJGLDB; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF30EC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPNNLLAMHPD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPNNLLAMHPD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JMAEMEFEPHB = ::System::Void (*)(void*, ::RPG::Client::ComicDessert::ComicDessertPictureDetailDialogViewModel*, ::CKFCPCNGNEC, const ::MethodInfo*);
    struct Hook_JMAEMEFEPHB { static constexpr ::std::uintptr_t rva = 0xF30ECB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMAEMEFEPHB"; using Fn = Fn_JMAEMEFEPHB; };
    ::System::Void JMAEMEFEPHB(::RPG::Client::ComicDessert::ComicDessertPictureDetailDialogViewModel* a1, ::CKFCPCNGNEC a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPNNLLAMHPD_JMAEMEFEPHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ComicDessert::ComicDessertPictureDetailDialogViewModel*, ::CKFCPCNGNEC, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPNNLLAMHPD_JMAEMEFEPHB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DPFOPKIHKNO = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_DPFOPKIHKNO { static constexpr ::std::uintptr_t rva = 0xF30EF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPFOPKIHKNO"; using Fn = Fn_DPFOPKIHKNO; };
    static ::System::Void DPFOPKIHKNO(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPNNLLAMHPD_DPFOPKIHKNO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPNNLLAMHPD_DPFOPKIHKNO_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CPNNLLAMHPD) == 0x28, "CPNNLLAMHPD size mismatch");
static_assert(offsetof(CPNNLLAMHPD, MNNCCGEEKGA) == 0x10, "CPNNLLAMHPD.MNNCCGEEKGA offset mismatch");
static_assert(offsetof(CPNNLLAMHPD, NNCCELNLHIL) == 0x18, "CPNNLLAMHPD.NNCCELNLHIL offset mismatch");
static_assert(offsetof(CPNNLLAMHPD, FKKLAPJGLDB) == 0x20, "CPNNLLAMHPD.FKKLAPJGLDB offset mismatch");
UNITYSDK_DIAG_POP
