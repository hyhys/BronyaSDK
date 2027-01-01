#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MEECIBKNKBP_CTOR_OFFSET UNITYSDK_OFFSET(0xC8F0E60)
#define MEECIBKNKBP_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC8F0E80)
#define MEECIBKNKBP_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xC8F0FD0)
#define MEECIBKNKBP_LFJIIDDGGME_OFFSET UNITYSDK_OFFSET(0xC8F1010)
#define MEECIBKNKBP_KIAGKAABLPF_OFFSET UNITYSDK_OFFSET(0xC8F1150)
#define MEECIBKNKBP_JDEELHIOKJM_OFFSET UNITYSDK_OFFSET(0xC8F1290)
#define MEECIBKNKBP_PDGPHCPLDHC_OFFSET UNITYSDK_OFFSET(0xC8F12E0)
#define MEECIBKNKBP_CDIMJJKNDFP_OFFSET UNITYSDK_OFFSET(0xC8F1330)
#define MEECIBKNKBP_LKEJIFJBFEF_OFFSET UNITYSDK_OFFSET(0xC8F1370)
#define MEECIBKNKBP_LCKHDCEAMBC_OFFSET UNITYSDK_OFFSET(0xC8F13D0)
#define MEECIBKNKBP_LEGICEJJPDO_OFFSET UNITYSDK_OFFSET(0xC8F1430)
#define MEECIBKNKBP_GEOFANFDKGF_OFFSET UNITYSDK_OFFSET(0xC8F1480)
#define MEECIBKNKBP_NIPKAMBJHLB_OFFSET UNITYSDK_OFFSET(0xC8F14C0)
#define MEECIBKNKBP_DAOBIPIHEHF_OFFSET UNITYSDK_OFFSET(0xC8F10C0)
#define MEECIBKNKBP_NLPIOALGLEE_OFFSET UNITYSDK_OFFSET(0xC8F1200)
#define MEECIBKNKBP_PFCODDKFPLF_OFFSET UNITYSDK_OFFSET(0xC8F1510)

