#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bl/BLOFHFCGJHA.h"

#define CLMMHNKLEKP_CTOR_OFFSET UNITYSDK_OFFSET(0xED62580)
#define CLMMHNKLEKP_GELGBAMKKOG_OFFSET UNITYSDK_OFFSET(0xED628B0)
#define CLMMHNKLEKP_OCEKIHINBCO_OFFSET UNITYSDK_OFFSET(0xED62900)
#define CLMMHNKLEKP_LKKLMEGDMNN_OFFSET UNITYSDK_OFFSET(0xED62990)
#define CLMMHNKLEKP_MLNKOLLCEEG_OFFSET UNITYSDK_OFFSET(0xED62A00)
#define CLMMHNKLEKP_EALKMJDFEEE_OFFSET UNITYSDK_OFFSET(0xED62A70)
#define CLMMHNKLEKP_GBAKHEBBHNE_OFFSET UNITYSDK_OFFSET(0xED62AE0)
#define CLMMHNKLEKP_MHLMLFBANKM_OFFSET UNITYSDK_OFFSET(0xED62B50)
#define CLMMHNKLEKP_APDKMDLEHCB_OFFSET UNITYSDK_OFFSET(0xED62BC0)
#define CLMMHNKLEKP_GHDFDJALJDA_OFFSET UNITYSDK_OFFSET(0xED62C30)
#define CLMMHNKLEKP_JEOAPACMJAG_OFFSET UNITYSDK_OFFSET(0xED62CA0)

