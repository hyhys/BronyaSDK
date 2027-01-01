#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/bf/BFOGLEGJOLK.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/dn/DNLOCNCJNIG__BDFDCFENJIA.h"

#define DNLOCNCJNIG_CCTOR_OFFSET UNITYSDK_OFFSET(0x1ED952D0)
#define DNLOCNCJNIG_HLPLHCPAKNF_OFFSET UNITYSDK_OFFSET(0x1ED94170)
#define DNLOCNCJNIG_BHDOMIGFBCJ_OFFSET UNITYSDK_OFFSET(0x1ED94220)
#define DNLOCNCJNIG_POIJCHCCDMH_OFFSET UNITYSDK_OFFSET(0x1ED94290)
#define DNLOCNCJNIG_LGELIIPIDEC_OFFSET UNITYSDK_OFFSET(0x1ED944C0)
#define DNLOCNCJNIG_FPHGMAMDFHE_OFFSET UNITYSDK_OFFSET(0x1ED94530)
#define DNLOCNCJNIG_LMBKNCAIDLC_OFFSET UNITYSDK_OFFSET(0x1ED94780)
#define DNLOCNCJNIG_ANPPJFBBJFP_OFFSET UNITYSDK_OFFSET(0x1ED94A70)
#define DNLOCNCJNIG_FCMDLFKMBMH_OFFSET UNITYSDK_OFFSET(0x1ED94310)
#define DNLOCNCJNIG_KACCGMCPAFN_OFFSET UNITYSDK_OFFSET(0x1ED94AB0)
#define DNLOCNCJNIG_MDDEBCEINEJ_OFFSET UNITYSDK_OFFSET(0x1ED94CA0)
#define DNLOCNCJNIG_OKONOOJEJMJ_OFFSET UNITYSDK_OFFSET(0x1ED94810)
#define DNLOCNCJNIG_PKPJFCDOFML_OFFSET UNITYSDK_OFFSET(0x1ED94C40)
#define DNLOCNCJNIG_DDLFGAJGKAO_OFFSET UNITYSDK_OFFSET(0x1ED94DA0)
#define DNLOCNCJNIG_ICLCFODNNAE_OFFSET UNITYSDK_OFFSET(0x1ED94E00)
#define DNLOCNCJNIG_KAAIFCHAOLA_OFFSET UNITYSDK_OFFSET(0x1ED94E50)