namespace offsets {
struct MEECIBKNKBP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83790u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NDDIOICLPLN = 0x10u;
    static constexpr ::std::size_t kField_MONMDJELAJE = 0x18u;
    static constexpr ::std::size_t kField_LIODENPPOLK = 0x19u;
    static constexpr ::std::size_t kField_LOJLDMJKHGD = 0x1Au;
    static constexpr ::std::size_t kField_KNGLEOMFLIK = 0x1Bu;
    static constexpr ::std::size_t kField_JKHMOPMKLEC = 0x1Cu;
    static constexpr ::std::size_t kField_MFIMACFDJIB = 0x1Du;
    static constexpr ::std::size_t kField_IDNCJJHIIAG = 0x20u;
    static constexpr ::std::size_t kField_BENADEDPFJM = 0x28u;
    static constexpr ::std::size_t kField_POGGCFHMEFJ = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC8F0E60u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xC8F0E80u;
    static constexpr int kSlot_KPJGDHLENIP = 4;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xC8F0FD0u;
    static constexpr int kSlot_HADOHLNHHGB = 5;
    static constexpr ::std::uintptr_t kRva_LFJIIDDGGME = 0xC8F1010u;
    static constexpr int kSlot_LFJIIDDGGME = 6;
    static constexpr ::std::uintptr_t kRva_KIAGKAABLPF = 0xC8F1150u;
    static constexpr int kSlot_KIAGKAABLPF = 7;
    static constexpr ::std::uintptr_t kRva_JDEELHIOKJM = 0xC8F1290u;
    static constexpr int kSlot_JDEELHIOKJM = 8;
    static constexpr ::std::uintptr_t kRva_PDGPHCPLDHC = 0xC8F12E0u;
    static constexpr ::std::uintptr_t kRva_CDIMJJKNDFP = 0xC8F1330u;
    static constexpr int kSlot_CDIMJJKNDFP = 9;
    static constexpr ::std::uintptr_t kRva_LKEJIFJBFEF = 0xC8F1370u;
    static constexpr int kSlot_LKEJIFJBFEF = 11;
    static constexpr ::std::uintptr_t kRva_LCKHDCEAMBC = 0xC8F13D0u;
    static constexpr int kSlot_LCKHDCEAMBC = 12;
    static constexpr ::std::uintptr_t kRva_LEGICEJJPDO = 0xC8F1430u;
    static constexpr int kSlot_LEGICEJJPDO = 13;
    static constexpr ::std::uintptr_t kRva_GEOFANFDKGF = 0xC8F1480u;
    static constexpr int kSlot_GEOFANFDKGF = 14;
    static constexpr ::std::uintptr_t kRva_NIPKAMBJHLB = 0xC8F14C0u;
    static constexpr int kSlot_NIPKAMBJHLB = 15;
    static constexpr ::std::uintptr_t kRva_DAOBIPIHEHF = 0xC8F10C0u;
    static constexpr ::std::uintptr_t kRva_NLPIOALGLEE = 0xC8F1200u;
    static constexpr ::std::uintptr_t kRva_PFCODDKFPLF = 0xC8F1510u;
    static constexpr int kSlot_PFCODDKFPLF = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MEECIBKNKBP_TypeDefinitionIndex = 83790u;
#pragma pack(push, 1)
class MEECIBKNKBP : public ::Il2CppObject {
public:
    ::JKKOAAANPGL* NDDIOICLPLN; // 0x10
    ::System::Boolean MONMDJELAJE; // 0x18
    ::System::Boolean LIODENPPOLK; // 0x19
    ::System::Boolean LOJLDMJKHGD; // 0x1A
    ::System::Boolean KNGLEOMFLIK; // 0x1B
    ::System::Boolean JKHMOPMKLEC; // 0x1C
    ::System::Boolean MFIMACFDJIB; // 0x1D
    ::std::uint8_t _pad_0x1E[0x2];
    ::System::UInt64 IDNCJJHIIAG; // 0x20
    ::System::UInt64 BENADEDPFJM; // 0x28
    ::System::UInt64 POGGCFHMEFJ; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::JKKOAAANPGL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC8F0E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::JKKOAAANPGL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEECIBKNKBP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JKKOAAANPGL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEECIBKNKBP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xC8F0E80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEECIBKNKBP_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEECIBKNKBP_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xC8F0FD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEECIBKNKBP_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEECIBKNKBP_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HADOHLNHHGB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_LFJIIDDGGME = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LFJIIDDGGME { static constexpr ::std::uintptr_t rva = 0xC8F1010u; static constexpr int slot = 6; static constexpr ::std::string_view name = "LFJIIDDGGME"; using Fn = Fn_LFJIIDDGGME; };
    ::System::Boolean LFJIIDDGGME(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEECIBKNKBP_LFJIIDDGGME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEECIBKNKBP_LFJIIDDGGME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_LFJIIDDGGME() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_KIAGKAABLPF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KIAGKAABLPF { static constexpr ::std::uintptr_t rva = 0xC8F1150u; static constexpr int slot = 7; static constexpr ::std::string_view name = "KIAGKAABLPF"; using Fn = Fn_KIAGKAABLPF; };
    ::System::Boolean KIAGKAABLPF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEECIBKNKBP_KIAGKAABLPF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEECIBKNKBP_KIAGKAABLPF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KIAGKAABLPF() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_JDEELHIOKJM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JDEELHIOKJM { static constexpr ::std::uintptr_t rva = 0xC8F1290u; static constexpr int slot = 8; static constexpr ::std::string_view name = "JDEELHIOKJM"; using Fn = Fn_JDEELHIOKJM; };
    ::System::Boolean JDEELHIOKJM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEECIBKNKBP_JDEELHIOKJM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEECIBKNKBP_JDEELHIOKJM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_JDEELHIOKJM() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_PDGPHCPLDHC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PDGPHCPLDHC { static constexpr ::std::uintptr_t rva = 0xC8F12E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDGPHCPLDHC"; using Fn = Fn_PDGPHCPLDHC; };
    ::System::Boolean PDGPHCPLDHC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEECIBKNKBP_PDGPHCPLDHC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEECIBKNKBP_PDGPHCPLDHC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CDIMJJKNDFP = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CDIMJJKNDFP { static constexpr ::std::uintptr_t rva = 0xC8F1330u; static constexpr int slot = 9; static constexpr ::std::string_view name = "CDIMJJKNDFP"; using Fn = Fn_CDIMJJKNDFP; };
    ::System::Boolean CDIMJJKNDFP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEECIBKNKBP_CDIMJJKNDFP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEECIBKNKBP_CDIMJJKNDFP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CDIMJJKNDFP() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_LKEJIFJBFEF = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LKEJIFJBFEF { static constexpr ::std::uintptr_t rva = 0xC8F1370u; static constexpr int slot = 11; static constexpr ::std::string_view name = "LKEJIFJBFEF"; using Fn = Fn_LKEJIFJBFEF; };
    ::System::Void LKEJIFJBFEF(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEECIBKNKBP_LKEJIFJBFEF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEECIBKNKBP_LKEJIFJBFEF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LKEJIFJBFEF(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_LCKHDCEAMBC = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LCKHDCEAMBC { static constexpr ::std::uintptr_t rva = 0xC8F13D0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "LCKHDCEAMBC"; using Fn = Fn_LCKHDCEAMBC; };
    ::System::Void LCKHDCEAMBC(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEECIBKNKBP_LCKHDCEAMBC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEECIBKNKBP_LCKHDCEAMBC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LCKHDCEAMBC(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_LEGICEJJPDO = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LEGICEJJPDO { static constexpr ::std::uintptr_t rva = 0xC8F1430u; static constexpr int slot = 13; static constexpr ::std::string_view name = "LEGICEJJPDO"; using Fn = Fn_LEGICEJJPDO; };
    ::System::Void LEGICEJJPDO(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEECIBKNKBP_LEGICEJJPDO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEECIBKNKBP_LEGICEJJPDO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LEGICEJJPDO(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_GEOFANFDKGF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GEOFANFDKGF { static constexpr ::std::uintptr_t rva = 0xC8F1480u; static constexpr int slot = 14; static constexpr ::std::string_view name = "GEOFANFDKGF"; using Fn = Fn_GEOFANFDKGF; };
    ::System::Void GEOFANFDKGF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEECIBKNKBP_GEOFANFDKGF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEECIBKNKBP_GEOFANFDKGF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GEOFANFDKGF() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_NIPKAMBJHLB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NIPKAMBJHLB { static constexpr ::std::uintptr_t rva = 0xC8F14C0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "NIPKAMBJHLB"; using Fn = Fn_NIPKAMBJHLB; };
    ::System::Void NIPKAMBJHLB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEECIBKNKBP_NIPKAMBJHLB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEECIBKNKBP_NIPKAMBJHLB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NIPKAMBJHLB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_DAOBIPIHEHF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DAOBIPIHEHF { static constexpr ::std::uintptr_t rva = 0xC8F10C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DAOBIPIHEHF"; using Fn = Fn_DAOBIPIHEHF; };
    ::System::Boolean DAOBIPIHEHF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEECIBKNKBP_DAOBIPIHEHF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEECIBKNKBP_DAOBIPIHEHF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NLPIOALGLEE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NLPIOALGLEE { static constexpr ::std::uintptr_t rva = 0xC8F1200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLPIOALGLEE"; using Fn = Fn_NLPIOALGLEE; };
    ::System::Boolean NLPIOALGLEE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEECIBKNKBP_NLPIOALGLEE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEECIBKNKBP_NLPIOALGLEE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PFCODDKFPLF = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_PFCODDKFPLF { static constexpr ::std::uintptr_t rva = 0xC8F1510u; static constexpr int slot = 10; static constexpr ::std::string_view name = "PFCODDKFPLF"; using Fn = Fn_PFCODDKFPLF; };
    ::System::Single PFCODDKFPLF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEECIBKNKBP_PFCODDKFPLF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEECIBKNKBP_PFCODDKFPLF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_PFCODDKFPLF() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MEECIBKNKBP) == 0x38, "MEECIBKNKBP size mismatch");
static_assert(offsetof(MEECIBKNKBP, NDDIOICLPLN) == 0x10, "MEECIBKNKBP.NDDIOICLPLN offset mismatch");
static_assert(offsetof(MEECIBKNKBP, MONMDJELAJE) == 0x18, "MEECIBKNKBP.MONMDJELAJE offset mismatch");
static_assert(offsetof(MEECIBKNKBP, LIODENPPOLK) == 0x19, "MEECIBKNKBP.LIODENPPOLK offset mismatch");
static_assert(offsetof(MEECIBKNKBP, LOJLDMJKHGD) == 0x1A, "MEECIBKNKBP.LOJLDMJKHGD offset mismatch");
static_assert(offsetof(MEECIBKNKBP, KNGLEOMFLIK) == 0x1B, "MEECIBKNKBP.KNGLEOMFLIK offset mismatch");
static_assert(offsetof(MEECIBKNKBP, JKHMOPMKLEC) == 0x1C, "MEECIBKNKBP.JKHMOPMKLEC offset mismatch");
static_assert(offsetof(MEECIBKNKBP, MFIMACFDJIB) == 0x1D, "MEECIBKNKBP.MFIMACFDJIB offset mismatch");
static_assert(offsetof(MEECIBKNKBP, IDNCJJHIIAG) == 0x20, "MEECIBKNKBP.IDNCJJHIIAG offset mismatch");
static_assert(offsetof(MEECIBKNKBP, BENADEDPFJM) == 0x28, "MEECIBKNKBP.BENADEDPFJM offset mismatch");
static_assert(offsetof(MEECIBKNKBP, POGGCFHMEFJ) == 0x30, "MEECIBKNKBP.POGGCFHMEFJ offset mismatch");
UNITYSDK_DIAG_POP
