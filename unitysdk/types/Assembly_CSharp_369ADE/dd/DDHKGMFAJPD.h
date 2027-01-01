#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define DDHKGMFAJPD_CTOR_OFFSET UNITYSDK_OFFSET(0xFB65800)
#define DDHKGMFAJPD_JGJKBLPAPEJ_OFFSET UNITYSDK_OFFSET(0xFB656B0)
#define DDHKGMFAJPD_ADFPLKMJNIB_OFFSET UNITYSDK_OFFSET(0xFB656F0)
#define DDHKGMFAJPD_LNDHJHFMPIC_OFFSET UNITYSDK_OFFSET(0xFB65700)
#define DDHKGMFAJPD_EDDBBCIMLBE_OFFSET UNITYSDK_OFFSET(0xFB65A50)
#define DDHKGMFAJPD_KJDAEEEALII_OFFSET UNITYSDK_OFFSET(0xFB65A60)
#define DDHKGMFAJPD_EMNCFEHPIAG_OFFSET UNITYSDK_OFFSET(0xFB65A70)
#define DDHKGMFAJPD_KGCEMNCDIBM_OFFSET UNITYSDK_OFFSET(0xFB65A80)
#define DDHKGMFAJPD_BGLHJFEJAKH_OFFSET UNITYSDK_OFFSET(0xFB65A90)
#define DDHKGMFAJPD_FLGICHHFDPH_OFFSET UNITYSDK_OFFSET(0xFB65AA0)
#define DDHKGMFAJPD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xFB65AB0)
#define DDHKGMFAJPD_BINDLOCKEDSTATE_B_12_0_OFFSET UNITYSDK_OFFSET(0xFB65CE0)

