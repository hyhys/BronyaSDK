#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ha/HAMNJNDCEEH.h"

#define GMOJFIOPIAD_CTOR_OFFSET UNITYSDK_OFFSET(0x1757AE00)
#define GMOJFIOPIAD_LLCDDKOLEHF_OFFSET UNITYSDK_OFFSET(0x1757AE10)
#define GMOJFIOPIAD_GAIHHGOGNHH_OFFSET UNITYSDK_OFFSET(0x1757B550)
#define GMOJFIOPIAD_IBCAKDJCDOE_OFFSET UNITYSDK_OFFSET(0x1757B670)
#define GMOJFIOPIAD_DLCIIJPBKEK_OFFSET UNITYSDK_OFFSET(0x1757B720)
#define GMOJFIOPIAD_GLAEHFIMBPN_OFFSET UNITYSDK_OFFSET(0x1757B840)
#define GMOJFIOPIAD_KGBHHDBELCO_OFFSET UNITYSDK_OFFSET(0x1757B960)
#define GMOJFIOPIAD_CCGJKLLAOMA_OFFSET UNITYSDK_OFFSET(0x1757BA80)
#define GMOJFIOPIAD_ALDIOJMEPPB_OFFSET UNITYSDK_OFFSET(0x1757BBA0)
#define GMOJFIOPIAD_FKPPHHHJPDD_OFFSET UNITYSDK_OFFSET(0x1757BCC0)
#define GMOJFIOPIAD_ACBBNMKCAIL_OFFSET UNITYSDK_OFFSET(0x1757BDE0)
#define GMOJFIOPIAD_KKLGPLPMCOI_OFFSET UNITYSDK_OFFSET(0x1757C0F0)
#define GMOJFIOPIAD_ILBBABKLADG_OFFSET UNITYSDK_OFFSET(0x1757C300)
#define GMOJFIOPIAD_ECKLONDAGGN_OFFSET UNITYSDK_OFFSET(0x1757C480)
#define GMOJFIOPIAD_KGFJBCGKGFK_OFFSET UNITYSDK_OFFSET(0x1757C600)

