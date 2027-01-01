#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define IIKDDANHKBG_CTOR_OFFSET UNITYSDK_OFFSET(0xBDC4310)
#define IIKDDANHKBG_START_OFFSET UNITYSDK_OFFSET(0xBDC2790)
#define IIKDDANHKBG_STOP_OFFSET UNITYSDK_OFFSET(0xBDC29B0)
#define IIKDDANHKBG_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBDC2A50)
#define IIKDDANHKBG_GIEOEOPDOBE_OFFSET UNITYSDK_OFFSET(0xBDC2AD0)
#define IIKDDANHKBG_EADGHOPAFFA_OFFSET UNITYSDK_OFFSET(0xBDC2F20)
#define IIKDDANHKBG_EPINMEGPEPC_OFFSET UNITYSDK_OFFSET(0xBDC35B0)
#define IIKDDANHKBG_AKAMIKMOPMD_OFFSET UNITYSDK_OFFSET(0xBDC3600)
#define IIKDDANHKBG_OKMAEFDNKJL_OFFSET UNITYSDK_OFFSET(0xBDC3650)
#define IIKDDANHKBG_BNLJFBIHAAA_OFFSET UNITYSDK_OFFSET(0xBDC36A0)
#define IIKDDANHKBG_JNJIDFCJILF_OFFSET UNITYSDK_OFFSET(0xBDC36F0)
#define IIKDDANHKBG_LPANHHJJNIP_OFFSET UNITYSDK_OFFSET(0xBDC3740)
#define IIKDDANHKBG_GICGDNMDLKI_OFFSET UNITYSDK_OFFSET(0xBDC2F70)
#define IIKDDANHKBG_JPPADFCCBNP_OFFSET UNITYSDK_OFFSET(0xBDC2B90)
#define IIKDDANHKBG_IOENPBCHCBL_OFFSET UNITYSDK_OFFSET(0xBDC37B0)

