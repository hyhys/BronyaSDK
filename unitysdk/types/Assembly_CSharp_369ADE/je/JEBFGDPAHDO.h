#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JEBFGDPAHDO_CTOR_OFFSET UNITYSDK_OFFSET(0xC042750)
#define JEBFGDPAHDO_EGFCFCBHJJP_OFFSET UNITYSDK_OFFSET(0xC041D70)
#define JEBFGDPAHDO_EGFCFCBHJJP_OFFSET_2 UNITYSDK_OFFSET(0xC041EA0)
#define JEBFGDPAHDO_AALCFBOGFKP_OFFSET UNITYSDK_OFFSET(0xC041FE0)
#define JEBFGDPAHDO_AALCFBOGFKP_OFFSET_2 UNITYSDK_OFFSET(0xC042170)
#define JEBFGDPAHDO_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xC042400)
#define JEBFGDPAHDO_OIDHKHJENJE_OFFSET UNITYSDK_OFFSET(0xC042470)
#define JEBFGDPAHDO_NBDHFICONCG_OFFSET UNITYSDK_OFFSET(0xC042740)

namespace offsets {
struct JEBFGDPAHDO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56309u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LAHJMFDLJPL = 0x10u;
    static constexpr ::std::size_t kField_COEMCOBPMKD = 0x18u;
    static constexpr ::std::size_t kField_LOBPDELAAOL = 0x1Cu;
    static constexpr ::std::size_t kField_NLLPBIOAGMB = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC042750u;
    static constexpr ::std::uintptr_t kRva_EGFCFCBHJJP = 0xC041D70u;
    static constexpr ::std::uintptr_t kRva_EGFCFCBHJJP_2 = 0xC041EA0u;
    static constexpr ::std::uintptr_t kRva_AALCFBOGFKP = 0xC041FE0u;
    static constexpr ::std::uintptr_t kRva_AALCFBOGFKP_2 = 0xC042170u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0xC042400u;
    static constexpr ::std::uintptr_t kRva_OIDHKHJENJE = 0xC042470u;
    static constexpr ::std::uintptr_t kRva_NBDHFICONCG = 0xC042740u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JEBFGDPAHDO_TypeDefinitionIndex = 56309u;
#pragma pack(push, 1)
class JEBFGDPAHDO : public ::Il2CppObject {
public:
    ::Il2CppArray<::BKHHPMGBPDP*>* LAHJMFDLJPL; // 0x10
    ::System::Int32 COEMCOBPMKD; // 0x18
    ::System::Int32 LOBPDELAAOL; // 0x1C
    ::System::Int32 NLLPBIOAGMB; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC042750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEBFGDPAHDO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEBFGDPAHDO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EGFCFCBHJJP = ::System::Void (*)(void*, ::BKHHPMGBPDP*, const ::MethodInfo*);
    struct Hook_EGFCFCBHJJP { static constexpr ::std::uintptr_t rva = 0xC041D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGFCFCBHJJP"; using Fn = Fn_EGFCFCBHJJP; };
    ::System::Void EGFCFCBHJJP(::BKHHPMGBPDP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEBFGDPAHDO_EGFCFCBHJJP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BKHHPMGBPDP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEBFGDPAHDO_EGFCFCBHJJP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EGFCFCBHJJP_2 = ::NCPHEBGHOFC* (*)(void*, ::JFAJIIHCBHN*, const ::MethodInfo*);
    struct Hook_EGFCFCBHJJP_2 { static constexpr ::std::uintptr_t rva = 0xC041EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGFCFCBHJJP"; using Fn = Fn_EGFCFCBHJJP_2; };
    ::NCPHEBGHOFC* EGFCFCBHJJP_2(::JFAJIIHCBHN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEBFGDPAHDO_EGFCFCBHJJP_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NCPHEBGHOFC* (*)(void*, ::JFAJIIHCBHN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEBFGDPAHDO_EGFCFCBHJJP_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AALCFBOGFKP = ::System::Void (*)(void*, ::BKHHPMGBPDP*, const ::MethodInfo*);
    struct Hook_AALCFBOGFKP { static constexpr ::std::uintptr_t rva = 0xC041FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AALCFBOGFKP"; using Fn = Fn_AALCFBOGFKP; };
    ::System::Void AALCFBOGFKP(::BKHHPMGBPDP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEBFGDPAHDO_AALCFBOGFKP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BKHHPMGBPDP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEBFGDPAHDO_AALCFBOGFKP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AALCFBOGFKP_2 = ::System::Void (*)(void*, ::JFAJIIHCBHN*, const ::MethodInfo*);
    struct Hook_AALCFBOGFKP_2 { static constexpr ::std::uintptr_t rva = 0xC042170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AALCFBOGFKP"; using Fn = Fn_AALCFBOGFKP_2; };
    ::System::Void AALCFBOGFKP_2(::JFAJIIHCBHN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEBFGDPAHDO_AALCFBOGFKP_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JFAJIIHCBHN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEBFGDPAHDO_AALCFBOGFKP_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0xC042400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEBFGDPAHDO_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEBFGDPAHDO_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OIDHKHJENJE = ::System::Void (*)(void*, ::OIKDEOMMOAM*, const ::MethodInfo*);
    struct Hook_OIDHKHJENJE { static constexpr ::std::uintptr_t rva = 0xC042470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OIDHKHJENJE"; using Fn = Fn_OIDHKHJENJE; };
    ::System::Void OIDHKHJENJE(::OIKDEOMMOAM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEBFGDPAHDO_OIDHKHJENJE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OIKDEOMMOAM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEBFGDPAHDO_OIDHKHJENJE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NBDHFICONCG = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_NBDHFICONCG { static constexpr ::std::uintptr_t rva = 0xC042740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBDHFICONCG"; using Fn = Fn_NBDHFICONCG; };
    ::System::Int32 NBDHFICONCG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEBFGDPAHDO_NBDHFICONCG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEBFGDPAHDO_NBDHFICONCG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JEBFGDPAHDO) == 0x28, "JEBFGDPAHDO size mismatch");
static_assert(offsetof(JEBFGDPAHDO, LAHJMFDLJPL) == 0x10, "JEBFGDPAHDO.LAHJMFDLJPL offset mismatch");
static_assert(offsetof(JEBFGDPAHDO, COEMCOBPMKD) == 0x18, "JEBFGDPAHDO.COEMCOBPMKD offset mismatch");
static_assert(offsetof(JEBFGDPAHDO, LOBPDELAAOL) == 0x1C, "JEBFGDPAHDO.LOBPDELAAOL offset mismatch");
static_assert(offsetof(JEBFGDPAHDO, NLLPBIOAGMB) == 0x20, "JEBFGDPAHDO.NLLPBIOAGMB offset mismatch");
UNITYSDK_DIAG_POP
