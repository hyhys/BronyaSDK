#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/bf/BFOGLEGJOLK.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ko/KOLAAAHNPGB__FHLIILENBBF.h"

#define KOLAAAHNPGB_CCTOR_OFFSET UNITYSDK_OFFSET(0x1F147F40)
#define KOLAAAHNPGB_ANPPJFBBJFP_OFFSET UNITYSDK_OFFSET(0x1F146DE0)
#define KOLAAAHNPGB_FCMDLFKMBMH_OFFSET UNITYSDK_OFFSET(0x1F146E20)
#define KOLAAAHNPGB_KACCGMCPAFN_OFFSET UNITYSDK_OFFSET(0x1F146FD0)
#define KOLAAAHNPGB_MDDEBCEINEJ_OFFSET UNITYSDK_OFFSET(0x1F1471C0)
#define KOLAAAHNPGB_OKONOOJEJMJ_OFFSET UNITYSDK_OFFSET(0x1F1472B0)
#define KOLAAAHNPGB_PKPJFCDOFML_OFFSET UNITYSDK_OFFSET(0x1F147160)
#define KOLAAAHNPGB_DDLFGAJGKAO_OFFSET UNITYSDK_OFFSET(0x1F147520)
#define KOLAAAHNPGB_ICLCFODNNAE_OFFSET UNITYSDK_OFFSET(0x1F147580)
#define KOLAAAHNPGB_KAAIFCHAOLA_OFFSET UNITYSDK_OFFSET(0x1F1475D0)
#define KOLAAAHNPGB_HLPLHCPAKNF_OFFSET UNITYSDK_OFFSET(0x1F147A50)
#define KOLAAAHNPGB_BHDOMIGFBCJ_OFFSET UNITYSDK_OFFSET(0x1F147B00)
#define KOLAAAHNPGB_POIJCHCCDMH_OFFSET UNITYSDK_OFFSET(0x1F147B70)
#define KOLAAAHNPGB_LGELIIPIDEC_OFFSET UNITYSDK_OFFSET(0x1F147BF0)
#define KOLAAAHNPGB_FPHGMAMDFHE_OFFSET UNITYSDK_OFFSET(0x1F147C60)
#define KOLAAAHNPGB_LMBKNCAIDLC_OFFSET UNITYSDK_OFFSET(0x1F147EB0)

