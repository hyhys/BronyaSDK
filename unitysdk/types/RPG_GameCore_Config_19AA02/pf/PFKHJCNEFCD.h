#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/bf/BFOGLEGJOLK.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pf/PFKHJCNEFCD__GBNGEGECHMB.h"

#define PFKHJCNEFCD_CCTOR_OFFSET UNITYSDK_OFFSET(0x1F3821A0)
#define PFKHJCNEFCD_HLPLHCPAKNF_OFFSET UNITYSDK_OFFSET(0x1F380DB0)
#define PFKHJCNEFCD_BHDOMIGFBCJ_OFFSET UNITYSDK_OFFSET(0x1F380E60)
#define PFKHJCNEFCD_POIJCHCCDMH_OFFSET UNITYSDK_OFFSET(0x1F380ED0)
#define PFKHJCNEFCD_LGELIIPIDEC_OFFSET UNITYSDK_OFFSET(0x1F381100)
#define PFKHJCNEFCD_FPHGMAMDFHE_OFFSET UNITYSDK_OFFSET(0x1F381170)
#define PFKHJCNEFCD_LMBKNCAIDLC_OFFSET UNITYSDK_OFFSET(0x1F3813C0)
#define PFKHJCNEFCD_ANPPJFBBJFP_OFFSET UNITYSDK_OFFSET(0x1F381770)
#define PFKHJCNEFCD_FCMDLFKMBMH_OFFSET UNITYSDK_OFFSET(0x1F380F50)
#define PFKHJCNEFCD_KACCGMCPAFN_OFFSET UNITYSDK_OFFSET(0x1F3817B0)
#define PFKHJCNEFCD_MDDEBCEINEJ_OFFSET UNITYSDK_OFFSET(0x1F381A90)
#define PFKHJCNEFCD_OKONOOJEJMJ_OFFSET UNITYSDK_OFFSET(0x1F381470)
#define PFKHJCNEFCD_PKPJFCDOFML_OFFSET UNITYSDK_OFFSET(0x1F381940)
#define PFKHJCNEFCD_DDLFGAJGKAO_OFFSET UNITYSDK_OFFSET(0x1F381C10)
#define PFKHJCNEFCD_ICLCFODNNAE_OFFSET UNITYSDK_OFFSET(0x1F381C70)
#define PFKHJCNEFCD_KAAIFCHAOLA_OFFSET UNITYSDK_OFFSET(0x1F381CC0)