namespace offsets {
struct DDHKGMFAJPD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87980u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FIICABOKJEC = 0x10u;
    static constexpr ::std::size_t kField_DFCELAPKGIB = 0x18u;
    static constexpr ::std::size_t kField_AFPFPECLGPG = 0x20u;
    static constexpr ::std::size_t kField_NDKFOEHAIED = 0x28u;
    static constexpr ::std::size_t kField_FOLDPNIGGJJ = 0x30u;
    static constexpr ::std::size_t kField_JBKGFFHMPJI = 0x38u;
    static constexpr ::std::size_t kField_DONBGGEGBKK = 0x40u;
    static constexpr ::std::size_t kField_INJJGMIGFFD = 0x48u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFB65800u;
    static constexpr ::std::uintptr_t kRva_JGJKBLPAPEJ = 0xFB656B0u;
    static constexpr ::std::uintptr_t kRva_ADFPLKMJNIB = 0xFB656F0u;
    static constexpr ::std::uintptr_t kRva_LNDHJHFMPIC = 0xFB65700u;
    static constexpr ::std::uintptr_t kRva_EDDBBCIMLBE = 0xFB65A50u;
    static constexpr int kSlot_EDDBBCIMLBE = 4;
    static constexpr ::std::uintptr_t kRva_KJDAEEEALII = 0xFB65A60u;
    static constexpr int kSlot_KJDAEEEALII = 5;
    static constexpr ::std::uintptr_t kRva_EMNCFEHPIAG = 0xFB65A70u;
    static constexpr int kSlot_EMNCFEHPIAG = 6;
    static constexpr ::std::uintptr_t kRva_KGCEMNCDIBM = 0xFB65A80u;
    static constexpr int kSlot_KGCEMNCDIBM = 7;
    static constexpr ::std::uintptr_t kRva_BGLHJFEJAKH = 0xFB65A90u;
    static constexpr int kSlot_BGLHJFEJAKH = 8;
    static constexpr ::std::uintptr_t kRva_FLGICHHFDPH = 0xFB65AA0u;
    static constexpr int kSlot_FLGICHHFDPH = 9;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xFB65AB0u;
    static constexpr int kSlot_Dispose = 10;
    static constexpr ::std::uintptr_t kRva_u_u_BindLockedState_b_u_12_0 = 0xFB65CE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DDHKGMFAJPD_TypeDefinitionIndex = 87980u;
#pragma pack(push, 1)
class DDHKGMFAJPD : public ::Il2CppObject {
public:
    ::System::IDisposable* FIICABOKJEC; // 0x10
    ::Il2CppObject* DFCELAPKGIB; // 0x18
    ::Il2CppObject* AFPFPECLGPG; // 0x20
    ::Il2CppObject* NDKFOEHAIED; // 0x28
    ::Il2CppObject* FOLDPNIGGJJ; // 0x30
    ::Il2CppObject* JBKGFFHMPJI; // 0x38
    ::Il2CppObject* DONBGGEGBKK; // 0x40
    ::Il2CppObject* INJJGMIGFFD; // 0x48
    ::System::Boolean GFAMGLFOMGI; // 0x50
    ::std::uint8_t _tail_pad_0x51[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFB65800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDHKGMFAJPD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDHKGMFAJPD_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JGJKBLPAPEJ = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_JGJKBLPAPEJ { static constexpr ::std::uintptr_t rva = 0xFB656B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGJKBLPAPEJ"; using Fn = Fn_JGJKBLPAPEJ; };
    ::Il2CppObject* JGJKBLPAPEJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDHKGMFAJPD_JGJKBLPAPEJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDHKGMFAJPD_JGJKBLPAPEJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ADFPLKMJNIB = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ADFPLKMJNIB { static constexpr ::std::uintptr_t rva = 0xFB656F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADFPLKMJNIB"; using Fn = Fn_ADFPLKMJNIB; };
    ::System::Void ADFPLKMJNIB(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDHKGMFAJPD_ADFPLKMJNIB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDHKGMFAJPD_ADFPLKMJNIB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LNDHJHFMPIC = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LNDHJHFMPIC { static constexpr ::std::uintptr_t rva = 0xFB65700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNDHJHFMPIC"; using Fn = Fn_LNDHJHFMPIC; };
    ::System::Void LNDHJHFMPIC(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDHKGMFAJPD_LNDHJHFMPIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDHKGMFAJPD_LNDHJHFMPIC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EDDBBCIMLBE = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_EDDBBCIMLBE { static constexpr ::std::uintptr_t rva = 0xFB65A50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "EDDBBCIMLBE"; using Fn = Fn_EDDBBCIMLBE; };
    ::Il2CppObject* EDDBBCIMLBE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDHKGMFAJPD_EDDBBCIMLBE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDHKGMFAJPD_EDDBBCIMLBE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_EDDBBCIMLBE() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KJDAEEEALII = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_KJDAEEEALII { static constexpr ::std::uintptr_t rva = 0xFB65A60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KJDAEEEALII"; using Fn = Fn_KJDAEEEALII; };
    ::Il2CppObject* KJDAEEEALII(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDHKGMFAJPD_KJDAEEEALII_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDHKGMFAJPD_KJDAEEEALII_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_KJDAEEEALII() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_EMNCFEHPIAG = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_EMNCFEHPIAG { static constexpr ::std::uintptr_t rva = 0xFB65A70u; static constexpr int slot = 6; static constexpr ::std::string_view name = "EMNCFEHPIAG"; using Fn = Fn_EMNCFEHPIAG; };
    ::Il2CppObject* EMNCFEHPIAG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDHKGMFAJPD_EMNCFEHPIAG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDHKGMFAJPD_EMNCFEHPIAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_EMNCFEHPIAG() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_KGCEMNCDIBM = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_KGCEMNCDIBM { static constexpr ::std::uintptr_t rva = 0xFB65A80u; static constexpr int slot = 7; static constexpr ::std::string_view name = "KGCEMNCDIBM"; using Fn = Fn_KGCEMNCDIBM; };
    ::Il2CppObject* KGCEMNCDIBM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDHKGMFAJPD_KGCEMNCDIBM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDHKGMFAJPD_KGCEMNCDIBM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_KGCEMNCDIBM() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_BGLHJFEJAKH = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_BGLHJFEJAKH { static constexpr ::std::uintptr_t rva = 0xFB65A90u; static constexpr int slot = 8; static constexpr ::std::string_view name = "BGLHJFEJAKH"; using Fn = Fn_BGLHJFEJAKH; };
    ::Il2CppObject* BGLHJFEJAKH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDHKGMFAJPD_BGLHJFEJAKH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDHKGMFAJPD_BGLHJFEJAKH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_BGLHJFEJAKH() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_FLGICHHFDPH = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_FLGICHHFDPH { static constexpr ::std::uintptr_t rva = 0xFB65AA0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "FLGICHHFDPH"; using Fn = Fn_FLGICHHFDPH; };
    ::Il2CppObject* FLGICHHFDPH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDHKGMFAJPD_FLGICHHFDPH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDHKGMFAJPD_FLGICHHFDPH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_FLGICHHFDPH() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xFB65AB0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDHKGMFAJPD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDHKGMFAJPD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_u_u_BindLockedState_b_u_12_0 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_u_u_BindLockedState_b_u_12_0 { static constexpr ::std::uintptr_t rva = 0xFB65CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_BindLockedState>b__12_0"; using Fn = Fn_u_u_BindLockedState_b_u_12_0; };
    ::System::Void u_u_BindLockedState_b_u_12_0(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDHKGMFAJPD_BINDLOCKEDSTATE_B_12_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDHKGMFAJPD_BINDLOCKEDSTATE_B_12_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DDHKGMFAJPD) == 0x58, "DDHKGMFAJPD size mismatch");
static_assert(offsetof(DDHKGMFAJPD, FIICABOKJEC) == 0x10, "DDHKGMFAJPD.FIICABOKJEC offset mismatch");
static_assert(offsetof(DDHKGMFAJPD, DFCELAPKGIB) == 0x18, "DDHKGMFAJPD.DFCELAPKGIB offset mismatch");
static_assert(offsetof(DDHKGMFAJPD, AFPFPECLGPG) == 0x20, "DDHKGMFAJPD.AFPFPECLGPG offset mismatch");
static_assert(offsetof(DDHKGMFAJPD, NDKFOEHAIED) == 0x28, "DDHKGMFAJPD.NDKFOEHAIED offset mismatch");
static_assert(offsetof(DDHKGMFAJPD, FOLDPNIGGJJ) == 0x30, "DDHKGMFAJPD.FOLDPNIGGJJ offset mismatch");
static_assert(offsetof(DDHKGMFAJPD, JBKGFFHMPJI) == 0x38, "DDHKGMFAJPD.JBKGFFHMPJI offset mismatch");
static_assert(offsetof(DDHKGMFAJPD, DONBGGEGBKK) == 0x40, "DDHKGMFAJPD.DONBGGEGBKK offset mismatch");
static_assert(offsetof(DDHKGMFAJPD, INJJGMIGFFD) == 0x48, "DDHKGMFAJPD.INJJGMIGFFD offset mismatch");
static_assert(offsetof(DDHKGMFAJPD, GFAMGLFOMGI) == 0x50, "DDHKGMFAJPD.GFAMGLFOMGI offset mismatch");
UNITYSDK_DIAG_POP