namespace offsets {
struct DNLOCNCJNIG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13295u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_MLGLBKACPBD = 0x55C00u;
    static constexpr ::std::uint32_t kStatic_EHNHPCGDOIO = 0x55C08u;
    static constexpr ::std::uint32_t kStatic_PCJBKGCDGPO = 0x55C10u;
    static constexpr ::std::uint32_t kStatic_LMHLKOHMNAL = 0x55C18u;
    static constexpr ::std::uint32_t kStatic_KGADENKPMFA = 0x55C20u;
    static constexpr ::std::uint32_t kStatic_JHPLPOEEIFE = 0x55C28u;
    static constexpr ::std::uint32_t kStatic_MPCODIGIBGL = 0x55C30u;
    static constexpr ::std::uint32_t kStatic_AHBLLGCADBB = 0x12960u;
    static constexpr ::std::uint32_t kStatic_GDOFOFOCOLC = 0x12961u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1ED952D0u;
    static constexpr ::std::uintptr_t kRva_HLPLHCPAKNF = 0x1ED94170u;
    static constexpr ::std::uintptr_t kRva_BHDOMIGFBCJ = 0x1ED94220u;
    static constexpr ::std::uintptr_t kRva_POIJCHCCDMH = 0x1ED94290u;
    static constexpr ::std::uintptr_t kRva_LGELIIPIDEC = 0x1ED944C0u;
    static constexpr ::std::uintptr_t kRva_FPHGMAMDFHE = 0x1ED94530u;
    static constexpr ::std::uintptr_t kRva_LMBKNCAIDLC = 0x1ED94780u;
    static constexpr ::std::uintptr_t kRva_ANPPJFBBJFP = 0x1ED94A70u;
    static constexpr ::std::uintptr_t kRva_FCMDLFKMBMH = 0x1ED94310u;
    static constexpr ::std::uintptr_t kRva_KACCGMCPAFN = 0x1ED94AB0u;
    static constexpr ::std::uintptr_t kRva_MDDEBCEINEJ = 0x1ED94CA0u;
    static constexpr ::std::uintptr_t kRva_OKONOOJEJMJ = 0x1ED94810u;
    static constexpr ::std::uintptr_t kRva_PKPJFCDOFML = 0x1ED94C40u;
    static constexpr ::std::uintptr_t kRva_DDLFGAJGKAO = 0x1ED94DA0u;
    static constexpr ::std::uintptr_t kRva_ICLCFODNNAE = 0x1ED94E00u;
    static constexpr ::std::uintptr_t kRva_KAAIFCHAOLA = 0x1ED94E50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DNLOCNCJNIG_TypeDefinitionIndex = 13295u;
#pragma pack(push, 1)
class DNLOCNCJNIG : public ::Il2CppObject {
public:
    using BDFDCFENJIA = ::DNLOCNCJNIG__BDFDCFENJIA;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::OFLIAAOJPJC** StaticGet_MLGLBKACPBD() noexcept {
        return reinterpret_cast<::OFLIAAOJPJC**>(::Il2CppClass::GetStaticFieldFromIndex(DNLOCNCJNIG_TypeDefinitionIndex, 0x55C00u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::DNLOCNCJNIG__BDFDCFENJIA, ::RPG::GameCore::BattleEventDataRow*>** StaticGet_EHNHPCGDOIO() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::DNLOCNCJNIG__BDFDCFENJIA, ::RPG::GameCore::BattleEventDataRow*>**>(::Il2CppClass::GetStaticFieldFromIndex(DNLOCNCJNIG_TypeDefinitionIndex, 0x55C08u));
    }
    [[nodiscard]] static ::System::String** StaticGet_PCJBKGCDGPO() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(DNLOCNCJNIG_TypeDefinitionIndex, 0x55C10u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_LMHLKOHMNAL() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DNLOCNCJNIG_TypeDefinitionIndex, 0x55C18u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_KGADENKPMFA() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(DNLOCNCJNIG_TypeDefinitionIndex, 0x55C20u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_JHPLPOEEIFE() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(DNLOCNCJNIG_TypeDefinitionIndex, 0x55C28u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_MPCODIGIBGL() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DNLOCNCJNIG_TypeDefinitionIndex, 0x55C30u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_AHBLLGCADBB() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(DNLOCNCJNIG_TypeDefinitionIndex, 0x12960u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_GDOFOFOCOLC() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(DNLOCNCJNIG_TypeDefinitionIndex, 0x12961u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1ED952D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNLOCNCJNIG_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNLOCNCJNIG_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_HLPLHCPAKNF = ::BFOGLEGJOLK (*)(const ::MethodInfo*);
    struct Hook_HLPLHCPAKNF { static constexpr ::std::uintptr_t rva = 0x1ED94170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLPLHCPAKNF"; using Fn = Fn_HLPLHCPAKNF; };
    static ::BFOGLEGJOLK HLPLHCPAKNF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNLOCNCJNIG_HLPLHCPAKNF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::BFOGLEGJOLK (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNLOCNCJNIG_HLPLHCPAKNF_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_BHDOMIGFBCJ = ::System::Void (*)(::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BHDOMIGFBCJ { static constexpr ::std::uintptr_t rva = 0x1ED94220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHDOMIGFBCJ"; using Fn = Fn_BHDOMIGFBCJ; };
    static ::System::Void BHDOMIGFBCJ(::Il2CppObject* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNLOCNCJNIG_BHDOMIGFBCJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNLOCNCJNIG_BHDOMIGFBCJ_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_POIJCHCCDMH = ::Il2CppDictionary<::DNLOCNCJNIG__BDFDCFENJIA, ::RPG::GameCore::BattleEventDataRow*>* (*)(const ::MethodInfo*);
    struct Hook_POIJCHCCDMH { static constexpr ::std::uintptr_t rva = 0x1ED94290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POIJCHCCDMH"; using Fn = Fn_POIJCHCCDMH; };
    static ::Il2CppDictionary<::DNLOCNCJNIG__BDFDCFENJIA, ::RPG::GameCore::BattleEventDataRow*>* POIJCHCCDMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNLOCNCJNIG_POIJCHCCDMH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::DNLOCNCJNIG__BDFDCFENJIA, ::RPG::GameCore::BattleEventDataRow*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNLOCNCJNIG_POIJCHCCDMH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_LGELIIPIDEC = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_LGELIIPIDEC { static constexpr ::std::uintptr_t rva = 0x1ED944C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGELIIPIDEC"; using Fn = Fn_LGELIIPIDEC; };
    static ::System::Boolean LGELIIPIDEC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNLOCNCJNIG_LGELIIPIDEC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNLOCNCJNIG_LGELIIPIDEC_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_FPHGMAMDFHE = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_FPHGMAMDFHE { static constexpr ::std::uintptr_t rva = 0x1ED94530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPHGMAMDFHE"; using Fn = Fn_FPHGMAMDFHE; };
    static ::Il2CppObject* FPHGMAMDFHE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNLOCNCJNIG_FPHGMAMDFHE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNLOCNCJNIG_FPHGMAMDFHE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_LMBKNCAIDLC = ::RPG::GameCore::BattleEventDataRow* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_LMBKNCAIDLC { static constexpr ::std::uintptr_t rva = 0x1ED94780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMBKNCAIDLC"; using Fn = Fn_LMBKNCAIDLC; };
    static ::RPG::GameCore::BattleEventDataRow* LMBKNCAIDLC(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNLOCNCJNIG_LMBKNCAIDLC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::BattleEventDataRow* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNLOCNCJNIG_LMBKNCAIDLC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ANPPJFBBJFP = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_ANPPJFBBJFP { static constexpr ::std::uintptr_t rva = 0x1ED94A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANPPJFBBJFP"; using Fn = Fn_ANPPJFBBJFP; };
    static ::System::Boolean ANPPJFBBJFP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNLOCNCJNIG_ANPPJFBBJFP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNLOCNCJNIG_ANPPJFBBJFP_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_FCMDLFKMBMH = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_FCMDLFKMBMH { static constexpr ::std::uintptr_t rva = 0x1ED94310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCMDLFKMBMH"; using Fn = Fn_FCMDLFKMBMH; };
    static ::System::Void FCMDLFKMBMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNLOCNCJNIG_FCMDLFKMBMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNLOCNCJNIG_FCMDLFKMBMH_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_KACCGMCPAFN = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_KACCGMCPAFN { static constexpr ::std::uintptr_t rva = 0x1ED94AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KACCGMCPAFN"; using Fn = Fn_KACCGMCPAFN; };
    static ::System::Void KACCGMCPAFN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNLOCNCJNIG_KACCGMCPAFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNLOCNCJNIG_KACCGMCPAFN_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_MDDEBCEINEJ = ::System::Void (*)(::Il2CppObject*, ::RPG::GameCore::BattleEventDataRow*, const ::MethodInfo*);
    struct Hook_MDDEBCEINEJ { static constexpr ::std::uintptr_t rva = 0x1ED94CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDDEBCEINEJ"; using Fn = Fn_MDDEBCEINEJ; };
    static ::System::Void MDDEBCEINEJ(::Il2CppObject* a1, ::RPG::GameCore::BattleEventDataRow* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNLOCNCJNIG_MDDEBCEINEJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::RPG::GameCore::BattleEventDataRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNLOCNCJNIG_MDDEBCEINEJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OKONOOJEJMJ = ::System::Boolean (*)(::DNLOCNCJNIG__BDFDCFENJIA, ::RPG::GameCore::BattleEventDataRow**, const ::MethodInfo*);
    struct Hook_OKONOOJEJMJ { static constexpr ::std::uintptr_t rva = 0x1ED94810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKONOOJEJMJ"; using Fn = Fn_OKONOOJEJMJ; };
    static ::System::Boolean OKONOOJEJMJ(::DNLOCNCJNIG__BDFDCFENJIA a1, ::RPG::GameCore::BattleEventDataRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNLOCNCJNIG_OKONOOJEJMJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::DNLOCNCJNIG__BDFDCFENJIA, ::RPG::GameCore::BattleEventDataRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNLOCNCJNIG_OKONOOJEJMJ_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PKPJFCDOFML = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_PKPJFCDOFML { static constexpr ::std::uintptr_t rva = 0x1ED94C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKPJFCDOFML"; using Fn = Fn_PKPJFCDOFML; };
    static ::System::Void PKPJFCDOFML(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNLOCNCJNIG_PKPJFCDOFML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNLOCNCJNIG_PKPJFCDOFML_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_DDLFGAJGKAO = ::System::Void (*)(::System::String*, ::Il2CppObject*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_DDLFGAJGKAO { static constexpr ::std::uintptr_t rva = 0x1ED94DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDLFGAJGKAO"; using Fn = Fn_DDLFGAJGKAO; };
    static ::System::Void DDLFGAJGKAO(::System::String* a1, ::Il2CppObject* a2, ::System::Boolean* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNLOCNCJNIG_DDLFGAJGKAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppObject*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNLOCNCJNIG_DDLFGAJGKAO_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ICLCFODNNAE = ::System::Void (*)(::FCOEMCEDLNL*, const ::MethodInfo*);
    struct Hook_ICLCFODNNAE { static constexpr ::std::uintptr_t rva = 0x1ED94E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICLCFODNNAE"; using Fn = Fn_ICLCFODNNAE; };
    static ::System::Void ICLCFODNNAE(::FCOEMCEDLNL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNLOCNCJNIG_ICLCFODNNAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNLOCNCJNIG_ICLCFODNNAE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_KAAIFCHAOLA = ::System::Void (*)(::RPG::GameCore::BattleEventDataRow*, const ::MethodInfo*);
    struct Hook_KAAIFCHAOLA { static constexpr ::std::uintptr_t rva = 0x1ED94E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAAIFCHAOLA"; using Fn = Fn_KAAIFCHAOLA; };
    static ::System::Void KAAIFCHAOLA(::RPG::GameCore::BattleEventDataRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNLOCNCJNIG_KAAIFCHAOLA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::BattleEventDataRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNLOCNCJNIG_KAAIFCHAOLA_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DNLOCNCJNIG) == 0x10, "DNLOCNCJNIG size mismatch");
UNITYSDK_DIAG_POP