namespace offsets {
struct KOLAAAHNPGB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15648u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_MPCODIGIBGL = 0x3CA80u;
    static constexpr ::std::uint32_t kStatic_LMHLKOHMNAL = 0x3CA88u;
    static constexpr ::std::uint32_t kStatic_EHNHPCGDOIO = 0x3CA90u;
    static constexpr ::std::uint32_t kStatic_KGADENKPMFA = 0x3CA98u;
    static constexpr ::std::uint32_t kStatic_JHPLPOEEIFE = 0x3CAA0u;
    static constexpr ::std::uint32_t kStatic_MLGLBKACPBD = 0x3CAA8u;
    static constexpr ::std::uint32_t kStatic_PCJBKGCDGPO = 0x3CAB0u;
    static constexpr ::std::uint32_t kStatic_AHBLLGCADBB = 0xE200u;
    static constexpr ::std::uint32_t kStatic_GDOFOFOCOLC = 0xE201u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1F147F40u;
    static constexpr ::std::uintptr_t kRva_ANPPJFBBJFP = 0x1F146DE0u;
    static constexpr ::std::uintptr_t kRva_FCMDLFKMBMH = 0x1F146E20u;
    static constexpr ::std::uintptr_t kRva_KACCGMCPAFN = 0x1F146FD0u;
    static constexpr ::std::uintptr_t kRva_MDDEBCEINEJ = 0x1F1471C0u;
    static constexpr ::std::uintptr_t kRva_OKONOOJEJMJ = 0x1F1472B0u;
    static constexpr ::std::uintptr_t kRva_PKPJFCDOFML = 0x1F147160u;
    static constexpr ::std::uintptr_t kRva_DDLFGAJGKAO = 0x1F147520u;
    static constexpr ::std::uintptr_t kRva_ICLCFODNNAE = 0x1F147580u;
    static constexpr ::std::uintptr_t kRva_KAAIFCHAOLA = 0x1F1475D0u;
    static constexpr ::std::uintptr_t kRva_HLPLHCPAKNF = 0x1F147A50u;
    static constexpr ::std::uintptr_t kRva_BHDOMIGFBCJ = 0x1F147B00u;
    static constexpr ::std::uintptr_t kRva_POIJCHCCDMH = 0x1F147B70u;
    static constexpr ::std::uintptr_t kRva_LGELIIPIDEC = 0x1F147BF0u;
    static constexpr ::std::uintptr_t kRva_FPHGMAMDFHE = 0x1F147C60u;
    static constexpr ::std::uintptr_t kRva_LMBKNCAIDLC = 0x1F147EB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KOLAAAHNPGB_TypeDefinitionIndex = 15648u;
#pragma pack(push, 1)
class KOLAAAHNPGB : public ::Il2CppObject {
public:
    using FHLIILENBBF = ::KOLAAAHNPGB__FHLIILENBBF;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_MPCODIGIBGL() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(KOLAAAHNPGB_TypeDefinitionIndex, 0x3CA80u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_LMHLKOHMNAL() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(KOLAAAHNPGB_TypeDefinitionIndex, 0x3CA88u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::KOLAAAHNPGB__FHLIILENBBF, ::RPG::GameCore::SpecialAvatarRelicRow*>** StaticGet_EHNHPCGDOIO() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::KOLAAAHNPGB__FHLIILENBBF, ::RPG::GameCore::SpecialAvatarRelicRow*>**>(::Il2CppClass::GetStaticFieldFromIndex(KOLAAAHNPGB_TypeDefinitionIndex, 0x3CA90u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_KGADENKPMFA() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(KOLAAAHNPGB_TypeDefinitionIndex, 0x3CA98u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_JHPLPOEEIFE() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(KOLAAAHNPGB_TypeDefinitionIndex, 0x3CAA0u));
    }
    [[nodiscard]] static ::OFLIAAOJPJC** StaticGet_MLGLBKACPBD() noexcept {
        return reinterpret_cast<::OFLIAAOJPJC**>(::Il2CppClass::GetStaticFieldFromIndex(KOLAAAHNPGB_TypeDefinitionIndex, 0x3CAA8u));
    }
    [[nodiscard]] static ::System::String** StaticGet_PCJBKGCDGPO() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(KOLAAAHNPGB_TypeDefinitionIndex, 0x3CAB0u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_AHBLLGCADBB() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(KOLAAAHNPGB_TypeDefinitionIndex, 0xE200u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_GDOFOFOCOLC() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(KOLAAAHNPGB_TypeDefinitionIndex, 0xE201u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1F147F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOLAAAHNPGB_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOLAAAHNPGB_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ANPPJFBBJFP = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_ANPPJFBBJFP { static constexpr ::std::uintptr_t rva = 0x1F146DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANPPJFBBJFP"; using Fn = Fn_ANPPJFBBJFP; };
    static ::System::Boolean ANPPJFBBJFP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOLAAAHNPGB_ANPPJFBBJFP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOLAAAHNPGB_ANPPJFBBJFP_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_FCMDLFKMBMH = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_FCMDLFKMBMH { static constexpr ::std::uintptr_t rva = 0x1F146E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCMDLFKMBMH"; using Fn = Fn_FCMDLFKMBMH; };
    static ::System::Void FCMDLFKMBMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOLAAAHNPGB_FCMDLFKMBMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOLAAAHNPGB_FCMDLFKMBMH_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_KACCGMCPAFN = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_KACCGMCPAFN { static constexpr ::std::uintptr_t rva = 0x1F146FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KACCGMCPAFN"; using Fn = Fn_KACCGMCPAFN; };
    static ::System::Void KACCGMCPAFN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOLAAAHNPGB_KACCGMCPAFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOLAAAHNPGB_KACCGMCPAFN_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_MDDEBCEINEJ = ::System::Void (*)(::Il2CppObject*, ::RPG::GameCore::SpecialAvatarRelicRow*, const ::MethodInfo*);
    struct Hook_MDDEBCEINEJ { static constexpr ::std::uintptr_t rva = 0x1F1471C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDDEBCEINEJ"; using Fn = Fn_MDDEBCEINEJ; };
    static ::System::Void MDDEBCEINEJ(::Il2CppObject* a1, ::RPG::GameCore::SpecialAvatarRelicRow* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOLAAAHNPGB_MDDEBCEINEJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::RPG::GameCore::SpecialAvatarRelicRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOLAAAHNPGB_MDDEBCEINEJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OKONOOJEJMJ = ::System::Boolean (*)(::KOLAAAHNPGB__FHLIILENBBF, ::RPG::GameCore::SpecialAvatarRelicRow**, const ::MethodInfo*);
    struct Hook_OKONOOJEJMJ { static constexpr ::std::uintptr_t rva = 0x1F1472B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKONOOJEJMJ"; using Fn = Fn_OKONOOJEJMJ; };
    static ::System::Boolean OKONOOJEJMJ(::KOLAAAHNPGB__FHLIILENBBF a1, ::RPG::GameCore::SpecialAvatarRelicRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOLAAAHNPGB_OKONOOJEJMJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::KOLAAAHNPGB__FHLIILENBBF, ::RPG::GameCore::SpecialAvatarRelicRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOLAAAHNPGB_OKONOOJEJMJ_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PKPJFCDOFML = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_PKPJFCDOFML { static constexpr ::std::uintptr_t rva = 0x1F147160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKPJFCDOFML"; using Fn = Fn_PKPJFCDOFML; };
    static ::System::Void PKPJFCDOFML(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOLAAAHNPGB_PKPJFCDOFML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOLAAAHNPGB_PKPJFCDOFML_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_DDLFGAJGKAO = ::System::Void (*)(::System::String*, ::Il2CppObject*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_DDLFGAJGKAO { static constexpr ::std::uintptr_t rva = 0x1F147520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDLFGAJGKAO"; using Fn = Fn_DDLFGAJGKAO; };
    static ::System::Void DDLFGAJGKAO(::System::String* a1, ::Il2CppObject* a2, ::System::Boolean* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOLAAAHNPGB_DDLFGAJGKAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppObject*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOLAAAHNPGB_DDLFGAJGKAO_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ICLCFODNNAE = ::System::Void (*)(::FCOEMCEDLNL*, const ::MethodInfo*);
    struct Hook_ICLCFODNNAE { static constexpr ::std::uintptr_t rva = 0x1F147580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICLCFODNNAE"; using Fn = Fn_ICLCFODNNAE; };
    static ::System::Void ICLCFODNNAE(::FCOEMCEDLNL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOLAAAHNPGB_ICLCFODNNAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOLAAAHNPGB_ICLCFODNNAE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_KAAIFCHAOLA = ::System::Void (*)(::RPG::GameCore::SpecialAvatarRelicRow*, const ::MethodInfo*);
    struct Hook_KAAIFCHAOLA { static constexpr ::std::uintptr_t rva = 0x1F1475D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAAIFCHAOLA"; using Fn = Fn_KAAIFCHAOLA; };
    static ::System::Void KAAIFCHAOLA(::RPG::GameCore::SpecialAvatarRelicRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOLAAAHNPGB_KAAIFCHAOLA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::SpecialAvatarRelicRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOLAAAHNPGB_KAAIFCHAOLA_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_HLPLHCPAKNF = ::BFOGLEGJOLK (*)(const ::MethodInfo*);
    struct Hook_HLPLHCPAKNF { static constexpr ::std::uintptr_t rva = 0x1F147A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLPLHCPAKNF"; using Fn = Fn_HLPLHCPAKNF; };
    static ::BFOGLEGJOLK HLPLHCPAKNF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOLAAAHNPGB_HLPLHCPAKNF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::BFOGLEGJOLK (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOLAAAHNPGB_HLPLHCPAKNF_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_BHDOMIGFBCJ = ::System::Void (*)(::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BHDOMIGFBCJ { static constexpr ::std::uintptr_t rva = 0x1F147B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHDOMIGFBCJ"; using Fn = Fn_BHDOMIGFBCJ; };
    static ::System::Void BHDOMIGFBCJ(::Il2CppObject* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOLAAAHNPGB_BHDOMIGFBCJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOLAAAHNPGB_BHDOMIGFBCJ_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_POIJCHCCDMH = ::Il2CppDictionary<::KOLAAAHNPGB__FHLIILENBBF, ::RPG::GameCore::SpecialAvatarRelicRow*>* (*)(const ::MethodInfo*);
    struct Hook_POIJCHCCDMH { static constexpr ::std::uintptr_t rva = 0x1F147B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POIJCHCCDMH"; using Fn = Fn_POIJCHCCDMH; };
    static ::Il2CppDictionary<::KOLAAAHNPGB__FHLIILENBBF, ::RPG::GameCore::SpecialAvatarRelicRow*>* POIJCHCCDMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOLAAAHNPGB_POIJCHCCDMH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::KOLAAAHNPGB__FHLIILENBBF, ::RPG::GameCore::SpecialAvatarRelicRow*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOLAAAHNPGB_POIJCHCCDMH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_LGELIIPIDEC = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_LGELIIPIDEC { static constexpr ::std::uintptr_t rva = 0x1F147BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGELIIPIDEC"; using Fn = Fn_LGELIIPIDEC; };
    static ::System::Boolean LGELIIPIDEC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOLAAAHNPGB_LGELIIPIDEC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOLAAAHNPGB_LGELIIPIDEC_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_FPHGMAMDFHE = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_FPHGMAMDFHE { static constexpr ::std::uintptr_t rva = 0x1F147C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPHGMAMDFHE"; using Fn = Fn_FPHGMAMDFHE; };
    static ::Il2CppObject* FPHGMAMDFHE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOLAAAHNPGB_FPHGMAMDFHE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOLAAAHNPGB_FPHGMAMDFHE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_LMBKNCAIDLC = ::RPG::GameCore::SpecialAvatarRelicRow* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_LMBKNCAIDLC { static constexpr ::std::uintptr_t rva = 0x1F147EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMBKNCAIDLC"; using Fn = Fn_LMBKNCAIDLC; };
    static ::RPG::GameCore::SpecialAvatarRelicRow* LMBKNCAIDLC(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOLAAAHNPGB_LMBKNCAIDLC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SpecialAvatarRelicRow* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOLAAAHNPGB_LMBKNCAIDLC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KOLAAAHNPGB) == 0x10, "KOLAAAHNPGB size mismatch");
UNITYSDK_DIAG_POP
