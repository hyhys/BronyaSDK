#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/mm/MMHKHFAEOAD.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define GFACMJOEDGH_CTOR_OFFSET UNITYSDK_OFFSET(0x1EABC980)
#define GFACMJOEDGH_CAKFOPJJKLO_OFFSET UNITYSDK_OFFSET(0x1EABB840)
#define GFACMJOEDGH_NLKFNJLMJCD_OFFSET UNITYSDK_OFFSET(0x1EABBA30)
#define GFACMJOEDGH_DOAGLLJAIDF_OFFSET UNITYSDK_OFFSET(0x1EABBC70)
#define GFACMJOEDGH_FDKFBFELNBK_OFFSET UNITYSDK_OFFSET(0x1EABBDF0)
#define GFACMJOEDGH_PGIAFDBMMIO_OFFSET UNITYSDK_OFFSET(0x1EABB910)
#define GFACMJOEDGH_IHHMBDIAKMA_OFFSET UNITYSDK_OFFSET(0x1EABBEA0)
#define GFACMJOEDGH_PDFCFNOGJCF_OFFSET UNITYSDK_OFFSET(0x1EABC0C0)
#define GFACMJOEDGH_KGAHMJAMFPC_OFFSET UNITYSDK_OFFSET(0x1EABC130)
#define GFACMJOEDGH_BMGCLNNDLGC_OFFSET UNITYSDK_OFFSET(0x1EABC260)
#define GFACMJOEDGH_LOECGOEHKNH_OFFSET UNITYSDK_OFFSET(0x1EABC330)
#define GFACMJOEDGH_POJALLMFIJJ_OFFSET UNITYSDK_OFFSET(0x1EABC3A0)
#define GFACMJOEDGH_CLEAR_OFFSET UNITYSDK_OFFSET(0x1EABC400)
#define GFACMJOEDGH_ONALLOC_OFFSET UNITYSDK_OFFSET(0x1EABC8D0)
#define GFACMJOEDGH_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x1EABC940)