namespace offsets {
struct PFKHJCNEFCD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14876u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_JHPLPOEEIFE = 0x57DC0u;
    static constexpr ::std::uint32_t kStatic_PCJBKGCDGPO = 0x57DC8u;
    static constexpr ::std::uint32_t kStatic_EHNHPCGDOIO = 0x57DD0u;
    static constexpr ::std::uint32_t kStatic_MPCODIGIBGL = 0x57DD8u;
    static constexpr ::std::uint32_t kStatic_KGADENKPMFA = 0x57DE0u;
    static constexpr ::std::uint32_t kStatic_LMHLKOHMNAL = 0x57DE8u;
    static constexpr ::std::uint32_t kStatic_MLGLBKACPBD = 0x57DF0u;
    static constexpr ::std::uint32_t kStatic_GDOFOFOCOLC = 0x12EA0u;
    static constexpr ::std::uint32_t kStatic_AHBLLGCADBB = 0x12EA1u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1F3821A0u;
    static constexpr ::std::uintptr_t kRva_HLPLHCPAKNF = 0x1F380DB0u;
    static constexpr ::std::uintptr_t kRva_BHDOMIGFBCJ = 0x1F380E60u;
    static constexpr ::std::uintptr_t kRva_POIJCHCCDMH = 0x1F380ED0u;
    static constexpr ::std::uintptr_t kRva_LGELIIPIDEC = 0x1F381100u;
    static constexpr ::std::uintptr_t kRva_FPHGMAMDFHE = 0x1F381170u;
    static constexpr ::std::uintptr_t kRva_LMBKNCAIDLC = 0x1F3813C0u;
    static constexpr ::std::uintptr_t kRva_ANPPJFBBJFP = 0x1F381770u;
    static constexpr ::std::uintptr_t kRva_FCMDLFKMBMH = 0x1F380F50u;
    static constexpr ::std::uintptr_t kRva_KACCGMCPAFN = 0x1F3817B0u;
    static constexpr ::std::uintptr_t kRva_MDDEBCEINEJ = 0x1F381A90u;
    static constexpr ::std::uintptr_t kRva_OKONOOJEJMJ = 0x1F381470u;
    static constexpr ::std::uintptr_t kRva_PKPJFCDOFML = 0x1F381940u;
    static constexpr ::std::uintptr_t kRva_DDLFGAJGKAO = 0x1F381C10u;
    static constexpr ::std::uintptr_t kRva_ICLCFODNNAE = 0x1F381C70u;
    static constexpr ::std::uintptr_t kRva_KAAIFCHAOLA = 0x1F381CC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PFKHJCNEFCD_TypeDefinitionIndex = 14876u;
#pragma pack(push, 1)
class PFKHJCNEFCD : public ::Il2CppObject {
public:
    using GBNGEGECHMB = ::PFKHJCNEFCD__GBNGEGECHMB;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_JHPLPOEEIFE() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(PFKHJCNEFCD_TypeDefinitionIndex, 0x57DC0u));
    }
    [[nodiscard]] static ::System::String** StaticGet_PCJBKGCDGPO() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(PFKHJCNEFCD_TypeDefinitionIndex, 0x57DC8u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::PFKHJCNEFCD__GBNGEGECHMB, ::RPG::GameCore::PerformanceReplayGenderRow*>** StaticGet_EHNHPCGDOIO() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::PFKHJCNEFCD__GBNGEGECHMB, ::RPG::GameCore::PerformanceReplayGenderRow*>**>(::Il2CppClass::GetStaticFieldFromIndex(PFKHJCNEFCD_TypeDefinitionIndex, 0x57DD0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_MPCODIGIBGL() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PFKHJCNEFCD_TypeDefinitionIndex, 0x57DD8u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_KGADENKPMFA() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(PFKHJCNEFCD_TypeDefinitionIndex, 0x57DE0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_LMHLKOHMNAL() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PFKHJCNEFCD_TypeDefinitionIndex, 0x57DE8u));
    }
    [[nodiscard]] static ::OFLIAAOJPJC** StaticGet_MLGLBKACPBD() noexcept {
        return reinterpret_cast<::OFLIAAOJPJC**>(::Il2CppClass::GetStaticFieldFromIndex(PFKHJCNEFCD_TypeDefinitionIndex, 0x57DF0u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_GDOFOFOCOLC() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(PFKHJCNEFCD_TypeDefinitionIndex, 0x12EA0u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_AHBLLGCADBB() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(PFKHJCNEFCD_TypeDefinitionIndex, 0x12EA1u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1F3821A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFKHJCNEFCD_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFKHJCNEFCD_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_HLPLHCPAKNF = ::BFOGLEGJOLK (*)(const ::MethodInfo*);
    struct Hook_HLPLHCPAKNF { static constexpr ::std::uintptr_t rva = 0x1F380DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLPLHCPAKNF"; using Fn = Fn_HLPLHCPAKNF; };
    static ::BFOGLEGJOLK HLPLHCPAKNF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFKHJCNEFCD_HLPLHCPAKNF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::BFOGLEGJOLK (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFKHJCNEFCD_HLPLHCPAKNF_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_BHDOMIGFBCJ = ::System::Void (*)(::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BHDOMIGFBCJ { static constexpr ::std::uintptr_t rva = 0x1F380E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHDOMIGFBCJ"; using Fn = Fn_BHDOMIGFBCJ; };
    static ::System::Void BHDOMIGFBCJ(::Il2CppObject* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFKHJCNEFCD_BHDOMIGFBCJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFKHJCNEFCD_BHDOMIGFBCJ_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_POIJCHCCDMH = ::Il2CppDictionary<::PFKHJCNEFCD__GBNGEGECHMB, ::RPG::GameCore::PerformanceReplayGenderRow*>* (*)(const ::MethodInfo*);
    struct Hook_POIJCHCCDMH { static constexpr ::std::uintptr_t rva = 0x1F380ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POIJCHCCDMH"; using Fn = Fn_POIJCHCCDMH; };
    static ::Il2CppDictionary<::PFKHJCNEFCD__GBNGEGECHMB, ::RPG::GameCore::PerformanceReplayGenderRow*>* POIJCHCCDMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFKHJCNEFCD_POIJCHCCDMH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::PFKHJCNEFCD__GBNGEGECHMB, ::RPG::GameCore::PerformanceReplayGenderRow*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFKHJCNEFCD_POIJCHCCDMH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_LGELIIPIDEC = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_LGELIIPIDEC { static constexpr ::std::uintptr_t rva = 0x1F381100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGELIIPIDEC"; using Fn = Fn_LGELIIPIDEC; };
    static ::System::Boolean LGELIIPIDEC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFKHJCNEFCD_LGELIIPIDEC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFKHJCNEFCD_LGELIIPIDEC_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_FPHGMAMDFHE = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_FPHGMAMDFHE { static constexpr ::std::uintptr_t rva = 0x1F381170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPHGMAMDFHE"; using Fn = Fn_FPHGMAMDFHE; };
    static ::Il2CppObject* FPHGMAMDFHE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFKHJCNEFCD_FPHGMAMDFHE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFKHJCNEFCD_FPHGMAMDFHE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_LMBKNCAIDLC = ::RPG::GameCore::PerformanceReplayGenderRow* (*)(::RPG::GameCore::ELevelPerformanceType, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LMBKNCAIDLC { static constexpr ::std::uintptr_t rva = 0x1F3813C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMBKNCAIDLC"; using Fn = Fn_LMBKNCAIDLC; };
    static ::RPG::GameCore::PerformanceReplayGenderRow* LMBKNCAIDLC(::RPG::GameCore::ELevelPerformanceType a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFKHJCNEFCD_LMBKNCAIDLC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PerformanceReplayGenderRow* (*)(::RPG::GameCore::ELevelPerformanceType, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFKHJCNEFCD_LMBKNCAIDLC_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ANPPJFBBJFP = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_ANPPJFBBJFP { static constexpr ::std::uintptr_t rva = 0x1F381770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANPPJFBBJFP"; using Fn = Fn_ANPPJFBBJFP; };
    static ::System::Boolean ANPPJFBBJFP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFKHJCNEFCD_ANPPJFBBJFP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFKHJCNEFCD_ANPPJFBBJFP_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_FCMDLFKMBMH = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_FCMDLFKMBMH { static constexpr ::std::uintptr_t rva = 0x1F380F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCMDLFKMBMH"; using Fn = Fn_FCMDLFKMBMH; };
    static ::System::Void FCMDLFKMBMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFKHJCNEFCD_FCMDLFKMBMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFKHJCNEFCD_FCMDLFKMBMH_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_KACCGMCPAFN = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_KACCGMCPAFN { static constexpr ::std::uintptr_t rva = 0x1F3817B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KACCGMCPAFN"; using Fn = Fn_KACCGMCPAFN; };
    static ::System::Void KACCGMCPAFN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFKHJCNEFCD_KACCGMCPAFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFKHJCNEFCD_KACCGMCPAFN_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_MDDEBCEINEJ = ::System::Void (*)(::Il2CppObject*, ::RPG::GameCore::PerformanceReplayGenderRow*, const ::MethodInfo*);
    struct Hook_MDDEBCEINEJ { static constexpr ::std::uintptr_t rva = 0x1F381A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDDEBCEINEJ"; using Fn = Fn_MDDEBCEINEJ; };
    static ::System::Void MDDEBCEINEJ(::Il2CppObject* a1, ::RPG::GameCore::PerformanceReplayGenderRow* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFKHJCNEFCD_MDDEBCEINEJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::RPG::GameCore::PerformanceReplayGenderRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFKHJCNEFCD_MDDEBCEINEJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OKONOOJEJMJ = ::System::Boolean (*)(::PFKHJCNEFCD__GBNGEGECHMB, ::RPG::GameCore::PerformanceReplayGenderRow**, const ::MethodInfo*);
    struct Hook_OKONOOJEJMJ { static constexpr ::std::uintptr_t rva = 0x1F381470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKONOOJEJMJ"; using Fn = Fn_OKONOOJEJMJ; };
    static ::System::Boolean OKONOOJEJMJ(::PFKHJCNEFCD__GBNGEGECHMB a1, ::RPG::GameCore::PerformanceReplayGenderRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFKHJCNEFCD_OKONOOJEJMJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::PFKHJCNEFCD__GBNGEGECHMB, ::RPG::GameCore::PerformanceReplayGenderRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFKHJCNEFCD_OKONOOJEJMJ_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PKPJFCDOFML = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_PKPJFCDOFML { static constexpr ::std::uintptr_t rva = 0x1F381940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKPJFCDOFML"; using Fn = Fn_PKPJFCDOFML; };
    static ::System::Void PKPJFCDOFML(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFKHJCNEFCD_PKPJFCDOFML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFKHJCNEFCD_PKPJFCDOFML_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_DDLFGAJGKAO = ::System::Void (*)(::System::String*, ::Il2CppObject*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_DDLFGAJGKAO { static constexpr ::std::uintptr_t rva = 0x1F381C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDLFGAJGKAO"; using Fn = Fn_DDLFGAJGKAO; };
    static ::System::Void DDLFGAJGKAO(::System::String* a1, ::Il2CppObject* a2, ::System::Boolean* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFKHJCNEFCD_DDLFGAJGKAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppObject*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFKHJCNEFCD_DDLFGAJGKAO_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ICLCFODNNAE = ::System::Void (*)(::FCOEMCEDLNL*, const ::MethodInfo*);
    struct Hook_ICLCFODNNAE { static constexpr ::std::uintptr_t rva = 0x1F381C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICLCFODNNAE"; using Fn = Fn_ICLCFODNNAE; };
    static ::System::Void ICLCFODNNAE(::FCOEMCEDLNL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFKHJCNEFCD_ICLCFODNNAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFKHJCNEFCD_ICLCFODNNAE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_KAAIFCHAOLA = ::System::Void (*)(::RPG::GameCore::PerformanceReplayGenderRow*, const ::MethodInfo*);
    struct Hook_KAAIFCHAOLA { static constexpr ::std::uintptr_t rva = 0x1F381CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAAIFCHAOLA"; using Fn = Fn_KAAIFCHAOLA; };
    static ::System::Void KAAIFCHAOLA(::RPG::GameCore::PerformanceReplayGenderRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFKHJCNEFCD_KAAIFCHAOLA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::PerformanceReplayGenderRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFKHJCNEFCD_KAAIFCHAOLA_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PFKHJCNEFCD) == 0x10, "PFKHJCNEFCD size mismatch");
UNITYSDK_DIAG_POP
