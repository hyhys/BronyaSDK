#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CAJBDLAOBPF_CTOR_OFFSET UNITYSDK_OFFSET(0xD533790)
#define CAJBDLAOBPF_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD532CD0)
#define CAJBDLAOBPF_NJBDJBHEBAN_OFFSET UNITYSDK_OFFSET(0xD532D20)
#define CAJBDLAOBPF_BLILDBCEGFH_OFFSET UNITYSDK_OFFSET(0xD532D70)
#define CAJBDLAOBPF_AFOCNOKBNBH_OFFSET UNITYSDK_OFFSET(0xD532DC0)
#define CAJBDLAOBPF_DALIOPHDBIP_OFFSET UNITYSDK_OFFSET(0xD532E20)
#define CAJBDLAOBPF_LJKADDJPNNP_OFFSET UNITYSDK_OFFSET(0xD532E70)
#define CAJBDLAOBPF_DFPDIGIDFEH_OFFSET UNITYSDK_OFFSET(0xD532EC0)
#define CAJBDLAOBPF_DBLJDELIPBL_OFFSET UNITYSDK_OFFSET(0xD532F10)
#define CAJBDLAOBPF_KKHOMFOPFJA_OFFSET UNITYSDK_OFFSET(0xD532F60)
#define CAJBDLAOBPF_EOGIPEEFJGE_OFFSET UNITYSDK_OFFSET(0xD532FB0)
#define CAJBDLAOBPF_GNHIMAJIIPK_OFFSET UNITYSDK_OFFSET(0xD532FF0)
#define CAJBDLAOBPF_ODGLEFLLDPI_OFFSET UNITYSDK_OFFSET(0xD533030)
#define CAJBDLAOBPF_LMDDJLGDPNP_OFFSET UNITYSDK_OFFSET(0xD533070)

