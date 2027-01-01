#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cn/CNGABNLLLPO.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define CLKDGILIGID_CTOR_OFFSET UNITYSDK_OFFSET(0xED602D0)
#define CLKDGILIGID_PEHEAHBCCAE_OFFSET UNITYSDK_OFFSET(0xED5FB10)
#define CLKDGILIGID_BAIJAHIIOOK_OFFSET UNITYSDK_OFFSET(0xED5FCB0)
#define CLKDGILIGID_ICMDFJKCFBC_OFFSET UNITYSDK_OFFSET(0xED5FB60)
#define CLKDGILIGID_NNFIBBIGGEB_OFFSET UNITYSDK_OFFSET(0xED5FDA0)
#define CLKDGILIGID_IHFFNGOCJGI_OFFSET UNITYSDK_OFFSET(0xED5FFB0)
#define CLKDGILIGID_LLPOEBIJJEK_OFFSET UNITYSDK_OFFSET(0xED60070)
#define CLKDGILIGID_HICNMKGDJJL_OFFSET UNITYSDK_OFFSET(0xED60110)
#define CLKDGILIGID_CNEPBGKAIBM_OFFSET UNITYSDK_OFFSET(0xED60170)
#define CLKDGILIGID_NCKICPBOBKH_OFFSET UNITYSDK_OFFSET(0xED5FE70)
#define CLKDGILIGID_ANCPCCBKFMM_OFFSET UNITYSDK_OFFSET(0xED60230)
#define CLKDGILIGID_GET_CONTENTSCALE_OFFSET UNITYSDK_OFFSET(0xED602B0)
#define CLKDGILIGID_SET_CONTENTSCALE_OFFSET UNITYSDK_OFFSET(0xED602C0)

