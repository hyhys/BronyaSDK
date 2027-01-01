#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fa/FarmElementPropState.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameComponentBase.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define ALFMMJHGBPP_CTOR_OFFSET UNITYSDK_OFFSET(0x16D4A570)
#define ALFMMJHGBPP_DISPOSE_OFFSET UNITYSDK_OFFSET(0x16D49D40)
#define ALFMMJHGBPP_AEGFBELAAIO_OFFSET UNITYSDK_OFFSET(0x16D49E10)
#define ALFMMJHGBPP_CJMKJCDDPMO_OFFSET UNITYSDK_OFFSET(0x16D49F60)
#define ALFMMJHGBPP_CBLHCCPEGJP_OFFSET UNITYSDK_OFFSET(0x16D4A0A0)
#define ALFMMJHGBPP_KLIGDFDIDFC_OFFSET UNITYSDK_OFFSET(0x16D4A1E0)
#define ALFMMJHGBPP_KGKALOFGKMO_OFFSET UNITYSDK_OFFSET(0x16D4A390)
#define ALFMMJHGBPP_PMCPJPKNAOI_OFFSET UNITYSDK_OFFSET(0x16D49D90)
#define ALFMMJHGBPP_LGNMBLJJPKG_OFFSET UNITYSDK_OFFSET(0x16D4A020)
#define ALFMMJHGBPP_PMKMCKGNGJE_OFFSET UNITYSDK_OFFSET(0x16D4A160)
#define ALFMMJHGBPP_GFLCEFGKILL_OFFSET UNITYSDK_OFFSET(0x16D4A440)
#define ALFMMJHGBPP_BNFEBFALIOH_OFFSET UNITYSDK_OFFSET(0x16D49E60)
#define ALFMMJHGBPP_GET_ISFARMELEMENTACTIVE_OFFSET UNITYSDK_OFFSET(0x16D4A550)
#define ALFMMJHGBPP_SET_ISFARMELEMENTACTIVE_OFFSET UNITYSDK_OFFSET(0x16D4A560)
#define ALFMMJHGBPP_DOACTIVE_B_7_0_OFFSET UNITYSDK_OFFSET(0x16D4A5B0)

