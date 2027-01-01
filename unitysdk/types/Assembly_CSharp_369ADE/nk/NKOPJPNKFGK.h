#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define NKOPJPNKFGK_CTOR_OFFSET UNITYSDK_OFFSET(0xCCE1190)
#define NKOPJPNKFGK_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0xCCE12A0)
#define NKOPJPNKFGK_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCCE14D0)
#define NKOPJPNKFGK_IIFMPKLNGJM_OFFSET UNITYSDK_OFFSET(0xCCE1720)
#define NKOPJPNKFGK_MKHLHDOKJPG_OFFSET UNITYSDK_OFFSET(0xCCE2810)
#define NKOPJPNKFGK_MFAODGAAIMA_OFFSET UNITYSDK_OFFSET(0xCCE2A10)
#define NKOPJPNKFGK_ILLHGFBBIFA_OFFSET UNITYSDK_OFFSET(0xCCE2EC0)
#define NKOPJPNKFGK_KPGECLCAKNL_OFFSET UNITYSDK_OFFSET(0xCCE19E0)
#define NKOPJPNKFGK_PHNNKNNOCJH_OFFSET UNITYSDK_OFFSET(0xCCE2580)
#define NKOPJPNKFGK_KGNAFBJNHAP_OFFSET UNITYSDK_OFFSET(0xCCE1C20)
#define NKOPJPNKFGK_LEFKFGFBINI_OFFSET UNITYSDK_OFFSET(0xCCE21A0)
#define NKOPJPNKFGK_ODLDIAPAGIP_OFFSET UNITYSDK_OFFSET(0xCCE3160)
#define NKOPJPNKFGK_FLMEOEFMBMF_OFFSET UNITYSDK_OFFSET(0xCCE2D30)
#define NKOPJPNKFGK_GPKLDGHJLMN_OFFSET UNITYSDK_OFFSET(0xCCE2DC0)
#define NKOPJPNKFGK_KEKOOHELKFP_OFFSET UNITYSDK_OFFSET(0xCCE1980)
#define NKOPJPNKFGK_BEKGJDLAJGM_OFFSET UNITYSDK_OFFSET(0xCCE2770)

