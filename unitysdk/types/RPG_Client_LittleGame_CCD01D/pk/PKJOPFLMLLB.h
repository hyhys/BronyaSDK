#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/si/SimulateInputType.h"

#define PKJOPFLMLLB_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA11B90)
#define PKJOPFLMLLB_CLEAR_OFFSET UNITYSDK_OFFSET(0x1EA11970)
#define PKJOPFLMLLB_NJEMPMLBDDB_OFFSET UNITYSDK_OFFSET(0x1EA11A10)
#define PKJOPFLMLLB_JMNEJAMCHBB_OFFSET UNITYSDK_OFFSET(0x1EA11AD0)

namespace offsets {
struct PKJOPFLMLLB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44669u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AFJMECMIMOO = 0x10u;
    static constexpr ::std::size_t kField_CFCGOPHFJPF = 0x18u;
    static constexpr ::std::size_t kField_PCHLMCCDMKG = 0x20u;
    static constexpr ::std::size_t kField_HIKJECOPFMI = 0x28u;
    static constexpr ::std::size_t kField_CDGDPFNDPLK = 0x30u;
    static constexpr ::std::size_t kField_COFAKDPCNEB = 0x34u;
    static constexpr ::std::size_t kField_MNMBAANKOGG = 0x38u;
    static constexpr ::std::size_t kField_OCCIGEAJGHK = 0x3Cu;
    static constexpr ::std::size_t kField_FENJGDJFGFL = 0x44u;
    static constexpr ::std::size_t kField_PLEMHLIAKPF = 0x48u;
    static constexpr ::std::size_t kField_PMOHKEDFGHP = 0x4Cu;
    static constexpr ::std::size_t kField_EFNNOMMFCOJ = 0x50u;
    static constexpr ::std::size_t kField_FOKJOEKBEML = 0x54u;
    static constexpr ::std::size_t kField_JEPOIFJFOFA = 0x5Cu;
    static constexpr ::std::size_t kField_GLANPLEGMPG = 0x64u;
    static constexpr ::std::size_t kField_HHCPCIBKMFJ = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA11B90u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1EA11970u;
    static constexpr int kSlot_Clear = 4;
    static constexpr ::std::uintptr_t kRva_NJEMPMLBDDB = 0x1EA11A10u;
    static constexpr ::std::uintptr_t kRva_JMNEJAMCHBB = 0x1EA11AD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PKJOPFLMLLB_TypeDefinitionIndex = 44669u;
#pragma pack(push, 1)
class PKJOPFLMLLB : public ::Il2CppObject {
public:
    ::Il2CppList<::System::Single>* AFJMECMIMOO; // 0x10
    ::PLKAJKKLGOL* CFCGOPHFJPF; // 0x18
    ::Il2CppList<::System::Single>* PCHLMCCDMKG; // 0x20
    ::std::uint8_t HIKJECOPFMI[0x8]; // 0x28 (opaque: System.ValueTuple<System.UInt32, System.UInt32>)
    ::System::UInt32 CDGDPFNDPLK; // 0x30
    ::System::UInt32 COFAKDPCNEB; // 0x34
    ::System::Boolean MNMBAANKOGG; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::std::uint8_t OCCIGEAJGHK[0x8]; // 0x3C (opaque: System.ValueTuple<System.UInt32, System.UInt32>)
    ::System::UInt32 FENJGDJFGFL; // 0x44
    ::RPG::Client::LittleGame::Match3::SimulateInputType PLEMHLIAKPF; // 0x48
    ::System::UInt32 PMOHKEDFGHP; // 0x4C
    ::System::UInt32 EFNNOMMFCOJ; // 0x50
    ::std::uint8_t FOKJOEKBEML[0x8]; // 0x54 (opaque: System.ValueTuple<System.UInt32, System.UInt32>)
    ::std::uint8_t JEPOIFJFOFA[0x8]; // 0x5C (opaque: System.ValueTuple<System.UInt32, System.UInt32>)
    ::System::UInt32 GLANPLEGMPG; // 0x64
    ::System::UInt32 HHCPCIBKMFJ; // 0x68
    ::std::uint8_t _tail_pad_0x6C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA11B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKJOPFLMLLB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKJOPFLMLLB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1EA11970u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKJOPFLMLLB_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKJOPFLMLLB_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_NJEMPMLBDDB = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NJEMPMLBDDB { static constexpr ::std::uintptr_t rva = 0x1EA11A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJEMPMLBDDB"; using Fn = Fn_NJEMPMLBDDB; };
    ::System::Void NJEMPMLBDDB(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKJOPFLMLLB_NJEMPMLBDDB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKJOPFLMLLB_NJEMPMLBDDB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JMNEJAMCHBB = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JMNEJAMCHBB { static constexpr ::std::uintptr_t rva = 0x1EA11AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMNEJAMCHBB"; using Fn = Fn_JMNEJAMCHBB; };
    ::System::Void JMNEJAMCHBB(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKJOPFLMLLB_JMNEJAMCHBB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKJOPFLMLLB_JMNEJAMCHBB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PKJOPFLMLLB) == 0x70, "PKJOPFLMLLB size mismatch");
static_assert(offsetof(PKJOPFLMLLB, AFJMECMIMOO) == 0x10, "PKJOPFLMLLB.AFJMECMIMOO offset mismatch");
static_assert(offsetof(PKJOPFLMLLB, CFCGOPHFJPF) == 0x18, "PKJOPFLMLLB.CFCGOPHFJPF offset mismatch");
static_assert(offsetof(PKJOPFLMLLB, PCHLMCCDMKG) == 0x20, "PKJOPFLMLLB.PCHLMCCDMKG offset mismatch");
static_assert(offsetof(PKJOPFLMLLB, HIKJECOPFMI) == 0x28, "PKJOPFLMLLB.HIKJECOPFMI offset mismatch");
static_assert(offsetof(PKJOPFLMLLB, CDGDPFNDPLK) == 0x30, "PKJOPFLMLLB.CDGDPFNDPLK offset mismatch");
static_assert(offsetof(PKJOPFLMLLB, COFAKDPCNEB) == 0x34, "PKJOPFLMLLB.COFAKDPCNEB offset mismatch");
static_assert(offsetof(PKJOPFLMLLB, MNMBAANKOGG) == 0x38, "PKJOPFLMLLB.MNMBAANKOGG offset mismatch");
static_assert(offsetof(PKJOPFLMLLB, OCCIGEAJGHK) == 0x3C, "PKJOPFLMLLB.OCCIGEAJGHK offset mismatch");
static_assert(offsetof(PKJOPFLMLLB, FENJGDJFGFL) == 0x44, "PKJOPFLMLLB.FENJGDJFGFL offset mismatch");
static_assert(offsetof(PKJOPFLMLLB, PLEMHLIAKPF) == 0x48, "PKJOPFLMLLB.PLEMHLIAKPF offset mismatch");
static_assert(offsetof(PKJOPFLMLLB, PMOHKEDFGHP) == 0x4C, "PKJOPFLMLLB.PMOHKEDFGHP offset mismatch");
static_assert(offsetof(PKJOPFLMLLB, EFNNOMMFCOJ) == 0x50, "PKJOPFLMLLB.EFNNOMMFCOJ offset mismatch");
static_assert(offsetof(PKJOPFLMLLB, FOKJOEKBEML) == 0x54, "PKJOPFLMLLB.FOKJOEKBEML offset mismatch");
static_assert(offsetof(PKJOPFLMLLB, JEPOIFJFOFA) == 0x5C, "PKJOPFLMLLB.JEPOIFJFOFA offset mismatch");
static_assert(offsetof(PKJOPFLMLLB, GLANPLEGMPG) == 0x64, "PKJOPFLMLLB.GLANPLEGMPG offset mismatch");
static_assert(offsetof(PKJOPFLMLLB, HHCPCIBKMFJ) == 0x68, "PKJOPFLMLLB.HHCPCIBKMFJ offset mismatch");
UNITYSDK_DIAG_POP