namespace offsets {
struct GMOJFIOPIAD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81935u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1757AE00u;
    static constexpr ::std::uintptr_t kRva_LLCDDKOLEHF = 0x1757AE10u;
    static constexpr int kSlot_LLCDDKOLEHF = 5;
    static constexpr ::std::uintptr_t kRva_GAIHHGOGNHH = 0x1757B550u;
    static constexpr int kSlot_GAIHHGOGNHH = 9;
    static constexpr ::std::uintptr_t kRva_IBCAKDJCDOE = 0x1757B670u;
    static constexpr int kSlot_IBCAKDJCDOE = 11;
    static constexpr ::std::uintptr_t kRva_DLCIIJPBKEK = 0x1757B720u;
    static constexpr int kSlot_DLCIIJPBKEK = 10;
    static constexpr ::std::uintptr_t kRva_GLAEHFIMBPN = 0x1757B840u;
    static constexpr int kSlot_GLAEHFIMBPN = 16;
    static constexpr ::std::uintptr_t kRva_KGBHHDBELCO = 0x1757B960u;
    static constexpr int kSlot_KGBHHDBELCO = 17;
    static constexpr ::std::uintptr_t kRva_CCGJKLLAOMA = 0x1757BA80u;
    static constexpr int kSlot_CCGJKLLAOMA = 18;
    static constexpr ::std::uintptr_t kRva_ALDIOJMEPPB = 0x1757BBA0u;
    static constexpr int kSlot_ALDIOJMEPPB = 19;
    static constexpr ::std::uintptr_t kRva_FKPPHHHJPDD = 0x1757BCC0u;
    static constexpr int kSlot_FKPPHHHJPDD = 20;
    static constexpr ::std::uintptr_t kRva_ACBBNMKCAIL = 0x1757BDE0u;
    static constexpr int kSlot_ACBBNMKCAIL = 21;
    static constexpr ::std::uintptr_t kRva_KKLGPLPMCOI = 0x1757C0F0u;
    static constexpr int kSlot_KKLGPLPMCOI = 22;
    static constexpr ::std::uintptr_t kRva_ILBBABKLADG = 0x1757C300u;
    static constexpr int kSlot_ILBBABKLADG = 28;
    static constexpr ::std::uintptr_t kRva_ECKLONDAGGN = 0x1757C480u;
    static constexpr int kSlot_ECKLONDAGGN = 33;
    static constexpr ::std::uintptr_t kRva_KGFJBCGKGFK = 0x1757C600u;
    static constexpr int kSlot_KGFJBCGKGFK = 29;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GMOJFIOPIAD_TypeDefinitionIndex = 81935u;
#pragma pack(push, 1)
class GMOJFIOPIAD : public ::HAMNJNDCEEH {
public:
    using u_u_c_u_DisplayClass2_0 = ::GMOJFIOPIAD__u_u_c_u_DisplayClass2_0;
    ::PKEJBHFMHCB* EEFMDEHLLFI; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::PKEJBHFMHCB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1757AE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::PKEJBHFMHCB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMOJFIOPIAD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PKEJBHFMHCB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMOJFIOPIAD_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LLCDDKOLEHF = ::System::Boolean (*)(void*, ::RPG::GameCore::ChimeraDuelParallelNode*, const ::MethodInfo*);
    struct Hook_LLCDDKOLEHF { static constexpr ::std::uintptr_t rva = 0x1757AE10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "LLCDDKOLEHF"; using Fn = Fn_LLCDDKOLEHF; };
    ::System::Boolean LLCDDKOLEHF(::RPG::GameCore::ChimeraDuelParallelNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMOJFIOPIAD_LLCDDKOLEHF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::ChimeraDuelParallelNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMOJFIOPIAD_LLCDDKOLEHF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_LLCDDKOLEHF(::RPG::GameCore::ChimeraDuelParallelNode* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_GAIHHGOGNHH = ::System::Boolean (*)(void*, ::RPG::GameCore::ChimeraDuelPlayAnimationNode*, const ::MethodInfo*);
    struct Hook_GAIHHGOGNHH { static constexpr ::std::uintptr_t rva = 0x1757B550u; static constexpr int slot = 9; static constexpr ::std::string_view name = "GAIHHGOGNHH"; using Fn = Fn_GAIHHGOGNHH; };
    ::System::Boolean GAIHHGOGNHH(::RPG::GameCore::ChimeraDuelPlayAnimationNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMOJFIOPIAD_GAIHHGOGNHH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::ChimeraDuelPlayAnimationNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMOJFIOPIAD_GAIHHGOGNHH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GAIHHGOGNHH(::RPG::GameCore::ChimeraDuelPlayAnimationNode* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_IBCAKDJCDOE = ::System::Boolean (*)(void*, ::RPG::GameCore::ChimeraDuelWaitSecondsNode*, const ::MethodInfo*);
    struct Hook_IBCAKDJCDOE { static constexpr ::std::uintptr_t rva = 0x1757B670u; static constexpr int slot = 11; static constexpr ::std::string_view name = "IBCAKDJCDOE"; using Fn = Fn_IBCAKDJCDOE; };
    ::System::Boolean IBCAKDJCDOE(::RPG::GameCore::ChimeraDuelWaitSecondsNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMOJFIOPIAD_IBCAKDJCDOE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::ChimeraDuelWaitSecondsNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMOJFIOPIAD_IBCAKDJCDOE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IBCAKDJCDOE(::RPG::GameCore::ChimeraDuelWaitSecondsNode* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_DLCIIJPBKEK = ::System::Boolean (*)(void*, ::RPG::GameCore::ChimeraDuelPlayEyeAnimationNode*, const ::MethodInfo*);
    struct Hook_DLCIIJPBKEK { static constexpr ::std::uintptr_t rva = 0x1757B720u; static constexpr int slot = 10; static constexpr ::std::string_view name = "DLCIIJPBKEK"; using Fn = Fn_DLCIIJPBKEK; };
    ::System::Boolean DLCIIJPBKEK(::RPG::GameCore::ChimeraDuelPlayEyeAnimationNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMOJFIOPIAD_DLCIIJPBKEK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::ChimeraDuelPlayEyeAnimationNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMOJFIOPIAD_DLCIIJPBKEK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_DLCIIJPBKEK(::RPG::GameCore::ChimeraDuelPlayEyeAnimationNode* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_GLAEHFIMBPN = ::System::Boolean (*)(void*, ::RPG::GameCore::ChimeraDuelDitherOutNode*, const ::MethodInfo*);
    struct Hook_GLAEHFIMBPN { static constexpr ::std::uintptr_t rva = 0x1757B840u; static constexpr int slot = 16; static constexpr ::std::string_view name = "GLAEHFIMBPN"; using Fn = Fn_GLAEHFIMBPN; };
    ::System::Boolean GLAEHFIMBPN(::RPG::GameCore::ChimeraDuelDitherOutNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMOJFIOPIAD_GLAEHFIMBPN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::ChimeraDuelDitherOutNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMOJFIOPIAD_GLAEHFIMBPN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GLAEHFIMBPN(::RPG::GameCore::ChimeraDuelDitherOutNode* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_KGBHHDBELCO = ::System::Boolean (*)(void*, ::RPG::GameCore::ChimeraDuelFireEffectNode*, const ::MethodInfo*);
    struct Hook_KGBHHDBELCO { static constexpr ::std::uintptr_t rva = 0x1757B960u; static constexpr int slot = 17; static constexpr ::std::string_view name = "KGBHHDBELCO"; using Fn = Fn_KGBHHDBELCO; };
    ::System::Boolean KGBHHDBELCO(::RPG::GameCore::ChimeraDuelFireEffectNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMOJFIOPIAD_KGBHHDBELCO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::ChimeraDuelFireEffectNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMOJFIOPIAD_KGBHHDBELCO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KGBHHDBELCO(::RPG::GameCore::ChimeraDuelFireEffectNode* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_CCGJKLLAOMA = ::System::Boolean (*)(void*, ::RPG::GameCore::ChimeraDuelDeleteEffectNode*, const ::MethodInfo*);
    struct Hook_CCGJKLLAOMA { static constexpr ::std::uintptr_t rva = 0x1757BA80u; static constexpr int slot = 18; static constexpr ::std::string_view name = "CCGJKLLAOMA"; using Fn = Fn_CCGJKLLAOMA; };
    ::System::Boolean CCGJKLLAOMA(::RPG::GameCore::ChimeraDuelDeleteEffectNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMOJFIOPIAD_CCGJKLLAOMA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::ChimeraDuelDeleteEffectNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMOJFIOPIAD_CCGJKLLAOMA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CCGJKLLAOMA(::RPG::GameCore::ChimeraDuelDeleteEffectNode* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_ALDIOJMEPPB = ::System::Boolean (*)(void*, ::RPG::GameCore::ChimeraDuelWaitReplaceEffectNode*, const ::MethodInfo*);
    struct Hook_ALDIOJMEPPB { static constexpr ::std::uintptr_t rva = 0x1757BBA0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "ALDIOJMEPPB"; using Fn = Fn_ALDIOJMEPPB; };
    ::System::Boolean ALDIOJMEPPB(::RPG::GameCore::ChimeraDuelWaitReplaceEffectNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMOJFIOPIAD_ALDIOJMEPPB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::ChimeraDuelWaitReplaceEffectNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMOJFIOPIAD_ALDIOJMEPPB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ALDIOJMEPPB(::RPG::GameCore::ChimeraDuelWaitReplaceEffectNode* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_FKPPHHHJPDD = ::System::Boolean (*)(void*, ::RPG::GameCore::ChimeraDuelLeaveNode*, const ::MethodInfo*);
    struct Hook_FKPPHHHJPDD { static constexpr ::std::uintptr_t rva = 0x1757BCC0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "FKPPHHHJPDD"; using Fn = Fn_FKPPHHHJPDD; };
    ::System::Boolean FKPPHHHJPDD(::RPG::GameCore::ChimeraDuelLeaveNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMOJFIOPIAD_FKPPHHHJPDD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::ChimeraDuelLeaveNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMOJFIOPIAD_FKPPHHHJPDD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_FKPPHHHJPDD(::RPG::GameCore::ChimeraDuelLeaveNode* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 20, a1);
    }
    using Fn_ACBBNMKCAIL = ::System::Boolean (*)(void*, ::RPG::GameCore::ChimeraDuelSwapPositionNode*, const ::MethodInfo*);
    struct Hook_ACBBNMKCAIL { static constexpr ::std::uintptr_t rva = 0x1757BDE0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "ACBBNMKCAIL"; using Fn = Fn_ACBBNMKCAIL; };
    ::System::Boolean ACBBNMKCAIL(::RPG::GameCore::ChimeraDuelSwapPositionNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMOJFIOPIAD_ACBBNMKCAIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::ChimeraDuelSwapPositionNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMOJFIOPIAD_ACBBNMKCAIL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ACBBNMKCAIL(::RPG::GameCore::ChimeraDuelSwapPositionNode* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 21, a1);
    }
    using Fn_KKLGPLPMCOI = ::System::Boolean (*)(void*, ::RPG::GameCore::ChimeraDuelFireBulletNode*, const ::MethodInfo*);
    struct Hook_KKLGPLPMCOI { static constexpr ::std::uintptr_t rva = 0x1757C0F0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "KKLGPLPMCOI"; using Fn = Fn_KKLGPLPMCOI; };
    ::System::Boolean KKLGPLPMCOI(::RPG::GameCore::ChimeraDuelFireBulletNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMOJFIOPIAD_KKLGPLPMCOI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::ChimeraDuelFireBulletNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMOJFIOPIAD_KKLGPLPMCOI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KKLGPLPMCOI(::RPG::GameCore::ChimeraDuelFireBulletNode* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 22, a1);
    }
    using Fn_ILBBABKLADG = ::System::Boolean (*)(void*, ::RPG::GameCore::ChimeraDuelBackToEndOfTeamNode*, const ::MethodInfo*);
    struct Hook_ILBBABKLADG { static constexpr ::std::uintptr_t rva = 0x1757C300u; static constexpr int slot = 28; static constexpr ::std::string_view name = "ILBBABKLADG"; using Fn = Fn_ILBBABKLADG; };
    ::System::Boolean ILBBABKLADG(::RPG::GameCore::ChimeraDuelBackToEndOfTeamNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMOJFIOPIAD_ILBBABKLADG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::ChimeraDuelBackToEndOfTeamNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMOJFIOPIAD_ILBBABKLADG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ILBBABKLADG(::RPG::GameCore::ChimeraDuelBackToEndOfTeamNode* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 28, a1);
    }
    using Fn_ECKLONDAGGN = ::System::Boolean (*)(void*, ::RPG::GameCore::ChimeraDuelMoveToStartOfTeamNode*, const ::MethodInfo*);
    struct Hook_ECKLONDAGGN { static constexpr ::std::uintptr_t rva = 0x1757C480u; static constexpr int slot = 33; static constexpr ::std::string_view name = "ECKLONDAGGN"; using Fn = Fn_ECKLONDAGGN; };
    ::System::Boolean ECKLONDAGGN(::RPG::GameCore::ChimeraDuelMoveToStartOfTeamNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMOJFIOPIAD_ECKLONDAGGN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::ChimeraDuelMoveToStartOfTeamNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMOJFIOPIAD_ECKLONDAGGN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ECKLONDAGGN(::RPG::GameCore::ChimeraDuelMoveToStartOfTeamNode* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 33, a1);
    }
    using Fn_KGFJBCGKGFK = ::System::Boolean (*)(void*, ::RPG::GameCore::ChimeraDuelProbabilityNode*, const ::MethodInfo*);
    struct Hook_KGFJBCGKGFK { static constexpr ::std::uintptr_t rva = 0x1757C600u; static constexpr int slot = 29; static constexpr ::std::string_view name = "KGFJBCGKGFK"; using Fn = Fn_KGFJBCGKGFK; };
    ::System::Boolean KGFJBCGKGFK(::RPG::GameCore::ChimeraDuelProbabilityNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMOJFIOPIAD_KGFJBCGKGFK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::ChimeraDuelProbabilityNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMOJFIOPIAD_KGFJBCGKGFK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KGFJBCGKGFK(::RPG::GameCore::ChimeraDuelProbabilityNode* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 29, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GMOJFIOPIAD) == 0x18, "GMOJFIOPIAD size mismatch");
static_assert(offsetof(GMOJFIOPIAD, EEFMDEHLLFI) == 0x10, "GMOJFIOPIAD.EEFMDEHLLFI offset mismatch");
UNITYSDK_DIAG_POP
