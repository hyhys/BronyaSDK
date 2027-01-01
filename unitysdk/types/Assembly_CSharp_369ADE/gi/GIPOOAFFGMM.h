#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGKFNIEJGLM.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StageType.h"

#define GIPOOAFFGMM_CTOR_OFFSET UNITYSDK_OFFSET(0x174EA450)
#define GIPOOAFFGMM_BILDNHAOGBA_OFFSET UNITYSDK_OFFSET(0x174E9A90)
#define GIPOOAFFGMM_KGDIPFNECJH_OFFSET UNITYSDK_OFFSET(0x174E9BC0)
#define GIPOOAFFGMM_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0x174E9CD0)
#define GIPOOAFFGMM_INITVARONCE_OFFSET UNITYSDK_OFFSET(0x174E9E90)
#define GIPOOAFFGMM_ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0x174EA050)
#define GIPOOAFFGMM_NFPHAJMIOIE_OFFSET UNITYSDK_OFFSET(0x174EA0D0)
#define GIPOOAFFGMM_PGIJAGHKJLN_OFFSET UNITYSDK_OFFSET(0x174EA110)
#define GIPOOAFFGMM_BOPCPAJLFDL_OFFSET UNITYSDK_OFFSET(0x174EA1A0)
#define GIPOOAFFGMM_LEOBKLCBGLL_OFFSET UNITYSDK_OFFSET(0x174EA360)