namespace offsets {
struct CLMMHNKLEKP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75704u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LFLHLCELFJA = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED62580u;
    static constexpr ::std::uintptr_t kRva_GELGBAMKKOG = 0xED628B0u;
    static constexpr int kSlot_GELGBAMKKOG = 8;
    static constexpr ::std::uintptr_t kRva_OCEKIHINBCO = 0xED62900u;
    static constexpr ::std::uintptr_t kRva_LKKLMEGDMNN = 0xED62990u;
    static constexpr ::std::uintptr_t kRva_MLNKOLLCEEG = 0xED62A00u;
    static constexpr ::std::uintptr_t kRva_EALKMJDFEEE = 0xED62A70u;
    static constexpr ::std::uintptr_t kRva_GBAKHEBBHNE = 0xED62AE0u;
    static constexpr ::std::uintptr_t kRva_MHLMLFBANKM = 0xED62B50u;
    static constexpr ::std::uintptr_t kRva_APDKMDLEHCB = 0xED62BC0u;
    static constexpr ::std::uintptr_t kRva_GHDFDJALJDA = 0xED62C30u;
    static constexpr ::std::uintptr_t kRva_JEOAPACMJAG = 0xED62CA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CLMMHNKLEKP_TypeDefinitionIndex = 75704u;
#pragma pack(push, 1)
class CLMMHNKLEKP : public ::BLOFHFCGJHA {
public:
    ::Il2CppObject* LFLHLCELFJA; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED62580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLMMHNKLEKP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLMMHNKLEKP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GELGBAMKKOG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GELGBAMKKOG { static constexpr ::std::uintptr_t rva = 0xED628B0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GELGBAMKKOG"; using Fn = Fn_GELGBAMKKOG; };
    ::System::Void GELGBAMKKOG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLMMHNKLEKP_GELGBAMKKOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLMMHNKLEKP_GELGBAMKKOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GELGBAMKKOG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OCEKIHINBCO = ::System::Void (*)(void*, ::NKOOKDOKLMK*, const ::MethodInfo*);
    struct Hook_OCEKIHINBCO { static constexpr ::std::uintptr_t rva = 0xED62900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCEKIHINBCO"; using Fn = Fn_OCEKIHINBCO; };
    ::System::Void OCEKIHINBCO(::NKOOKDOKLMK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLMMHNKLEKP_OCEKIHINBCO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NKOOKDOKLMK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLMMHNKLEKP_OCEKIHINBCO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LKKLMEGDMNN = ::System::Void (*)(void*, ::ALBPEHOMADH*, const ::MethodInfo*);
    struct Hook_LKKLMEGDMNN { static constexpr ::std::uintptr_t rva = 0xED62990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKKLMEGDMNN"; using Fn = Fn_LKKLMEGDMNN; };
    ::System::Void LKKLMEGDMNN(::ALBPEHOMADH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLMMHNKLEKP_LKKLMEGDMNN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALBPEHOMADH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLMMHNKLEKP_LKKLMEGDMNN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MLNKOLLCEEG = ::System::Void (*)(void*, ::PCEHFACKCOM*, const ::MethodInfo*);
    struct Hook_MLNKOLLCEEG { static constexpr ::std::uintptr_t rva = 0xED62A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLNKOLLCEEG"; using Fn = Fn_MLNKOLLCEEG; };
    ::System::Void MLNKOLLCEEG(::PCEHFACKCOM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLMMHNKLEKP_MLNKOLLCEEG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PCEHFACKCOM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLMMHNKLEKP_MLNKOLLCEEG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EALKMJDFEEE = ::System::Void (*)(void*, ::FFAHCMHJDAA*, const ::MethodInfo*);
    struct Hook_EALKMJDFEEE { static constexpr ::std::uintptr_t rva = 0xED62A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EALKMJDFEEE"; using Fn = Fn_EALKMJDFEEE; };
    ::System::Void EALKMJDFEEE(::FFAHCMHJDAA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLMMHNKLEKP_EALKMJDFEEE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FFAHCMHJDAA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLMMHNKLEKP_EALKMJDFEEE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GBAKHEBBHNE = ::System::Void (*)(void*, ::ICEBONFCKMP*, const ::MethodInfo*);
    struct Hook_GBAKHEBBHNE { static constexpr ::std::uintptr_t rva = 0xED62AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBAKHEBBHNE"; using Fn = Fn_GBAKHEBBHNE; };
    ::System::Void GBAKHEBBHNE(::ICEBONFCKMP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLMMHNKLEKP_GBAKHEBBHNE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ICEBONFCKMP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLMMHNKLEKP_GBAKHEBBHNE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MHLMLFBANKM = ::System::Void (*)(void*, ::HIFKMFCKGDO*, const ::MethodInfo*);
    struct Hook_MHLMLFBANKM { static constexpr ::std::uintptr_t rva = 0xED62B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHLMLFBANKM"; using Fn = Fn_MHLMLFBANKM; };
    ::System::Void MHLMLFBANKM(::HIFKMFCKGDO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLMMHNKLEKP_MHLMLFBANKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIFKMFCKGDO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLMMHNKLEKP_MHLMLFBANKM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_APDKMDLEHCB = ::System::Void (*)(void*, ::FEALMIPFGDP*, const ::MethodInfo*);
    struct Hook_APDKMDLEHCB { static constexpr ::std::uintptr_t rva = 0xED62BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APDKMDLEHCB"; using Fn = Fn_APDKMDLEHCB; };
    ::System::Void APDKMDLEHCB(::FEALMIPFGDP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLMMHNKLEKP_APDKMDLEHCB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FEALMIPFGDP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLMMHNKLEKP_APDKMDLEHCB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GHDFDJALJDA = ::System::Void (*)(void*, ::CBGGOEJGLIC*, const ::MethodInfo*);
    struct Hook_GHDFDJALJDA { static constexpr ::std::uintptr_t rva = 0xED62C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHDFDJALJDA"; using Fn = Fn_GHDFDJALJDA; };
    ::System::Void GHDFDJALJDA(::CBGGOEJGLIC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLMMHNKLEKP_GHDFDJALJDA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CBGGOEJGLIC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLMMHNKLEKP_GHDFDJALJDA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JEOAPACMJAG = ::System::Void (*)(void*, ::PPAEPHIFLBF*, const ::MethodInfo*);
    struct Hook_JEOAPACMJAG { static constexpr ::std::uintptr_t rva = 0xED62CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEOAPACMJAG"; using Fn = Fn_JEOAPACMJAG; };
    ::System::Void JEOAPACMJAG(::PPAEPHIFLBF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLMMHNKLEKP_JEOAPACMJAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PPAEPHIFLBF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLMMHNKLEKP_JEOAPACMJAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CLMMHNKLEKP) == 0x28, "CLMMHNKLEKP size mismatch");
static_assert(offsetof(CLMMHNKLEKP, LFLHLCELFJA) == 0x20, "CLMMHNKLEKP.LFLHLCELFJA offset mismatch");
UNITYSDK_DIAG_POP