namespace offsets {
struct NKOPJPNKFGK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81101u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PMECLILMEDH = 0x10u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x18u;
    static constexpr ::std::size_t kField_AOOELJKNGLE = 0x20u;
    static constexpr ::std::size_t kField_HBDGFLPGFJE = 0x28u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0x30u;
    static constexpr ::std::size_t kField_HKOPHLNFBIO = 0x31u;
    static constexpr ::std::size_t kField_CMICPHFKOKM = 0x32u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCCE1190u;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0xCCE12A0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCCE14D0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_IIFMPKLNGJM = 0xCCE1720u;
    static constexpr ::std::uintptr_t kRva_MKHLHDOKJPG = 0xCCE2810u;
    static constexpr ::std::uintptr_t kRva_MFAODGAAIMA = 0xCCE2A10u;
    static constexpr ::std::uintptr_t kRva_ILLHGFBBIFA = 0xCCE2EC0u;
    static constexpr ::std::uintptr_t kRva_KPGECLCAKNL = 0xCCE19E0u;
    static constexpr ::std::uintptr_t kRva_PHNNKNNOCJH = 0xCCE2580u;
    static constexpr ::std::uintptr_t kRva_KGNAFBJNHAP = 0xCCE1C20u;
    static constexpr ::std::uintptr_t kRva_LEFKFGFBINI = 0xCCE21A0u;
    static constexpr ::std::uintptr_t kRva_ODLDIAPAGIP = 0xCCE3160u;
    static constexpr ::std::uintptr_t kRva_FLMEOEFMBMF = 0xCCE2D30u;
    static constexpr ::std::uintptr_t kRva_GPKLDGHJLMN = 0xCCE2DC0u;
    static constexpr ::std::uintptr_t kRva_KEKOOHELKFP = 0xCCE1980u;
    static constexpr ::std::uintptr_t kRva_BEKGJDLAJGM = 0xCCE2770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NKOPJPNKFGK_TypeDefinitionIndex = 81101u;
#pragma pack(push, 1)
class NKOPJPNKFGK : public ::Il2CppObject {
public:
    ::CHFJHNMEPEO* PMECLILMEDH; // 0x10
    ::IMPIEEHBDPL* PDENFEFCAGN; // 0x18
    ::Il2CppDictionary<::System::Int32, ::Il2CppList<::System::Int32>*>* AOOELJKNGLE; // 0x20
    ::DBPJFJNBKHN* HBDGFLPGFJE; // 0x28
    ::System::Boolean GFAMGLFOMGI; // 0x30
    ::System::Boolean HKOPHLNFBIO; // 0x31
    ::System::Boolean CMICPHFKOKM; // 0x32
    ::std::uint8_t _tail_pad_0x33[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::IMPIEEHBDPL*, ::CHFJHNMEPEO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCCE1190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::IMPIEEHBDPL* a1, ::CHFJHNMEPEO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKOPJPNKFGK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IMPIEEHBDPL*, ::CHFJHNMEPEO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKOPJPNKFGK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0xCCE12A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKOPJPNKFGK_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKOPJPNKFGK_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCCE14D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKOPJPNKFGK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKOPJPNKFGK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_IIFMPKLNGJM = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::DFBJKFDGGEF*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_IIFMPKLNGJM { static constexpr ::std::uintptr_t rva = 0xCCE1720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIFMPKLNGJM"; using Fn = Fn_IIFMPKLNGJM; };
    ::Cysharp::Threading::Tasks::UniTask IIFMPKLNGJM(::DFBJKFDGGEF* a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKOPJPNKFGK_IIFMPKLNGJM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::DFBJKFDGGEF*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKOPJPNKFGK_IIFMPKLNGJM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MKHLHDOKJPG = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::EABAPFGLCCP*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_MKHLHDOKJPG { static constexpr ::std::uintptr_t rva = 0xCCE2810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MKHLHDOKJPG"; using Fn = Fn_MKHLHDOKJPG; };
    ::Cysharp::Threading::Tasks::UniTask MKHLHDOKJPG(::EABAPFGLCCP* a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKOPJPNKFGK_MKHLHDOKJPG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::EABAPFGLCCP*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKOPJPNKFGK_MKHLHDOKJPG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MFAODGAAIMA = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::IKBNMAJKNGG*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_MFAODGAAIMA { static constexpr ::std::uintptr_t rva = 0xCCE2A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFAODGAAIMA"; using Fn = Fn_MFAODGAAIMA; };
    ::Cysharp::Threading::Tasks::UniTask MFAODGAAIMA(::IKBNMAJKNGG* a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKOPJPNKFGK_MFAODGAAIMA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::IKBNMAJKNGG*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKOPJPNKFGK_MFAODGAAIMA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ILLHGFBBIFA = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::HEMINDBNFBB*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_ILLHGFBBIFA { static constexpr ::std::uintptr_t rva = 0xCCE2EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILLHGFBBIFA"; using Fn = Fn_ILLHGFBBIFA; };
    ::Cysharp::Threading::Tasks::UniTask ILLHGFBBIFA(::HEMINDBNFBB* a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKOPJPNKFGK_ILLHGFBBIFA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::HEMINDBNFBB*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKOPJPNKFGK_ILLHGFBBIFA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KPGECLCAKNL = ::System::Void (*)(void*, ::LMOMCJICPKP*, const ::MethodInfo*);
    struct Hook_KPGECLCAKNL { static constexpr ::std::uintptr_t rva = 0xCCE19E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPGECLCAKNL"; using Fn = Fn_KPGECLCAKNL; };
    ::System::Void KPGECLCAKNL(::LMOMCJICPKP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKOPJPNKFGK_KPGECLCAKNL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LMOMCJICPKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKOPJPNKFGK_KPGECLCAKNL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PHNNKNNOCJH = ::System::Void (*)(void*, ::LMOMCJICPKP*, const ::MethodInfo*);
    struct Hook_PHNNKNNOCJH { static constexpr ::std::uintptr_t rva = 0xCCE2580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHNNKNNOCJH"; using Fn = Fn_PHNNKNNOCJH; };
    ::System::Void PHNNKNNOCJH(::LMOMCJICPKP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKOPJPNKFGK_PHNNKNNOCJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LMOMCJICPKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKOPJPNKFGK_PHNNKNNOCJH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KGNAFBJNHAP = ::System::Void (*)(::OKIBCDEFAAM*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*);
    struct Hook_KGNAFBJNHAP { static constexpr ::std::uintptr_t rva = 0xCCE1C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGNAFBJNHAP"; using Fn = Fn_KGNAFBJNHAP; };
    static ::System::Void KGNAFBJNHAP(::OKIBCDEFAAM* a1, ::Il2CppList<::System::Int32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKOPJPNKFGK_KGNAFBJNHAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::OKIBCDEFAAM*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKOPJPNKFGK_KGNAFBJNHAP_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LEFKFGFBINI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LEFKFGFBINI { static constexpr ::std::uintptr_t rva = 0xCCE21A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEFKFGFBINI"; using Fn = Fn_LEFKFGFBINI; };
    ::System::Void LEFKFGFBINI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKOPJPNKFGK_LEFKFGFBINI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKOPJPNKFGK_LEFKFGFBINI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ODLDIAPAGIP = ::GMJOCDFDHII* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ODLDIAPAGIP { static constexpr ::std::uintptr_t rva = 0xCCE3160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODLDIAPAGIP"; using Fn = Fn_ODLDIAPAGIP; };
    ::GMJOCDFDHII* ODLDIAPAGIP(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKOPJPNKFGK_ODLDIAPAGIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GMJOCDFDHII* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKOPJPNKFGK_ODLDIAPAGIP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FLMEOEFMBMF = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FLMEOEFMBMF { static constexpr ::std::uintptr_t rva = 0xCCE2D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLMEOEFMBMF"; using Fn = Fn_FLMEOEFMBMF; };
    ::System::Boolean FLMEOEFMBMF(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKOPJPNKFGK_FLMEOEFMBMF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKOPJPNKFGK_FLMEOEFMBMF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GPKLDGHJLMN = ::OKIBCDEFAAM* (*)(void*, const ::MethodInfo*);
    struct Hook_GPKLDGHJLMN { static constexpr ::std::uintptr_t rva = 0xCCE2DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPKLDGHJLMN"; using Fn = Fn_GPKLDGHJLMN; };
    ::OKIBCDEFAAM* GPKLDGHJLMN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKOPJPNKFGK_GPKLDGHJLMN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OKIBCDEFAAM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKOPJPNKFGK_GPKLDGHJLMN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KEKOOHELKFP = ::LMOMCJICPKP* (*)(void*, const ::MethodInfo*);
    struct Hook_KEKOOHELKFP { static constexpr ::std::uintptr_t rva = 0xCCE1980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KEKOOHELKFP"; using Fn = Fn_KEKOOHELKFP; };
    ::LMOMCJICPKP* KEKOOHELKFP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKOPJPNKFGK_KEKOOHELKFP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LMOMCJICPKP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKOPJPNKFGK_KEKOOHELKFP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BEKGJDLAJGM = ::System::Void (*)(::System::Exception*, const ::MethodInfo*);
    struct Hook_BEKGJDLAJGM { static constexpr ::std::uintptr_t rva = 0xCCE2770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEKGJDLAJGM"; using Fn = Fn_BEKGJDLAJGM; };
    static ::System::Void BEKGJDLAJGM(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKOPJPNKFGK_BEKGJDLAJGM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKOPJPNKFGK_BEKGJDLAJGM_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NKOPJPNKFGK) == 0x38, "NKOPJPNKFGK size mismatch");
static_assert(offsetof(NKOPJPNKFGK, PMECLILMEDH) == 0x10, "NKOPJPNKFGK.PMECLILMEDH offset mismatch");
static_assert(offsetof(NKOPJPNKFGK, PDENFEFCAGN) == 0x18, "NKOPJPNKFGK.PDENFEFCAGN offset mismatch");
static_assert(offsetof(NKOPJPNKFGK, AOOELJKNGLE) == 0x20, "NKOPJPNKFGK.AOOELJKNGLE offset mismatch");
static_assert(offsetof(NKOPJPNKFGK, HBDGFLPGFJE) == 0x28, "NKOPJPNKFGK.HBDGFLPGFJE offset mismatch");
static_assert(offsetof(NKOPJPNKFGK, GFAMGLFOMGI) == 0x30, "NKOPJPNKFGK.GFAMGLFOMGI offset mismatch");
static_assert(offsetof(NKOPJPNKFGK, HKOPHLNFBIO) == 0x31, "NKOPJPNKFGK.HKOPHLNFBIO offset mismatch");
static_assert(offsetof(NKOPJPNKFGK, CMICPHFKOKM) == 0x32, "NKOPJPNKFGK.CMICPHFKOKM offset mismatch");
UNITYSDK_DIAG_POP
