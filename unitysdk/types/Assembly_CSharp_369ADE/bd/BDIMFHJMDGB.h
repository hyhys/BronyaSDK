#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kh/KHAKCLAJLOB.h"

#define BDIMFHJMDGB_CTOR_OFFSET UNITYSDK_OFFSET(0xBB2FA80)
#define BDIMFHJMDGB_DHBFCHLKMHP_OFFSET UNITYSDK_OFFSET(0xBB2F480)
#define BDIMFHJMDGB_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xBB2F4D0)
#define BDIMFHJMDGB_EPNKLHCHFIH_OFFSET UNITYSDK_OFFSET(0xBB2F5E0)
#define BDIMFHJMDGB_ODBJPBFIHPE_OFFSET UNITYSDK_OFFSET(0xBB2F730)
#define BDIMFHJMDGB_GHCCIKMJCMF_OFFSET UNITYSDK_OFFSET(0xBB2F8C0)
#define BDIMFHJMDGB_GDHBCIABMDB_OFFSET UNITYSDK_OFFSET(0xBB2F780)
#define BDIMFHJMDGB_ADJNLJABDDE_OFFSET UNITYSDK_OFFSET(0xBB2F910)
#define BDIMFHJMDGB_INIT_B_1_0_OFFSET UNITYSDK_OFFSET(0xBB2FAA0)

namespace offsets {
struct BDIMFHJMDGB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51245u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LMPMAFAMOLM = 0x70u;
    static constexpr ::std::size_t kField_EKNJLLJKOIH = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBB2FA80u;
    static constexpr ::std::uintptr_t kRva_DHBFCHLKMHP = 0xBB2F480u;
    static constexpr int kSlot_DHBFCHLKMHP = 16;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xBB2F4D0u;
    static constexpr int kSlot_KPJGDHLENIP = 6;
    static constexpr ::std::uintptr_t kRva_EPNKLHCHFIH = 0xBB2F5E0u;
    static constexpr int kSlot_EPNKLHCHFIH = 7;
    static constexpr ::std::uintptr_t kRva_ODBJPBFIHPE = 0xBB2F730u;
    static constexpr ::std::uintptr_t kRva_GHCCIKMJCMF = 0xBB2F8C0u;
    static constexpr ::std::uintptr_t kRva_GDHBCIABMDB = 0xBB2F780u;
    static constexpr ::std::uintptr_t kRva_ADJNLJABDDE = 0xBB2F910u;
    static constexpr ::std::uintptr_t kRva_m_Init_b_u_1_0 = 0xBB2FAA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BDIMFHJMDGB_TypeDefinitionIndex = 51245u;
#pragma pack(push, 1)
class BDIMFHJMDGB : public ::KHAKCLAJLOB {
public:
    ::JDLBJEFHFPK* LMPMAFAMOLM; // 0x70
    ::EBHAGMBDAAD* EKNJLLJKOIH; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBB2FA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDIMFHJMDGB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDIMFHJMDGB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DHBFCHLKMHP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DHBFCHLKMHP { static constexpr ::std::uintptr_t rva = 0xBB2F480u; static constexpr int slot = 16; static constexpr ::std::string_view name = "DHBFCHLKMHP"; using Fn = Fn_DHBFCHLKMHP; };
    ::System::Void DHBFCHLKMHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDIMFHJMDGB_DHBFCHLKMHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDIMFHJMDGB_DHBFCHLKMHP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DHBFCHLKMHP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xBB2F4D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDIMFHJMDGB_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDIMFHJMDGB_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_EPNKLHCHFIH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EPNKLHCHFIH { static constexpr ::std::uintptr_t rva = 0xBB2F5E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "EPNKLHCHFIH"; using Fn = Fn_EPNKLHCHFIH; };
    ::System::Void EPNKLHCHFIH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDIMFHJMDGB_EPNKLHCHFIH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDIMFHJMDGB_EPNKLHCHFIH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_EPNKLHCHFIH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_ODBJPBFIHPE = ::System::Void (*)(void*, ::GGJFAFONDHN*, const ::MethodInfo*);
    struct Hook_ODBJPBFIHPE { static constexpr ::std::uintptr_t rva = 0xBB2F730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODBJPBFIHPE"; using Fn = Fn_ODBJPBFIHPE; };
    ::System::Void ODBJPBFIHPE(::GGJFAFONDHN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDIMFHJMDGB_ODBJPBFIHPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GGJFAFONDHN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDIMFHJMDGB_ODBJPBFIHPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GHCCIKMJCMF = ::System::Void (*)(void*, ::GGJFAFONDHN*, const ::MethodInfo*);
    struct Hook_GHCCIKMJCMF { static constexpr ::std::uintptr_t rva = 0xBB2F8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHCCIKMJCMF"; using Fn = Fn_GHCCIKMJCMF; };
    ::System::Void GHCCIKMJCMF(::GGJFAFONDHN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDIMFHJMDGB_GHCCIKMJCMF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GGJFAFONDHN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDIMFHJMDGB_GHCCIKMJCMF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GDHBCIABMDB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GDHBCIABMDB { static constexpr ::std::uintptr_t rva = 0xBB2F780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GDHBCIABMDB"; using Fn = Fn_GDHBCIABMDB; };
    ::System::Void GDHBCIABMDB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDIMFHJMDGB_GDHBCIABMDB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDIMFHJMDGB_GDHBCIABMDB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ADJNLJABDDE = ::System::Void (*)(void*, ::HGEGFCADEEC*, const ::MethodInfo*);
    struct Hook_ADJNLJABDDE { static constexpr ::std::uintptr_t rva = 0xBB2F910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADJNLJABDDE"; using Fn = Fn_ADJNLJABDDE; };
    ::System::Void ADJNLJABDDE(::HGEGFCADEEC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDIMFHJMDGB_ADJNLJABDDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGEGFCADEEC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDIMFHJMDGB_ADJNLJABDDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Init_b_u_1_0 = ::System::Void (*)(void*, ::GGJFAFONDHN*, const ::MethodInfo*);
    struct Hook_m_Init_b_u_1_0 { static constexpr ::std::uintptr_t rva = 0xBB2FAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Init>b__1_0"; using Fn = Fn_m_Init_b_u_1_0; };
    ::System::Void m_Init_b_u_1_0(::GGJFAFONDHN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDIMFHJMDGB_INIT_B_1_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GGJFAFONDHN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDIMFHJMDGB_INIT_B_1_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BDIMFHJMDGB) == 0x80, "BDIMFHJMDGB size mismatch");
static_assert(offsetof(BDIMFHJMDGB, LMPMAFAMOLM) == 0x70, "BDIMFHJMDGB.LMPMAFAMOLM offset mismatch");
static_assert(offsetof(BDIMFHJMDGB, EKNJLLJKOIH) == 0x78, "BDIMFHJMDGB.EKNJLLJKOIH offset mismatch");
UNITYSDK_DIAG_POP
