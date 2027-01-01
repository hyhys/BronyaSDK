#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HODEJIOONON_CTOR_OFFSET UNITYSDK_OFFSET(0x17893010)
#define HODEJIOONON_EXECUTE_OFFSET UNITYSDK_OFFSET(0x17893140)
#define HODEJIOONON_BPMDECMACHN_OFFSET UNITYSDK_OFFSET(0x17893780)
#define HODEJIOONON_FCAGLHJCEMM_OFFSET UNITYSDK_OFFSET(0x178935C0)
#define HODEJIOONON_IIBDBENFDLF_OFFSET UNITYSDK_OFFSET(0x17893890)
#define HODEJIOONON_FHEONCNDFKN_OFFSET UNITYSDK_OFFSET(0x17893970)

namespace offsets {
struct HODEJIOONON_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81590u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FLBPGCDPEAM = 0x10u;
    static constexpr ::std::size_t kField_ALBNGCIHFEO = 0x18u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x20u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x28u;
    static constexpr ::std::size_t kField_HBDGFLPGFJE = 0x30u;
    static constexpr ::std::size_t kField_BLIHKBHJMIM = 0x38u;
    static constexpr ::std::size_t kField_FILOLLPDKJJ = 0x3Cu;
    static constexpr ::std::size_t kField_IHHJGINFNOC = 0x3Du;
    static constexpr ::std::size_t kField_GIPIBIHIJPH = 0x3Eu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17893010u;
    static constexpr ::std::uintptr_t kRva_Execute = 0x17893140u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_BPMDECMACHN = 0x17893780u;
    static constexpr ::std::uintptr_t kRva_FCAGLHJCEMM = 0x178935C0u;
    static constexpr ::std::uintptr_t kRva_IIBDBENFDLF = 0x17893890u;
    static constexpr ::std::uintptr_t kRva_FHEONCNDFKN = 0x17893970u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HODEJIOONON_TypeDefinitionIndex = 81590u;
#pragma pack(push, 1)
class HODEJIOONON : public ::Il2CppObject {
public:
    using KCIOGHCKAEP = ::HODEJIOONON__KCIOGHCKAEP;
    using u_u_c = ::HODEJIOONON__u_u_c;
    ::Il2CppList<::System::Int32>* FLBPGCDPEAM; // 0x10
    ::PFEKPLADKKC* ALBNGCIHFEO; // 0x18
    ::JMHHBMNIJJB* EEFMDEHLLFI; // 0x20
    ::HLJNBBHKKMI* PDENFEFCAGN; // 0x28
    ::Il2CppList<::HODEJIOONON__KCIOGHCKAEP>* HBDGFLPGFJE; // 0x30
    ::System::UInt32 BLIHKBHJMIM; // 0x38
    ::System::Boolean FILOLLPDKJJ; // 0x3C
    ::System::Boolean IHHJGINFNOC; // 0x3D
    ::System::Boolean GIPIBIHIJPH; // 0x3E
    ::std::uint8_t _tail_pad_0x3F[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MJAOHLLPLGK*, ::HLJNBBHKKMI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17893010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MJAOHLLPLGK* a1, ::HLJNBBHKKMI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HODEJIOONON_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MJAOHLLPLGK*, ::HLJNBBHKKMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HODEJIOONON_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x17893140u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HODEJIOONON_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HODEJIOONON_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_BPMDECMACHN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BPMDECMACHN { static constexpr ::std::uintptr_t rva = 0x17893780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPMDECMACHN"; using Fn = Fn_BPMDECMACHN; };
    ::System::Boolean BPMDECMACHN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HODEJIOONON_BPMDECMACHN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HODEJIOONON_BPMDECMACHN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FCAGLHJCEMM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FCAGLHJCEMM { static constexpr ::std::uintptr_t rva = 0x178935C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCAGLHJCEMM"; using Fn = Fn_FCAGLHJCEMM; };
    ::System::Boolean FCAGLHJCEMM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HODEJIOONON_FCAGLHJCEMM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HODEJIOONON_FCAGLHJCEMM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IIBDBENFDLF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IIBDBENFDLF { static constexpr ::std::uintptr_t rva = 0x17893890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIBDBENFDLF"; using Fn = Fn_IIBDBENFDLF; };
    ::System::Boolean IIBDBENFDLF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HODEJIOONON_IIBDBENFDLF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HODEJIOONON_IIBDBENFDLF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FHEONCNDFKN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FHEONCNDFKN { static constexpr ::std::uintptr_t rva = 0x17893970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHEONCNDFKN"; using Fn = Fn_FHEONCNDFKN; };
    ::System::Void FHEONCNDFKN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HODEJIOONON_FHEONCNDFKN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HODEJIOONON_FHEONCNDFKN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HODEJIOONON) == 0x40, "HODEJIOONON size mismatch");
static_assert(offsetof(HODEJIOONON, FLBPGCDPEAM) == 0x10, "HODEJIOONON.FLBPGCDPEAM offset mismatch");
static_assert(offsetof(HODEJIOONON, ALBNGCIHFEO) == 0x18, "HODEJIOONON.ALBNGCIHFEO offset mismatch");
static_assert(offsetof(HODEJIOONON, EEFMDEHLLFI) == 0x20, "HODEJIOONON.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(HODEJIOONON, PDENFEFCAGN) == 0x28, "HODEJIOONON.PDENFEFCAGN offset mismatch");
static_assert(offsetof(HODEJIOONON, HBDGFLPGFJE) == 0x30, "HODEJIOONON.HBDGFLPGFJE offset mismatch");
static_assert(offsetof(HODEJIOONON, BLIHKBHJMIM) == 0x38, "HODEJIOONON.BLIHKBHJMIM offset mismatch");
static_assert(offsetof(HODEJIOONON, FILOLLPDKJJ) == 0x3C, "HODEJIOONON.FILOLLPDKJJ offset mismatch");
static_assert(offsetof(HODEJIOONON, IHHJGINFNOC) == 0x3D, "HODEJIOONON.IHHJGINFNOC offset mismatch");
static_assert(offsetof(HODEJIOONON, GIPIBIHIJPH) == 0x3E, "HODEJIOONON.GIPIBIHIJPH offset mismatch");
UNITYSDK_DIAG_POP