namespace offsets {
struct CAJBDLAOBPF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75192u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JDIDAGMBKEL = 0x10u;
    static constexpr ::std::size_t kField_FMEOBOJJHMH = 0x18u;
    static constexpr ::std::size_t kField_OCOIDGHBAEH = 0x20u;
    static constexpr ::std::size_t kField_MCCPCDDJOLC = 0x28u;
    static constexpr ::std::size_t kField_ACAPCHBDIBF = 0x30u;
    static constexpr ::std::size_t kField_FHBNNGCEPFD = 0x32u;
    static constexpr ::std::size_t kField_PCLAGGCBHBO = 0x34u;
    static constexpr ::std::size_t kField_HAECKDHIFMM = 0x36u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD533790u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD532CD0u;
    static constexpr int kSlot_Dispose = 15;
    static constexpr ::std::uintptr_t kRva_NJBDJBHEBAN = 0xD532D20u;
    static constexpr int kSlot_NJBDJBHEBAN = 4;
    static constexpr ::std::uintptr_t kRva_BLILDBCEGFH = 0xD532D70u;
    static constexpr int kSlot_BLILDBCEGFH = 5;
    static constexpr ::std::uintptr_t kRva_AFOCNOKBNBH = 0xD532DC0u;
    static constexpr int kSlot_AFOCNOKBNBH = 6;
    static constexpr ::std::uintptr_t kRva_DALIOPHDBIP = 0xD532E20u;
    static constexpr int kSlot_DALIOPHDBIP = 7;
    static constexpr ::std::uintptr_t kRva_LJKADDJPNNP = 0xD532E70u;
    static constexpr int kSlot_LJKADDJPNNP = 8;
    static constexpr ::std::uintptr_t kRva_DFPDIGIDFEH = 0xD532EC0u;
    static constexpr int kSlot_DFPDIGIDFEH = 9;
    static constexpr ::std::uintptr_t kRva_DBLJDELIPBL = 0xD532F10u;
    static constexpr int kSlot_DBLJDELIPBL = 10;
    static constexpr ::std::uintptr_t kRva_KKHOMFOPFJA = 0xD532F60u;
    static constexpr int kSlot_KKHOMFOPFJA = 11;
    static constexpr ::std::uintptr_t kRva_EOGIPEEFJGE = 0xD532FB0u;
    static constexpr int kSlot_EOGIPEEFJGE = 12;
    static constexpr ::std::uintptr_t kRva_GNHIMAJIIPK = 0xD532FF0u;
    static constexpr int kSlot_GNHIMAJIIPK = 13;
    static constexpr ::std::uintptr_t kRva_ODGLEFLLDPI = 0xD533030u;
    static constexpr int kSlot_ODGLEFLLDPI = 14;
    static constexpr ::std::uintptr_t kRva_LMDDJLGDPNP = 0xD533070u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CAJBDLAOBPF_TypeDefinitionIndex = 75192u;
#pragma pack(push, 1)
class CAJBDLAOBPF : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* JDIDAGMBKEL; // 0x10
    ::RPG::GameCore::GameEntity* FMEOBOJJHMH; // 0x18
    ::RPG::GameCore::SkillData* OCOIDGHBAEH; // 0x20
    ::System::String* MCCPCDDJOLC; // 0x28
    ::std::uint8_t ACAPCHBDIBF[0x2]; // 0x30 (opaque: System.Nullable<System.Boolean>)
    ::std::uint8_t FHBNNGCEPFD[0x2]; // 0x32 (opaque: System.Nullable<System.Boolean>)
    ::std::uint8_t PCLAGGCBHBO[0x2]; // 0x34 (opaque: System.Nullable<System.Boolean>)
    ::std::uint8_t HAECKDHIFMM[0x2]; // 0x36 (opaque: System.Nullable<System.Boolean>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD533790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAJBDLAOBPF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAJBDLAOBPF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD532CD0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAJBDLAOBPF_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAJBDLAOBPF_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_NJBDJBHEBAN = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NJBDJBHEBAN { static constexpr ::std::uintptr_t rva = 0xD532D20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "NJBDJBHEBAN"; using Fn = Fn_NJBDJBHEBAN; };
    ::System::Void NJBDJBHEBAN(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAJBDLAOBPF_NJBDJBHEBAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAJBDLAOBPF_NJBDJBHEBAN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NJBDJBHEBAN(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_BLILDBCEGFH = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BLILDBCEGFH { static constexpr ::std::uintptr_t rva = 0xD532D70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "BLILDBCEGFH"; using Fn = Fn_BLILDBCEGFH; };
    ::System::Void BLILDBCEGFH(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAJBDLAOBPF_BLILDBCEGFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAJBDLAOBPF_BLILDBCEGFH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_BLILDBCEGFH(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_AFOCNOKBNBH = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::SkillData*, const ::MethodInfo*);
    struct Hook_AFOCNOKBNBH { static constexpr ::std::uintptr_t rva = 0xD532DC0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "AFOCNOKBNBH"; using Fn = Fn_AFOCNOKBNBH; };
    ::System::Void AFOCNOKBNBH(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::SkillData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAJBDLAOBPF_AFOCNOKBNBH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::SkillData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAJBDLAOBPF_AFOCNOKBNBH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_AFOCNOKBNBH(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::SkillData* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_DALIOPHDBIP = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DALIOPHDBIP { static constexpr ::std::uintptr_t rva = 0xD532E20u; static constexpr int slot = 7; static constexpr ::std::string_view name = "DALIOPHDBIP"; using Fn = Fn_DALIOPHDBIP; };
    ::System::Void DALIOPHDBIP(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAJBDLAOBPF_DALIOPHDBIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAJBDLAOBPF_DALIOPHDBIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DALIOPHDBIP(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_LJKADDJPNNP = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LJKADDJPNNP { static constexpr ::std::uintptr_t rva = 0xD532E70u; static constexpr int slot = 8; static constexpr ::std::string_view name = "LJKADDJPNNP"; using Fn = Fn_LJKADDJPNNP; };
    ::System::Void LJKADDJPNNP(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAJBDLAOBPF_LJKADDJPNNP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAJBDLAOBPF_LJKADDJPNNP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LJKADDJPNNP(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_DFPDIGIDFEH = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_DFPDIGIDFEH { static constexpr ::std::uintptr_t rva = 0xD532EC0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "DFPDIGIDFEH"; using Fn = Fn_DFPDIGIDFEH; };
    ::System::Void DFPDIGIDFEH(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAJBDLAOBPF_DFPDIGIDFEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAJBDLAOBPF_DFPDIGIDFEH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DFPDIGIDFEH(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_DBLJDELIPBL = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DBLJDELIPBL { static constexpr ::std::uintptr_t rva = 0xD532F10u; static constexpr int slot = 10; static constexpr ::std::string_view name = "DBLJDELIPBL"; using Fn = Fn_DBLJDELIPBL; };
    ::System::Void DBLJDELIPBL(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAJBDLAOBPF_DBLJDELIPBL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAJBDLAOBPF_DBLJDELIPBL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DBLJDELIPBL(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_KKHOMFOPFJA = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_KKHOMFOPFJA { static constexpr ::std::uintptr_t rva = 0xD532F60u; static constexpr int slot = 11; static constexpr ::std::string_view name = "KKHOMFOPFJA"; using Fn = Fn_KKHOMFOPFJA; };
    ::System::Void KKHOMFOPFJA(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAJBDLAOBPF_KKHOMFOPFJA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAJBDLAOBPF_KKHOMFOPFJA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KKHOMFOPFJA(::RPG::GameCore::GameEntity* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_EOGIPEEFJGE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EOGIPEEFJGE { static constexpr ::std::uintptr_t rva = 0xD532FB0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "EOGIPEEFJGE"; using Fn = Fn_EOGIPEEFJGE; };
    ::System::Boolean EOGIPEEFJGE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAJBDLAOBPF_EOGIPEEFJGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAJBDLAOBPF_EOGIPEEFJGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_EOGIPEEFJGE() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_GNHIMAJIIPK = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_GNHIMAJIIPK { static constexpr ::std::uintptr_t rva = 0xD532FF0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "GNHIMAJIIPK"; using Fn = Fn_GNHIMAJIIPK; };
    ::UnityEngine::RectTransform* GNHIMAJIIPK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAJBDLAOBPF_GNHIMAJIIPK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAJBDLAOBPF_GNHIMAJIIPK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::RectTransform* CallVirtual_GNHIMAJIIPK() {
        return ::unitysdk::invoke_virtual<::UnityEngine::RectTransform*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_ODGLEFLLDPI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ODGLEFLLDPI { static constexpr ::std::uintptr_t rva = 0xD533030u; static constexpr int slot = 14; static constexpr ::std::string_view name = "ODGLEFLLDPI"; using Fn = Fn_ODGLEFLLDPI; };
    ::System::Boolean ODGLEFLLDPI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAJBDLAOBPF_ODGLEFLLDPI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAJBDLAOBPF_ODGLEFLLDPI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ODGLEFLLDPI() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_LMDDJLGDPNP = ::System::Void (*)(void*, ::NMNIJNNFPGP*, const ::MethodInfo*);
    struct Hook_LMDDJLGDPNP { static constexpr ::std::uintptr_t rva = 0xD533070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMDDJLGDPNP"; using Fn = Fn_LMDDJLGDPNP; };
    ::System::Void LMDDJLGDPNP(::NMNIJNNFPGP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAJBDLAOBPF_LMDDJLGDPNP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NMNIJNNFPGP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAJBDLAOBPF_LMDDJLGDPNP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CAJBDLAOBPF) == 0x38, "CAJBDLAOBPF size mismatch");
static_assert(offsetof(CAJBDLAOBPF, JDIDAGMBKEL) == 0x10, "CAJBDLAOBPF.JDIDAGMBKEL offset mismatch");
static_assert(offsetof(CAJBDLAOBPF, FMEOBOJJHMH) == 0x18, "CAJBDLAOBPF.FMEOBOJJHMH offset mismatch");
static_assert(offsetof(CAJBDLAOBPF, OCOIDGHBAEH) == 0x20, "CAJBDLAOBPF.OCOIDGHBAEH offset mismatch");
static_assert(offsetof(CAJBDLAOBPF, MCCPCDDJOLC) == 0x28, "CAJBDLAOBPF.MCCPCDDJOLC offset mismatch");
static_assert(offsetof(CAJBDLAOBPF, ACAPCHBDIBF) == 0x30, "CAJBDLAOBPF.ACAPCHBDIBF offset mismatch");
static_assert(offsetof(CAJBDLAOBPF, FHBNNGCEPFD) == 0x32, "CAJBDLAOBPF.FHBNNGCEPFD offset mismatch");
static_assert(offsetof(CAJBDLAOBPF, PCLAGGCBHBO) == 0x34, "CAJBDLAOBPF.PCLAGGCBHBO offset mismatch");
static_assert(offsetof(CAJBDLAOBPF, HAECKDHIFMM) == 0x36, "CAJBDLAOBPF.HAECKDHIFMM offset mismatch");
UNITYSDK_DIAG_POP