namespace offsets {
struct ALFMMJHGBPP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59489u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BNAINGMFJFH = 0x18u;
    static constexpr ::std::size_t kField_JKKKEHIFEOF = 0x20u;
    static constexpr ::std::size_t kField_DKHAGHGEFPI = 0x28u;
    static constexpr ::std::size_t kField_PIFEELOCJMM = 0x30u;
    static constexpr ::std::size_t kField_DEMDLBLNHBJ = 0x38u;
    static constexpr ::std::size_t kField_PBEEOEKJGIN = 0x40u;
    static constexpr ::std::size_t kField_PMJBNAFPDKM = 0x48u;
    static constexpr ::std::size_t kField_BJALAOKPDEB = 0x50u;
    static constexpr ::std::size_t kField_GMLDDGKDJLL = 0x58u;
    static constexpr ::std::size_t kField_FBJABBMJHNK = 0x60u;
    static constexpr ::std::size_t kField_KKJKKOOMFDO = 0x68u;
    static constexpr ::std::size_t kField_m_IsFarmElementActive_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField_FKEOJAPALCP = 0x71u;
    static constexpr ::std::size_t kField_MEDJGNOFDHP = 0x74u;
    static constexpr ::std::size_t kField_EOOPEDLOJLJ = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16D4A570u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x16D49D40u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_AEGFBELAAIO = 0x16D49E10u;
    static constexpr ::std::uintptr_t kRva_CJMKJCDDPMO = 0x16D49F60u;
    static constexpr ::std::uintptr_t kRva_CBLHCCPEGJP = 0x16D4A0A0u;
    static constexpr ::std::uintptr_t kRva_KLIGDFDIDFC = 0x16D4A1E0u;
    static constexpr ::std::uintptr_t kRva_KGKALOFGKMO = 0x16D4A390u;
    static constexpr ::std::uintptr_t kRva_PMCPJPKNAOI = 0x16D49D90u;
    static constexpr ::std::uintptr_t kRva_LGNMBLJJPKG = 0x16D4A020u;
    static constexpr ::std::uintptr_t kRva_PMKMCKGNGJE = 0x16D4A160u;
    static constexpr ::std::uintptr_t kRva_GFLCEFGKILL = 0x16D4A440u;
    static constexpr ::std::uintptr_t kRva_BNFEBFALIOH = 0x16D49E60u;
    static constexpr ::std::uintptr_t kRva_get_IsFarmElementActive = 0x16D4A550u;
    static constexpr ::std::uintptr_t kRva_set_IsFarmElementActive = 0x16D4A560u;
    static constexpr ::std::uintptr_t kRva_u_u_DoActive_b_u_7_0 = 0x16D4A5B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ALFMMJHGBPP_TypeDefinitionIndex = 59489u;
#pragma pack(push, 1)
class ALFMMJHGBPP : public ::RPG::GameCore::GameComponentBase {
public:
    using u_u_DoActive_d_u_7 = ::ALFMMJHGBPP__u_u_DoActive_d_u_7;
    using u_u_DoInactive_d_u_8 = ::ALFMMJHGBPP__u_u_DoInactive_d_u_8;
    ::System::String* BNAINGMFJFH; // 0x18
    ::UnityEngine::Coroutine* JKKKEHIFEOF; // 0x20
    ::System::String* DKHAGHGEFPI; // 0x28
    ::System::String* PIFEELOCJMM; // 0x30
    ::System::String* DEMDLBLNHBJ; // 0x38
    ::UnityEngine::Coroutine* PBEEOEKJGIN; // 0x40
    ::Il2CppList<::System::String*>* PMJBNAFPDKM; // 0x48
    ::Il2CppList<::System::String*>* BJALAOKPDEB; // 0x50
    ::System::String* GMLDDGKDJLL; // 0x58
    ::System::String* FBJABBMJHNK; // 0x60
    ::UnityEngine::Coroutine* KKJKKOOMFDO; // 0x68
    ::System::Boolean m_IsFarmElementActive_k_u_BackingField; // 0x70
    ::System::Boolean FKEOJAPALCP; // 0x71
    ::std::uint8_t _pad_0x72[0x2];
    ::RPG::GameCore::FarmElementPropState MEDJGNOFDHP; // 0x74
    ::RPG::Client::TextID EOOPEDLOJLJ; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16D4A570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALFMMJHGBPP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALFMMJHGBPP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x16D49D40u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALFMMJHGBPP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALFMMJHGBPP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_AEGFBELAAIO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AEGFBELAAIO { static constexpr ::std::uintptr_t rva = 0x16D49E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEGFBELAAIO"; using Fn = Fn_AEGFBELAAIO; };
    ::System::Void AEGFBELAAIO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALFMMJHGBPP_AEGFBELAAIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALFMMJHGBPP_AEGFBELAAIO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CJMKJCDDPMO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CJMKJCDDPMO { static constexpr ::std::uintptr_t rva = 0x16D49F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJMKJCDDPMO"; using Fn = Fn_CJMKJCDDPMO; };
    ::System::Void CJMKJCDDPMO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALFMMJHGBPP_CJMKJCDDPMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALFMMJHGBPP_CJMKJCDDPMO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CBLHCCPEGJP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CBLHCCPEGJP { static constexpr ::std::uintptr_t rva = 0x16D4A0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBLHCCPEGJP"; using Fn = Fn_CBLHCCPEGJP; };
    ::System::Void CBLHCCPEGJP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALFMMJHGBPP_CBLHCCPEGJP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALFMMJHGBPP_CBLHCCPEGJP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KLIGDFDIDFC = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_KLIGDFDIDFC { static constexpr ::std::uintptr_t rva = 0x16D4A1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLIGDFDIDFC"; using Fn = Fn_KLIGDFDIDFC; };
    ::RPG::GameCore::GameEntity* KLIGDFDIDFC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALFMMJHGBPP_KLIGDFDIDFC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALFMMJHGBPP_KLIGDFDIDFC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KGKALOFGKMO = ::RPG::Client::MonoEffectManager* (*)(void*, const ::MethodInfo*);
    struct Hook_KGKALOFGKMO { static constexpr ::std::uintptr_t rva = 0x16D4A390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGKALOFGKMO"; using Fn = Fn_KGKALOFGKMO; };
    ::RPG::Client::MonoEffectManager* KGKALOFGKMO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALFMMJHGBPP_KGKALOFGKMO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoEffectManager* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALFMMJHGBPP_KGKALOFGKMO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PMCPJPKNAOI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PMCPJPKNAOI { static constexpr ::std::uintptr_t rva = 0x16D49D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMCPJPKNAOI"; using Fn = Fn_PMCPJPKNAOI; };
    ::System::Void PMCPJPKNAOI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALFMMJHGBPP_PMCPJPKNAOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALFMMJHGBPP_PMCPJPKNAOI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LGNMBLJJPKG = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_LGNMBLJJPKG { static constexpr ::std::uintptr_t rva = 0x16D4A020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGNMBLJJPKG"; using Fn = Fn_LGNMBLJJPKG; };
    ::System::Collections::IEnumerator* LGNMBLJJPKG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALFMMJHGBPP_LGNMBLJJPKG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALFMMJHGBPP_LGNMBLJJPKG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PMKMCKGNGJE = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_PMKMCKGNGJE { static constexpr ::std::uintptr_t rva = 0x16D4A160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMKMCKGNGJE"; using Fn = Fn_PMKMCKGNGJE; };
    ::System::Collections::IEnumerator* PMKMCKGNGJE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALFMMJHGBPP_PMKMCKGNGJE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALFMMJHGBPP_PMKMCKGNGJE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GFLCEFGKILL = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GFLCEFGKILL { static constexpr ::std::uintptr_t rva = 0x16D4A440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFLCEFGKILL"; using Fn = Fn_GFLCEFGKILL; };
    ::System::Void GFLCEFGKILL(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALFMMJHGBPP_GFLCEFGKILL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALFMMJHGBPP_GFLCEFGKILL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BNFEBFALIOH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BNFEBFALIOH { static constexpr ::std::uintptr_t rva = 0x16D49E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNFEBFALIOH"; using Fn = Fn_BNFEBFALIOH; };
    ::System::Void BNFEBFALIOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALFMMJHGBPP_BNFEBFALIOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALFMMJHGBPP_BNFEBFALIOH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFarmElementActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFarmElementActive { static constexpr ::std::uintptr_t rva = 0x16D4A550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFarmElementActive"; using Fn = Fn_get_IsFarmElementActive; };
    ::System::Boolean get_IsFarmElementActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALFMMJHGBPP_GET_ISFARMELEMENTACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALFMMJHGBPP_GET_ISFARMELEMENTACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsFarmElementActive = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsFarmElementActive { static constexpr ::std::uintptr_t rva = 0x16D4A560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsFarmElementActive"; using Fn = Fn_set_IsFarmElementActive; };
    ::System::Void set_IsFarmElementActive(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALFMMJHGBPP_SET_ISFARMELEMENTACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALFMMJHGBPP_SET_ISFARMELEMENTACTIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_DoActive_b_u_7_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_DoActive_b_u_7_0 { static constexpr ::std::uintptr_t rva = 0x16D4A5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_DoActive>b__7_0"; using Fn = Fn_u_u_DoActive_b_u_7_0; };
    ::System::Void u_u_DoActive_b_u_7_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALFMMJHGBPP_DOACTIVE_B_7_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALFMMJHGBPP_DOACTIVE_B_7_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ALFMMJHGBPP) == 0x88, "ALFMMJHGBPP size mismatch");
static_assert(offsetof(ALFMMJHGBPP, BNAINGMFJFH) == 0x18, "ALFMMJHGBPP.BNAINGMFJFH offset mismatch");
static_assert(offsetof(ALFMMJHGBPP, JKKKEHIFEOF) == 0x20, "ALFMMJHGBPP.JKKKEHIFEOF offset mismatch");
static_assert(offsetof(ALFMMJHGBPP, DKHAGHGEFPI) == 0x28, "ALFMMJHGBPP.DKHAGHGEFPI offset mismatch");
static_assert(offsetof(ALFMMJHGBPP, PIFEELOCJMM) == 0x30, "ALFMMJHGBPP.PIFEELOCJMM offset mismatch");
static_assert(offsetof(ALFMMJHGBPP, DEMDLBLNHBJ) == 0x38, "ALFMMJHGBPP.DEMDLBLNHBJ offset mismatch");
static_assert(offsetof(ALFMMJHGBPP, PBEEOEKJGIN) == 0x40, "ALFMMJHGBPP.PBEEOEKJGIN offset mismatch");
static_assert(offsetof(ALFMMJHGBPP, PMJBNAFPDKM) == 0x48, "ALFMMJHGBPP.PMJBNAFPDKM offset mismatch");
static_assert(offsetof(ALFMMJHGBPP, BJALAOKPDEB) == 0x50, "ALFMMJHGBPP.BJALAOKPDEB offset mismatch");
static_assert(offsetof(ALFMMJHGBPP, GMLDDGKDJLL) == 0x58, "ALFMMJHGBPP.GMLDDGKDJLL offset mismatch");
static_assert(offsetof(ALFMMJHGBPP, FBJABBMJHNK) == 0x60, "ALFMMJHGBPP.FBJABBMJHNK offset mismatch");
static_assert(offsetof(ALFMMJHGBPP, KKJKKOOMFDO) == 0x68, "ALFMMJHGBPP.KKJKKOOMFDO offset mismatch");
static_assert(offsetof(ALFMMJHGBPP, m_IsFarmElementActive_k_u_BackingField) == 0x70, "ALFMMJHGBPP.m_IsFarmElementActive_k_u_BackingField offset mismatch");
static_assert(offsetof(ALFMMJHGBPP, FKEOJAPALCP) == 0x71, "ALFMMJHGBPP.FKEOJAPALCP offset mismatch");
static_assert(offsetof(ALFMMJHGBPP, MEDJGNOFDHP) == 0x74, "ALFMMJHGBPP.MEDJGNOFDHP offset mismatch");
static_assert(offsetof(ALFMMJHGBPP, EOOPEDLOJLJ) == 0x78, "ALFMMJHGBPP.EOOPEDLOJLJ offset mismatch");
UNITYSDK_DIAG_POP
