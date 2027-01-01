#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/om/OMNEDLJOPNM.h"

#define JPEHFKOPNDL_CTOR_OFFSET UNITYSDK_OFFSET(0x1E6CD780)
#define JPEHFKOPNDL_PHANFIFHKCN_OFFSET UNITYSDK_OFFSET(0x1E6CD860)
#define JPEHFKOPNDL_ALOODOIDANH_OFFSET UNITYSDK_OFFSET(0x1E6CE4F0)
#define JPEHFKOPNDL_GKKMIAGJJDG_OFFSET UNITYSDK_OFFSET(0x1E6CE570)
#define JPEHFKOPNDL_FBEEACBNALL_OFFSET UNITYSDK_OFFSET(0x1E6CE5F0)
#define JPEHFKOPNDL_NDJEJBCEGNI_OFFSET UNITYSDK_OFFSET(0x1E6CE670)
#define JPEHFKOPNDL_HPCOPKCKDJK_OFFSET UNITYSDK_OFFSET(0x1E6CDAD0)
#define JPEHFKOPNDL_EFBNLKMAEPJ_OFFSET UNITYSDK_OFFSET(0x1E6CDC20)
#define JPEHFKOPNDL_JJKDOHEFNHE_OFFSET UNITYSDK_OFFSET(0x1E6CDE90)
#define JPEHFKOPNDL_BGLKDFMJDNB_OFFSET UNITYSDK_OFFSET(0x1E6CDB20)
#define JPEHFKOPNDL_INDNACOGMGN_OFFSET UNITYSDK_OFFSET(0x1E6CE770)
#define JPEHFKOPNDL_GBMJLLGNCHM_OFFSET UNITYSDK_OFFSET(0x1E6CE7E0)