namespace offsets {
struct CLKDGILIGID_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71476u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GKBJAMOLIMB = 0x20u;
    static constexpr ::std::size_t kField_ALHEILAGKFE = 0x28u;
    static constexpr ::std::size_t kField_m_ContentScale_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_MADFNCICMLL = 0x30u;
    static constexpr ::std::size_t kField_LDCOGGFGCDD = 0x38u;
    static constexpr ::std::size_t kField_BKDAJMLLCAB = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED602D0u;
    static constexpr ::std::uintptr_t kRva_PEHEAHBCCAE = 0xED5FB10u;
    static constexpr int kSlot_PEHEAHBCCAE = 13;
    static constexpr ::std::uintptr_t kRva_BAIJAHIIOOK = 0xED5FCB0u;
    static constexpr int kSlot_BAIJAHIIOOK = 14;
    static constexpr ::std::uintptr_t kRva_ICMDFJKCFBC = 0xED5FB60u;
    static constexpr ::std::uintptr_t kRva_NNFIBBIGGEB = 0xED5FDA0u;
    static constexpr ::std::uintptr_t kRva_IHFFNGOCJGI = 0xED5FFB0u;
    static constexpr ::std::uintptr_t kRva_LLPOEBIJJEK = 0xED60070u;
    static constexpr ::std::uintptr_t kRva_HICNMKGDJJL = 0xED60110u;
    static constexpr ::std::uintptr_t kRva_CNEPBGKAIBM = 0xED60170u;
    static constexpr ::std::uintptr_t kRva_NCKICPBOBKH = 0xED5FE70u;
    static constexpr int kSlot_NCKICPBOBKH = 9;
    static constexpr ::std::uintptr_t kRva_ANCPCCBKFMM = 0xED60230u;
    static constexpr ::std::uintptr_t kRva_get_ContentScale = 0xED602B0u;
    static constexpr int kSlot_get_ContentScale = 10;
    static constexpr ::std::uintptr_t kRva_set_ContentScale = 0xED602C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CLKDGILIGID_TypeDefinitionIndex = 71476u;
#pragma pack(push, 1)
class CLKDGILIGID : public ::CNGABNLLLPO {
public:
    ::UnityEngine::Vector2 GKBJAMOLIMB; // 0x20
    ::System::Single ALHEILAGKFE; // 0x28
    ::System::Single m_ContentScale_k_u_BackingField; // 0x2C
    ::UnityEngine::Vector2 MADFNCICMLL; // 0x30
    ::UnityEngine::Vector2 LDCOGGFGCDD; // 0x38
    ::UnityEngine::Vector2 BKDAJMLLCAB; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED602D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLKDGILIGID_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLKDGILIGID_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PEHEAHBCCAE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PEHEAHBCCAE { static constexpr ::std::uintptr_t rva = 0xED5FB10u; static constexpr int slot = 13; static constexpr ::std::string_view name = "PEHEAHBCCAE"; using Fn = Fn_PEHEAHBCCAE; };
    ::System::Void PEHEAHBCCAE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLKDGILIGID_PEHEAHBCCAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLKDGILIGID_PEHEAHBCCAE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PEHEAHBCCAE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_BAIJAHIIOOK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BAIJAHIIOOK { static constexpr ::std::uintptr_t rva = 0xED5FCB0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "BAIJAHIIOOK"; using Fn = Fn_BAIJAHIIOOK; };
    ::System::Void BAIJAHIIOOK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLKDGILIGID_BAIJAHIIOOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLKDGILIGID_BAIJAHIIOOK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_BAIJAHIIOOK() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_ICMDFJKCFBC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ICMDFJKCFBC { static constexpr ::std::uintptr_t rva = 0xED5FB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICMDFJKCFBC"; using Fn = Fn_ICMDFJKCFBC; };
    ::System::Void ICMDFJKCFBC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLKDGILIGID_ICMDFJKCFBC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLKDGILIGID_ICMDFJKCFBC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NNFIBBIGGEB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NNFIBBIGGEB { static constexpr ::std::uintptr_t rva = 0xED5FDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNFIBBIGGEB"; using Fn = Fn_NNFIBBIGGEB; };
    ::System::Void NNFIBBIGGEB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLKDGILIGID_NNFIBBIGGEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLKDGILIGID_NNFIBBIGGEB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IHFFNGOCJGI = ::CDMKKCHJKLE* (*)(void*, const ::MethodInfo*);
    struct Hook_IHFFNGOCJGI { static constexpr ::std::uintptr_t rva = 0xED5FFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHFFNGOCJGI"; using Fn = Fn_IHFFNGOCJGI; };
    ::CDMKKCHJKLE* IHFFNGOCJGI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLKDGILIGID_IHFFNGOCJGI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CDMKKCHJKLE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLKDGILIGID_IHFFNGOCJGI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LLPOEBIJJEK = ::UnityEngine::Rect (*)(void*, const ::MethodInfo*);
    struct Hook_LLPOEBIJJEK { static constexpr ::std::uintptr_t rva = 0xED60070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLPOEBIJJEK"; using Fn = Fn_LLPOEBIJJEK; };
    ::UnityEngine::Rect LLPOEBIJJEK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLKDGILIGID_LLPOEBIJJEK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLKDGILIGID_LLPOEBIJJEK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HICNMKGDJJL = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_HICNMKGDJJL { static constexpr ::std::uintptr_t rva = 0xED60110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HICNMKGDJJL"; using Fn = Fn_HICNMKGDJJL; };
    ::System::Single HICNMKGDJJL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLKDGILIGID_HICNMKGDJJL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLKDGILIGID_HICNMKGDJJL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CNEPBGKAIBM = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_CNEPBGKAIBM { static constexpr ::std::uintptr_t rva = 0xED60170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNEPBGKAIBM"; using Fn = Fn_CNEPBGKAIBM; };
    ::System::Single CNEPBGKAIBM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLKDGILIGID_CNEPBGKAIBM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLKDGILIGID_CNEPBGKAIBM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NCKICPBOBKH = ::UnityEngine::Rect (*)(void*, const ::MethodInfo*);
    struct Hook_NCKICPBOBKH { static constexpr ::std::uintptr_t rva = 0xED5FE70u; static constexpr int slot = 9; static constexpr ::std::string_view name = "NCKICPBOBKH"; using Fn = Fn_NCKICPBOBKH; };
    ::UnityEngine::Rect NCKICPBOBKH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLKDGILIGID_NCKICPBOBKH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLKDGILIGID_NCKICPBOBKH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Rect CallVirtual_NCKICPBOBKH() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Rect>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_ANCPCCBKFMM = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_ANCPCCBKFMM { static constexpr ::std::uintptr_t rva = 0xED60230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANCPCCBKFMM"; using Fn = Fn_ANCPCCBKFMM; };
    ::UnityEngine::Vector2 ANCPCCBKFMM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLKDGILIGID_ANCPCCBKFMM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLKDGILIGID_ANCPCCBKFMM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ContentScale = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContentScale { static constexpr ::std::uintptr_t rva = 0xED602B0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_ContentScale"; using Fn = Fn_get_ContentScale; };
    ::System::Single get_ContentScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLKDGILIGID_GET_CONTENTSCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLKDGILIGID_GET_CONTENTSCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_ContentScale() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_set_ContentScale = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_ContentScale { static constexpr ::std::uintptr_t rva = 0xED602C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ContentScale"; using Fn = Fn_set_ContentScale; };
    ::System::Void set_ContentScale(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLKDGILIGID_SET_CONTENTSCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLKDGILIGID_SET_CONTENTSCALE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CLKDGILIGID) == 0x48, "CLKDGILIGID size mismatch");
static_assert(offsetof(CLKDGILIGID, GKBJAMOLIMB) == 0x20, "CLKDGILIGID.GKBJAMOLIMB offset mismatch");
static_assert(offsetof(CLKDGILIGID, ALHEILAGKFE) == 0x28, "CLKDGILIGID.ALHEILAGKFE offset mismatch");
static_assert(offsetof(CLKDGILIGID, m_ContentScale_k_u_BackingField) == 0x2C, "CLKDGILIGID.m_ContentScale_k_u_BackingField offset mismatch");
static_assert(offsetof(CLKDGILIGID, MADFNCICMLL) == 0x30, "CLKDGILIGID.MADFNCICMLL offset mismatch");
static_assert(offsetof(CLKDGILIGID, LDCOGGFGCDD) == 0x38, "CLKDGILIGID.LDCOGGFGCDD offset mismatch");
static_assert(offsetof(CLKDGILIGID, BKDAJMLLCAB) == 0x40, "CLKDGILIGID.BKDAJMLLCAB offset mismatch");
UNITYSDK_DIAG_POP