namespace offsets {
struct IIKDDANHKBG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64737u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AJOBCCICDFJ = 0x10u;
    static constexpr ::std::size_t kField_NIPIGNGJLCM = 0x11u;
    static constexpr ::std::size_t kField_ECNGKFLFLEO = 0x12u;
    static constexpr ::std::size_t kField_FCNABKLEPEK = 0x13u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBDC4310u;
    static constexpr ::std::uintptr_t kRva_Start = 0xBDC2790u;
    static constexpr int kSlot_Start = 4;
    static constexpr ::std::uintptr_t kRva_Stop = 0xBDC29B0u;
    static constexpr int kSlot_Stop = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBDC2A50u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_GIEOEOPDOBE = 0xBDC2AD0u;
    static constexpr ::std::uintptr_t kRva_EADGHOPAFFA = 0xBDC2F20u;
    static constexpr ::std::uintptr_t kRva_EPINMEGPEPC = 0xBDC35B0u;
    static constexpr ::std::uintptr_t kRva_AKAMIKMOPMD = 0xBDC3600u;
    static constexpr ::std::uintptr_t kRva_OKMAEFDNKJL = 0xBDC3650u;
    static constexpr ::std::uintptr_t kRva_BNLJFBIHAAA = 0xBDC36A0u;
    static constexpr ::std::uintptr_t kRva_JNJIDFCJILF = 0xBDC36F0u;
    static constexpr ::std::uintptr_t kRva_LPANHHJJNIP = 0xBDC3740u;
    static constexpr ::std::uintptr_t kRva_GICGDNMDLKI = 0xBDC2F70u;
    static constexpr ::std::uintptr_t kRva_JPPADFCCBNP = 0xBDC2B90u;
    static constexpr ::std::uintptr_t kRva_IOENPBCHCBL = 0xBDC37B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IIKDDANHKBG_TypeDefinitionIndex = 64737u;
#pragma pack(push, 1)
class IIKDDANHKBG : public ::Il2CppObject {
public:
    ::System::Boolean AJOBCCICDFJ; // 0x10
    ::System::Boolean NIPIGNGJLCM; // 0x11
    ::System::Boolean ECNGKFLFLEO; // 0x12
    ::System::Boolean FCNABKLEPEK; // 0x13
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBDC4310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIKDDANHKBG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIKDDANHKBG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xBDC2790u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIKDDANHKBG_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIKDDANHKBG_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Start() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Stop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Stop { static constexpr ::std::uintptr_t rva = 0xBDC29B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop; };
    ::System::Void Stop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIKDDANHKBG_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIKDDANHKBG_STOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Stop() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBDC2A50u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIKDDANHKBG_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIKDDANHKBG_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GIEOEOPDOBE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GIEOEOPDOBE { static constexpr ::std::uintptr_t rva = 0xBDC2AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GIEOEOPDOBE"; using Fn = Fn_GIEOEOPDOBE; };
    ::System::Boolean GIEOEOPDOBE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIKDDANHKBG_GIEOEOPDOBE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIKDDANHKBG_GIEOEOPDOBE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EADGHOPAFFA = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EADGHOPAFFA { static constexpr ::std::uintptr_t rva = 0xBDC2F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EADGHOPAFFA"; using Fn = Fn_EADGHOPAFFA; };
    ::System::Void EADGHOPAFFA(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIKDDANHKBG_EADGHOPAFFA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIKDDANHKBG_EADGHOPAFFA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EPINMEGPEPC = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EPINMEGPEPC { static constexpr ::std::uintptr_t rva = 0xBDC35B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPINMEGPEPC"; using Fn = Fn_EPINMEGPEPC; };
    ::System::Void EPINMEGPEPC(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIKDDANHKBG_EPINMEGPEPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIKDDANHKBG_EPINMEGPEPC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AKAMIKMOPMD = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AKAMIKMOPMD { static constexpr ::std::uintptr_t rva = 0xBDC3600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKAMIKMOPMD"; using Fn = Fn_AKAMIKMOPMD; };
    ::System::Void AKAMIKMOPMD(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIKDDANHKBG_AKAMIKMOPMD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIKDDANHKBG_AKAMIKMOPMD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OKMAEFDNKJL = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OKMAEFDNKJL { static constexpr ::std::uintptr_t rva = 0xBDC3650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKMAEFDNKJL"; using Fn = Fn_OKMAEFDNKJL; };
    ::System::Void OKMAEFDNKJL(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIKDDANHKBG_OKMAEFDNKJL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIKDDANHKBG_OKMAEFDNKJL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BNLJFBIHAAA = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BNLJFBIHAAA { static constexpr ::std::uintptr_t rva = 0xBDC36A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNLJFBIHAAA"; using Fn = Fn_BNLJFBIHAAA; };
    ::System::Void BNLJFBIHAAA(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIKDDANHKBG_BNLJFBIHAAA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIKDDANHKBG_BNLJFBIHAAA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JNJIDFCJILF = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JNJIDFCJILF { static constexpr ::std::uintptr_t rva = 0xBDC36F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNJIDFCJILF"; using Fn = Fn_JNJIDFCJILF; };
    ::System::Void JNJIDFCJILF(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIKDDANHKBG_JNJIDFCJILF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIKDDANHKBG_JNJIDFCJILF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LPANHHJJNIP = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LPANHHJJNIP { static constexpr ::std::uintptr_t rva = 0xBDC3740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPANHHJJNIP"; using Fn = Fn_LPANHHJJNIP; };
    ::System::Void LPANHHJJNIP(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIKDDANHKBG_LPANHHJJNIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIKDDANHKBG_LPANHHJJNIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GICGDNMDLKI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GICGDNMDLKI { static constexpr ::std::uintptr_t rva = 0xBDC2F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GICGDNMDLKI"; using Fn = Fn_GICGDNMDLKI; };
    ::System::Void GICGDNMDLKI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIKDDANHKBG_GICGDNMDLKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIKDDANHKBG_GICGDNMDLKI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JPPADFCCBNP = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JPPADFCCBNP { static constexpr ::std::uintptr_t rva = 0xBDC2B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPPADFCCBNP"; using Fn = Fn_JPPADFCCBNP; };
    ::System::Boolean JPPADFCCBNP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIKDDANHKBG_JPPADFCCBNP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIKDDANHKBG_JPPADFCCBNP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IOENPBCHCBL = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_IOENPBCHCBL { static constexpr ::std::uintptr_t rva = 0xBDC37B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOENPBCHCBL"; using Fn = Fn_IOENPBCHCBL; };
    ::RPG::GameCore::FixPoint IOENPBCHCBL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIKDDANHKBG_IOENPBCHCBL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIKDDANHKBG_IOENPBCHCBL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IIKDDANHKBG) == 0x18, "IIKDDANHKBG size mismatch");
static_assert(offsetof(IIKDDANHKBG, AJOBCCICDFJ) == 0x10, "IIKDDANHKBG.AJOBCCICDFJ offset mismatch");
static_assert(offsetof(IIKDDANHKBG, NIPIGNGJLCM) == 0x11, "IIKDDANHKBG.NIPIGNGJLCM offset mismatch");
static_assert(offsetof(IIKDDANHKBG, ECNGKFLFLEO) == 0x12, "IIKDDANHKBG.ECNGKFLFLEO offset mismatch");
static_assert(offsetof(IIKDDANHKBG, FCNABKLEPEK) == 0x13, "IIKDDANHKBG.FCNABKLEPEK offset mismatch");
UNITYSDK_DIAG_POP