namespace offsets {
struct JPEHFKOPNDL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38829u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OKJJNMFEJJH = 0x20u;
    static constexpr ::std::size_t kField_MNFCJBODHAO = 0x28u;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x30u;
    static constexpr ::std::size_t kField_FIGICAEBEKB = 0x38u;
    static constexpr ::std::size_t kField_KCMLMPAAIJO = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E6CD780u;
    static constexpr ::std::uintptr_t kRva_PHANFIFHKCN = 0x1E6CD860u;
    static constexpr int kSlot_PHANFIFHKCN = 4;
    static constexpr ::std::uintptr_t kRva_ALOODOIDANH = 0x1E6CE4F0u;
    static constexpr int kSlot_ALOODOIDANH = 5;
    static constexpr ::std::uintptr_t kRva_GKKMIAGJJDG = 0x1E6CE570u;
    static constexpr int kSlot_GKKMIAGJJDG = 6;
    static constexpr ::std::uintptr_t kRva_FBEEACBNALL = 0x1E6CE5F0u;
    static constexpr int kSlot_FBEEACBNALL = 7;
    static constexpr ::std::uintptr_t kRva_NDJEJBCEGNI = 0x1E6CE670u;
    static constexpr int kSlot_NDJEJBCEGNI = 8;
    static constexpr ::std::uintptr_t kRva_HPCOPKCKDJK = 0x1E6CDAD0u;
    static constexpr ::std::uintptr_t kRva_EFBNLKMAEPJ = 0x1E6CDC20u;
    static constexpr ::std::uintptr_t kRva_JJKDOHEFNHE = 0x1E6CDE90u;
    static constexpr ::std::uintptr_t kRva_BGLKDFMJDNB = 0x1E6CDB20u;
    static constexpr ::std::uintptr_t kRva_INDNACOGMGN = 0x1E6CE770u;
    static constexpr int kSlot_INDNACOGMGN = 9;
    static constexpr ::std::uintptr_t kRva_GBMJLLGNCHM = 0x1E6CE7E0u;
    static constexpr int kSlot_GBMJLLGNCHM = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JPEHFKOPNDL_TypeDefinitionIndex = 38829u;
#pragma pack(push, 1)
class JPEHFKOPNDL : public ::OMNEDLJOPNM {
public:
    ::IFBFJDCECML* OKJJNMFEJJH; // 0x20
    ::Il2CppDictionary<::System::Int32, ::System::UInt64>* MNFCJBODHAO; // 0x28
    ::RPG::GameCore::CakeRaceActionEnableNaughtyTargetLockCat* IGHAHBNLIJA; // 0x30
    ::Il2CppList<::System::Int32>* FIGICAEBEKB; // 0x38
    ::System::Int32 KCMLMPAAIJO; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::CakeRaceActionEnableNaughtyTargetLockCat*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E6CD780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::CakeRaceActionEnableNaughtyTargetLockCat* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPEHFKOPNDL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::CakeRaceActionEnableNaughtyTargetLockCat*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPEHFKOPNDL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PHANFIFHKCN = ::RPG::GameCore::CakeRaceTargetLockStatus (*)(void*, ::IFBFJDCECML*, ::PBGNKMMDBGD*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PHANFIFHKCN { static constexpr ::std::uintptr_t rva = 0x1E6CD860u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PHANFIFHKCN"; using Fn = Fn_PHANFIFHKCN; };
    ::RPG::GameCore::CakeRaceTargetLockStatus PHANFIFHKCN(::IFBFJDCECML* a1, ::PBGNKMMDBGD* a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPEHFKOPNDL_PHANFIFHKCN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CakeRaceTargetLockStatus (*)(void*, ::IFBFJDCECML*, ::PBGNKMMDBGD*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPEHFKOPNDL_PHANFIFHKCN_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::RPG::GameCore::CakeRaceTargetLockStatus CallVirtual_PHANFIFHKCN(::IFBFJDCECML* a1, ::PBGNKMMDBGD* a2, ::System::UInt32 a3) {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::CakeRaceTargetLockStatus>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
    using Fn_ALOODOIDANH = ::System::Void (*)(void*, ::IFBFJDCECML*, ::PBGNKMMDBGD*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ALOODOIDANH { static constexpr ::std::uintptr_t rva = 0x1E6CE4F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "ALOODOIDANH"; using Fn = Fn_ALOODOIDANH; };
    ::System::Void ALOODOIDANH(::IFBFJDCECML* a1, ::PBGNKMMDBGD* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPEHFKOPNDL_ALOODOIDANH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IFBFJDCECML*, ::PBGNKMMDBGD*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPEHFKOPNDL_ALOODOIDANH_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_ALOODOIDANH(::IFBFJDCECML* a1, ::PBGNKMMDBGD* a2, ::System::Boolean a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_GKKMIAGJJDG = ::PFMAAAJFLOA* (*)(void*, ::IFBFJDCECML*, ::PBGNKMMDBGD*, const ::MethodInfo*);
    struct Hook_GKKMIAGJJDG { static constexpr ::std::uintptr_t rva = 0x1E6CE570u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GKKMIAGJJDG"; using Fn = Fn_GKKMIAGJJDG; };
    ::PFMAAAJFLOA* GKKMIAGJJDG(::IFBFJDCECML* a1, ::PBGNKMMDBGD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPEHFKOPNDL_GKKMIAGJJDG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PFMAAAJFLOA* (*)(void*, ::IFBFJDCECML*, ::PBGNKMMDBGD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPEHFKOPNDL_GKKMIAGJJDG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::PFMAAAJFLOA* CallVirtual_GKKMIAGJJDG(::IFBFJDCECML* a1, ::PBGNKMMDBGD* a2) {
        return ::unitysdk::invoke_virtual<::PFMAAAJFLOA*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_FBEEACBNALL = ::System::Void (*)(void*, ::IFBFJDCECML*, ::PBGNKMMDBGD*, ::RPG::GameCore::CakeRaceTargetLockStatus, const ::MethodInfo*);
    struct Hook_FBEEACBNALL { static constexpr ::std::uintptr_t rva = 0x1E6CE5F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "FBEEACBNALL"; using Fn = Fn_FBEEACBNALL; };
    ::System::Void FBEEACBNALL(::IFBFJDCECML* a1, ::PBGNKMMDBGD* a2, ::RPG::GameCore::CakeRaceTargetLockStatus a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPEHFKOPNDL_FBEEACBNALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IFBFJDCECML*, ::PBGNKMMDBGD*, ::RPG::GameCore::CakeRaceTargetLockStatus, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPEHFKOPNDL_FBEEACBNALL_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_FBEEACBNALL(::IFBFJDCECML* a1, ::PBGNKMMDBGD* a2, ::RPG::GameCore::CakeRaceTargetLockStatus a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2, a3);
    }
    using Fn_NDJEJBCEGNI = ::System::Boolean (*)(void*, ::System::Int32*, ::System::Int32*, ::System::Int32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_NDJEJBCEGNI { static constexpr ::std::uintptr_t rva = 0x1E6CE670u; static constexpr int slot = 8; static constexpr ::std::string_view name = "NDJEJBCEGNI"; using Fn = Fn_NDJEJBCEGNI; };
    ::System::Boolean NDJEJBCEGNI(::System::Int32* a1, ::System::Int32* a2, ::System::Int32* a3, ::System::Int32* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPEHFKOPNDL_NDJEJBCEGNI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32*, ::System::Int32*, ::System::Int32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPEHFKOPNDL_NDJEJBCEGNI_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Boolean CallVirtual_NDJEJBCEGNI(::System::Int32* a1, ::System::Int32* a2, ::System::Int32* a3, ::System::Int32* a4) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2, a3, a4);
    }
    using Fn_HPCOPKCKDJK = ::System::Boolean (*)(void*, ::PBGNKMMDBGD*, const ::MethodInfo*);
    struct Hook_HPCOPKCKDJK { static constexpr ::std::uintptr_t rva = 0x1E6CDAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPCOPKCKDJK"; using Fn = Fn_HPCOPKCKDJK; };
    ::System::Boolean HPCOPKCKDJK(::PBGNKMMDBGD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPEHFKOPNDL_HPCOPKCKDJK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::PBGNKMMDBGD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPEHFKOPNDL_HPCOPKCKDJK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EFBNLKMAEPJ = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_EFBNLKMAEPJ { static constexpr ::std::uintptr_t rva = 0x1E6CDC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFBNLKMAEPJ"; using Fn = Fn_EFBNLKMAEPJ; };
    ::System::Void EFBNLKMAEPJ(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPEHFKOPNDL_EFBNLKMAEPJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPEHFKOPNDL_EFBNLKMAEPJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JJKDOHEFNHE = ::IFBFJDCECML* (*)(void*, ::IFBFJDCECML*, ::PBGNKMMDBGD*, const ::MethodInfo*);
    struct Hook_JJKDOHEFNHE { static constexpr ::std::uintptr_t rva = 0x1E6CDE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJKDOHEFNHE"; using Fn = Fn_JJKDOHEFNHE; };
    ::IFBFJDCECML* JJKDOHEFNHE(::IFBFJDCECML* a1, ::PBGNKMMDBGD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPEHFKOPNDL_JJKDOHEFNHE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IFBFJDCECML* (*)(void*, ::IFBFJDCECML*, ::PBGNKMMDBGD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPEHFKOPNDL_JJKDOHEFNHE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BGLKDFMJDNB = ::System::Boolean (*)(void*, ::IFBFJDCECML*, const ::MethodInfo*);
    struct Hook_BGLKDFMJDNB { static constexpr ::std::uintptr_t rva = 0x1E6CDB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGLKDFMJDNB"; using Fn = Fn_BGLKDFMJDNB; };
    ::System::Boolean BGLKDFMJDNB(::IFBFJDCECML* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPEHFKOPNDL_BGLKDFMJDNB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::IFBFJDCECML*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPEHFKOPNDL_BGLKDFMJDNB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_INDNACOGMGN = ::Il2CppDictionary<::Il2CppObject*, ::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_INDNACOGMGN { static constexpr ::std::uintptr_t rva = 0x1E6CE770u; static constexpr int slot = 9; static constexpr ::std::string_view name = "INDNACOGMGN"; using Fn = Fn_INDNACOGMGN; };
    ::Il2CppDictionary<::Il2CppObject*, ::System::UInt32>* INDNACOGMGN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPEHFKOPNDL_INDNACOGMGN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::Il2CppObject*, ::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPEHFKOPNDL_INDNACOGMGN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppDictionary<::Il2CppObject*, ::System::UInt32>* CallVirtual_INDNACOGMGN() {
        return ::unitysdk::invoke_virtual<::Il2CppDictionary<::Il2CppObject*, ::System::UInt32>*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_GBMJLLGNCHM = ::Il2CppDictionary<::RPG::GameCore::CakeRaceTargetLockStatus, ::System::Int32>* (*)(void*, ::PBGNKMMDBGD*, const ::MethodInfo*);
    struct Hook_GBMJLLGNCHM { static constexpr ::std::uintptr_t rva = 0x1E6CE7E0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GBMJLLGNCHM"; using Fn = Fn_GBMJLLGNCHM; };
    ::Il2CppDictionary<::RPG::GameCore::CakeRaceTargetLockStatus, ::System::Int32>* GBMJLLGNCHM(::PBGNKMMDBGD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPEHFKOPNDL_GBMJLLGNCHM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::CakeRaceTargetLockStatus, ::System::Int32>* (*)(void*, ::PBGNKMMDBGD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPEHFKOPNDL_GBMJLLGNCHM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppDictionary<::RPG::GameCore::CakeRaceTargetLockStatus, ::System::Int32>* CallVirtual_GBMJLLGNCHM(::PBGNKMMDBGD* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppDictionary<::RPG::GameCore::CakeRaceTargetLockStatus, ::System::Int32>*>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JPEHFKOPNDL) == 0x48, "JPEHFKOPNDL size mismatch");
static_assert(offsetof(JPEHFKOPNDL, OKJJNMFEJJH) == 0x20, "JPEHFKOPNDL.OKJJNMFEJJH offset mismatch");
static_assert(offsetof(JPEHFKOPNDL, MNFCJBODHAO) == 0x28, "JPEHFKOPNDL.MNFCJBODHAO offset mismatch");
static_assert(offsetof(JPEHFKOPNDL, IGHAHBNLIJA) == 0x30, "JPEHFKOPNDL.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(JPEHFKOPNDL, FIGICAEBEKB) == 0x38, "JPEHFKOPNDL.FIGICAEBEKB offset mismatch");
static_assert(offsetof(JPEHFKOPNDL, KCMLMPAAIJO) == 0x40, "JPEHFKOPNDL.KCMLMPAAIJO offset mismatch");
UNITYSDK_DIAG_POP