namespace offsets {
struct GFACMJOEDGH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44926u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BMGBOIBPGKL = 0x10u;
    static constexpr ::std::size_t kField_CAGGBOGCPHH = 0x18u;
    static constexpr ::std::size_t kField_CEHBONLFIIO = 0x20u;
    static constexpr ::std::size_t kField_HMLADPBJAMB = 0x28u;
    static constexpr ::std::size_t kField_PLFEMPPAFAB = 0x38u;
    static constexpr ::std::size_t kField_BJMHBKDMIAG = 0x39u;
    static constexpr ::std::size_t kField_FBGGLNLDMKE = 0x3Cu;
    static constexpr ::std::size_t kField_OHLPJGIECPF = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EABC980u;
    static constexpr ::std::uintptr_t kRva_CAKFOPJJKLO = 0x1EABB840u;
    static constexpr ::std::uintptr_t kRva_NLKFNJLMJCD = 0x1EABBA30u;
    static constexpr ::std::uintptr_t kRva_DOAGLLJAIDF = 0x1EABBC70u;
    static constexpr ::std::uintptr_t kRva_FDKFBFELNBK = 0x1EABBDF0u;
    static constexpr ::std::uintptr_t kRva_PGIAFDBMMIO = 0x1EABB910u;
    static constexpr ::std::uintptr_t kRva_IHHMBDIAKMA = 0x1EABBEA0u;
    static constexpr ::std::uintptr_t kRva_PDFCFNOGJCF = 0x1EABC0C0u;
    static constexpr ::std::uintptr_t kRva_KGAHMJAMFPC = 0x1EABC130u;
    static constexpr ::std::uintptr_t kRva_BMGCLNNDLGC = 0x1EABC260u;
    static constexpr ::std::uintptr_t kRva_LOECGOEHKNH = 0x1EABC330u;
    static constexpr ::std::uintptr_t kRva_POJALLMFIJJ = 0x1EABC3A0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1EABC400u;
    static constexpr int kSlot_Clear = 6;
    static constexpr ::std::uintptr_t kRva_OnAlloc = 0x1EABC8D0u;
    static constexpr int kSlot_OnAlloc = 4;
    static constexpr ::std::uintptr_t kRva_OnRecycle = 0x1EABC940u;
    static constexpr int kSlot_OnRecycle = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GFACMJOEDGH_TypeDefinitionIndex = 44926u;
#pragma pack(push, 1)
class GFACMJOEDGH : public ::Il2CppObject {
public:
    ::Il2CppObject* BMGBOIBPGKL; // 0x10
    ::Il2CppObject* CAGGBOGCPHH; // 0x18
    ::Il2CppObject* CEHBONLFIIO; // 0x20
    ::UnityEngine::Quaternion HMLADPBJAMB; // 0x28
    ::System::Boolean PLFEMPPAFAB; // 0x38
    ::System::Boolean BJMHBKDMIAG; // 0x39
    ::std::uint8_t _pad_0x3A[0x2];
    ::UnityEngine::Quaternion FBGGLNLDMKE; // 0x3C
    ::UnityEngine::Vector3 OHLPJGIECPF; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EABC980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFACMJOEDGH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFACMJOEDGH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CAKFOPJJKLO = ::System::Void (*)(void*, ::HEHPINDHNON*, ::RPG::Client::LittleGame::FiveDim::RendererMoveReason, const ::MethodInfo*);
    struct Hook_CAKFOPJJKLO { static constexpr ::std::uintptr_t rva = 0x1EABB840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CAKFOPJJKLO"; using Fn = Fn_CAKFOPJJKLO; };
    ::System::Void CAKFOPJJKLO(::HEHPINDHNON* a1, ::RPG::Client::LittleGame::FiveDim::RendererMoveReason a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFACMJOEDGH_CAKFOPJJKLO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HEHPINDHNON*, ::RPG::Client::LittleGame::FiveDim::RendererMoveReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFACMJOEDGH_CAKFOPJJKLO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NLKFNJLMJCD = ::System::Void (*)(void*, ::OJALIGLEAGK*, ::MMHKHFAEOAD, ::RPG::Client::LittleGame::FiveDim::RendererMoveReason, const ::MethodInfo*);
    struct Hook_NLKFNJLMJCD { static constexpr ::std::uintptr_t rva = 0x1EABBA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLKFNJLMJCD"; using Fn = Fn_NLKFNJLMJCD; };
    ::System::Void NLKFNJLMJCD(::OJALIGLEAGK* a1, ::MMHKHFAEOAD a2, ::RPG::Client::LittleGame::FiveDim::RendererMoveReason a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFACMJOEDGH_NLKFNJLMJCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OJALIGLEAGK*, ::MMHKHFAEOAD, ::RPG::Client::LittleGame::FiveDim::RendererMoveReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFACMJOEDGH_NLKFNJLMJCD_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DOAGLLJAIDF = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::RPG::Client::LittleGame::FiveDim::RendererMoveReason, ::MMHKHFAEOAD, const ::MethodInfo*);
    struct Hook_DOAGLLJAIDF { static constexpr ::std::uintptr_t rva = 0x1EABBC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOAGLLJAIDF"; using Fn = Fn_DOAGLLJAIDF; };
    ::System::Boolean DOAGLLJAIDF(::UnityEngine::Vector3 a1, ::RPG::Client::LittleGame::FiveDim::RendererMoveReason a2, ::MMHKHFAEOAD a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFACMJOEDGH_DOAGLLJAIDF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::RPG::Client::LittleGame::FiveDim::RendererMoveReason, ::MMHKHFAEOAD, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFACMJOEDGH_DOAGLLJAIDF_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_FDKFBFELNBK = ::System::Void (*)(void*, ::EDMFJBLKKIF*, const ::MethodInfo*);
    struct Hook_FDKFBFELNBK { static constexpr ::std::uintptr_t rva = 0x1EABBDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDKFBFELNBK"; using Fn = Fn_FDKFBFELNBK; };
    ::System::Void FDKFBFELNBK(::EDMFJBLKKIF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFACMJOEDGH_FDKFBFELNBK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EDMFJBLKKIF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFACMJOEDGH_FDKFBFELNBK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PGIAFDBMMIO = ::System::Void (*)(void*, ::RPG::Client::LittleGame::FiveDim::RendererMoveReason, const ::MethodInfo*);
    struct Hook_PGIAFDBMMIO { static constexpr ::std::uintptr_t rva = 0x1EABB910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGIAFDBMMIO"; using Fn = Fn_PGIAFDBMMIO; };
    ::System::Void PGIAFDBMMIO(::RPG::Client::LittleGame::FiveDim::RendererMoveReason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFACMJOEDGH_PGIAFDBMMIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::FiveDim::RendererMoveReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFACMJOEDGH_PGIAFDBMMIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IHHMBDIAKMA = ::System::Void (*)(void*, ::RPG::Client::LittleGame::FiveDim::RendererMoveReason, const ::MethodInfo*);
    struct Hook_IHHMBDIAKMA { static constexpr ::std::uintptr_t rva = 0x1EABBEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHHMBDIAKMA"; using Fn = Fn_IHHMBDIAKMA; };
    ::System::Void IHHMBDIAKMA(::RPG::Client::LittleGame::FiveDim::RendererMoveReason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFACMJOEDGH_IHHMBDIAKMA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::FiveDim::RendererMoveReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFACMJOEDGH_IHHMBDIAKMA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PDFCFNOGJCF = ::System::Void (*)(void*, ::EDMFJBLKKIF*, const ::MethodInfo*);
    struct Hook_PDFCFNOGJCF { static constexpr ::std::uintptr_t rva = 0x1EABC0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDFCFNOGJCF"; using Fn = Fn_PDFCFNOGJCF; };
    ::System::Void PDFCFNOGJCF(::EDMFJBLKKIF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFACMJOEDGH_PDFCFNOGJCF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EDMFJBLKKIF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFACMJOEDGH_PDFCFNOGJCF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KGAHMJAMFPC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KGAHMJAMFPC { static constexpr ::std::uintptr_t rva = 0x1EABC130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGAHMJAMFPC"; using Fn = Fn_KGAHMJAMFPC; };
    ::System::Void KGAHMJAMFPC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFACMJOEDGH_KGAHMJAMFPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFACMJOEDGH_KGAHMJAMFPC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BMGCLNNDLGC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BMGCLNNDLGC { static constexpr ::std::uintptr_t rva = 0x1EABC260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMGCLNNDLGC"; using Fn = Fn_BMGCLNNDLGC; };
    ::System::Boolean BMGCLNNDLGC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFACMJOEDGH_BMGCLNNDLGC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFACMJOEDGH_BMGCLNNDLGC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LOECGOEHKNH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LOECGOEHKNH { static constexpr ::std::uintptr_t rva = 0x1EABC330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LOECGOEHKNH"; using Fn = Fn_LOECGOEHKNH; };
    ::System::Boolean LOECGOEHKNH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFACMJOEDGH_LOECGOEHKNH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFACMJOEDGH_LOECGOEHKNH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_POJALLMFIJJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_POJALLMFIJJ { static constexpr ::std::uintptr_t rva = 0x1EABC3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POJALLMFIJJ"; using Fn = Fn_POJALLMFIJJ; };
    ::System::Boolean POJALLMFIJJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFACMJOEDGH_POJALLMFIJJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFACMJOEDGH_POJALLMFIJJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1EABC400u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFACMJOEDGH_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFACMJOEDGH_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnAlloc = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnAlloc { static constexpr ::std::uintptr_t rva = 0x1EABC8D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnAlloc"; using Fn = Fn_OnAlloc; };
    ::System::Void OnAlloc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFACMJOEDGH_ONALLOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFACMJOEDGH_ONALLOC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAlloc() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnRecycle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRecycle { static constexpr ::std::uintptr_t rva = 0x1EABC940u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnRecycle"; using Fn = Fn_OnRecycle; };
    ::System::Void OnRecycle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFACMJOEDGH_ONRECYCLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFACMJOEDGH_ONRECYCLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnRecycle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GFACMJOEDGH) == 0x58, "GFACMJOEDGH size mismatch");
static_assert(offsetof(GFACMJOEDGH, BMGBOIBPGKL) == 0x10, "GFACMJOEDGH.BMGBOIBPGKL offset mismatch");
static_assert(offsetof(GFACMJOEDGH, CAGGBOGCPHH) == 0x18, "GFACMJOEDGH.CAGGBOGCPHH offset mismatch");
static_assert(offsetof(GFACMJOEDGH, CEHBONLFIIO) == 0x20, "GFACMJOEDGH.CEHBONLFIIO offset mismatch");
static_assert(offsetof(GFACMJOEDGH, HMLADPBJAMB) == 0x28, "GFACMJOEDGH.HMLADPBJAMB offset mismatch");
static_assert(offsetof(GFACMJOEDGH, PLFEMPPAFAB) == 0x38, "GFACMJOEDGH.PLFEMPPAFAB offset mismatch");
static_assert(offsetof(GFACMJOEDGH, BJMHBKDMIAG) == 0x39, "GFACMJOEDGH.BJMHBKDMIAG offset mismatch");
static_assert(offsetof(GFACMJOEDGH, FBGGLNLDMKE) == 0x3C, "GFACMJOEDGH.FBGGLNLDMKE offset mismatch");
static_assert(offsetof(GFACMJOEDGH, OHLPJGIECPF) == 0x4C, "GFACMJOEDGH.OHLPJGIECPF offset mismatch");
UNITYSDK_DIAG_POP