namespace offsets {
struct GIPOOAFFGMM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75302u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CDMFHPLLFEC = 0x68u;
    static constexpr ::std::size_t kField_PKNCJCNIICJ = 0x70u;
    static constexpr ::std::size_t kField_EMEAEHDCJAF = 0x78u;
    static constexpr ::std::size_t kField_CKPCDFOHJIE = 0x80u;
    static constexpr ::std::size_t kField_DNJLAHPLLFB = 0x88u;
    static constexpr ::std::size_t kField_LFJEGJMCEBD = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174EA450u;
    static constexpr ::std::uintptr_t kRva_BILDNHAOGBA = 0x174E9A90u;
    static constexpr ::std::uintptr_t kRva_KGDIPFNECJH = 0x174E9BC0u;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0x174E9CD0u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_m_InitVarOnce = 0x174E9E90u;
    static constexpr int kSlot_m_InitVarOnce = 8;
    static constexpr ::std::uintptr_t kRva_m_OnInitParams = 0x174EA050u;
    static constexpr int kSlot_m_OnInitParams = 9;
    static constexpr ::std::uintptr_t kRva_NFPHAJMIOIE = 0x174EA0D0u;
    static constexpr ::std::uintptr_t kRva_PGIJAGHKJLN = 0x174EA110u;
    static constexpr ::std::uintptr_t kRva_BOPCPAJLFDL = 0x174EA1A0u;
    static constexpr ::std::uintptr_t kRva_LEOBKLCBGLL = 0x174EA360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GIPOOAFFGMM_TypeDefinitionIndex = 75302u;
#pragma pack(push, 1)
class GIPOOAFFGMM : public ::FMPCODLIOLG {
public:
    using JFJJLFAAFLL = ::GIPOOAFFGMM__JFJJLFAAFLL;
    using GKCCKNDCCCA = ::GIPOOAFFGMM__GKCCKNDCCCA;
    using u_u_O = ::GIPOOAFFGMM__u_u_O;
    using u_u_c = ::GIPOOAFFGMM__u_u_c;
    ::KOAOAKKCCPK* CDMFHPLLFEC; // 0x68
    ::Il2CppList<::DFLJJBDNMCJ*>* PKNCJCNIICJ; // 0x70
    ::AFOPMEOBPCM* EMEAEHDCJAF; // 0x78
    ::RPG::GameCore::BattleInstance* CKPCDFOHJIE; // 0x80
    ::Il2CppArray<::GIPOOAFFGMM__GKCCKNDCCCA*>* DNJLAHPLLFB; // 0x88
    ::RPG::GameCore::StageType LFJEGJMCEBD; // 0x90
    ::std::uint8_t _tail_pad_0x94[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174EA450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIPOOAFFGMM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIPOOAFFGMM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BILDNHAOGBA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BILDNHAOGBA { static constexpr ::std::uintptr_t rva = 0x174E9A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BILDNHAOGBA"; using Fn = Fn_BILDNHAOGBA; };
    ::System::Boolean BILDNHAOGBA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIPOOAFFGMM_BILDNHAOGBA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIPOOAFFGMM_BILDNHAOGBA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KGDIPFNECJH = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KGDIPFNECJH { static constexpr ::std::uintptr_t rva = 0x174E9BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGDIPFNECJH"; using Fn = Fn_KGDIPFNECJH; };
    ::System::Void KGDIPFNECJH(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIPOOAFFGMM_KGDIPFNECJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIPOOAFFGMM_KGDIPFNECJH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0x174E9CD0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIPOOAFFGMM_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIPOOAFFGMM_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_InitVarOnce = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitVarOnce { static constexpr ::std::uintptr_t rva = 0x174E9E90u; static constexpr int slot = 8; static constexpr ::std::string_view name = "_InitVarOnce"; using Fn = Fn_m_InitVarOnce; };
    ::System::Void m_InitVarOnce(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIPOOAFFGMM_INITVARONCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIPOOAFFGMM_INITVARONCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_InitVarOnce() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_OnInitParams = ::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*);
    struct Hook_m_OnInitParams { static constexpr ::std::uintptr_t rva = 0x174EA050u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitParams"; using Fn = Fn_m_OnInitParams; };
    ::System::Void m_OnInitParams(::IGKFNIEJGLM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIPOOAFFGMM_ONINITPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIPOOAFFGMM_ONINITPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitParams(::IGKFNIEJGLM a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_NFPHAJMIOIE = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_NFPHAJMIOIE { static constexpr ::std::uintptr_t rva = 0x174EA0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFPHAJMIOIE"; using Fn = Fn_NFPHAJMIOIE; };
    static ::System::Boolean NFPHAJMIOIE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIPOOAFFGMM_NFPHAJMIOIE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIPOOAFFGMM_NFPHAJMIOIE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_PGIJAGHKJLN = ::FMPCODLIOLG* (*)(::GIPOOAFFGMM*, const ::MethodInfo*);
    struct Hook_PGIJAGHKJLN { static constexpr ::std::uintptr_t rva = 0x174EA110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGIJAGHKJLN"; using Fn = Fn_PGIJAGHKJLN; };
    static ::FMPCODLIOLG* PGIJAGHKJLN(::GIPOOAFFGMM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIPOOAFFGMM_PGIJAGHKJLN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FMPCODLIOLG* (*)(::GIPOOAFFGMM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIPOOAFFGMM_PGIJAGHKJLN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BOPCPAJLFDL = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_BOPCPAJLFDL { static constexpr ::std::uintptr_t rva = 0x174EA1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOPCPAJLFDL"; using Fn = Fn_BOPCPAJLFDL; };
    static ::System::Boolean BOPCPAJLFDL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIPOOAFFGMM_BOPCPAJLFDL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIPOOAFFGMM_BOPCPAJLFDL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_LEOBKLCBGLL = ::FMPCODLIOLG* (*)(::GIPOOAFFGMM*, const ::MethodInfo*);
    struct Hook_LEOBKLCBGLL { static constexpr ::std::uintptr_t rva = 0x174EA360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEOBKLCBGLL"; using Fn = Fn_LEOBKLCBGLL; };
    static ::FMPCODLIOLG* LEOBKLCBGLL(::GIPOOAFFGMM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIPOOAFFGMM_LEOBKLCBGLL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FMPCODLIOLG* (*)(::GIPOOAFFGMM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIPOOAFFGMM_LEOBKLCBGLL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GIPOOAFFGMM) == 0x98, "GIPOOAFFGMM size mismatch");
static_assert(offsetof(GIPOOAFFGMM, CDMFHPLLFEC) == 0x68, "GIPOOAFFGMM.CDMFHPLLFEC offset mismatch");
static_assert(offsetof(GIPOOAFFGMM, PKNCJCNIICJ) == 0x70, "GIPOOAFFGMM.PKNCJCNIICJ offset mismatch");
static_assert(offsetof(GIPOOAFFGMM, EMEAEHDCJAF) == 0x78, "GIPOOAFFGMM.EMEAEHDCJAF offset mismatch");
static_assert(offsetof(GIPOOAFFGMM, CKPCDFOHJIE) == 0x80, "GIPOOAFFGMM.CKPCDFOHJIE offset mismatch");
static_assert(offsetof(GIPOOAFFGMM, DNJLAHPLLFB) == 0x88, "GIPOOAFFGMM.DNJLAHPLLFB offset mismatch");
static_assert(offsetof(GIPOOAFFGMM, LFJEGJMCEBD) == 0x90, "GIPOOAFFGMM.LFJEGJMCEBD offset mismatch");
UNITYSDK_DIAG_POP
