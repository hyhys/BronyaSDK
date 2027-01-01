#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IIIHPECEIGK_CCTOR_OFFSET UNITYSDK_OFFSET(0x1EF818B0)
#define IIIHPECEIGK_POIJCHCCDMH_OFFSET UNITYSDK_OFFSET(0x1EF80470)
#define IIIHPECEIGK_LGELIIPIDEC_OFFSET UNITYSDK_OFFSET(0x1EF80720)
#define IIIHPECEIGK_FPHGMAMDFHE_OFFSET UNITYSDK_OFFSET(0x1EF80780)
#define IIIHPECEIGK_LMBKNCAIDLC_OFFSET UNITYSDK_OFFSET(0x1EF808F0)
#define IIIHPECEIGK_ANPPJFBBJFP_OFFSET UNITYSDK_OFFSET(0x1EF80A80)
#define IIIHPECEIGK_FCMDLFKMBMH_OFFSET UNITYSDK_OFFSET(0x1EF804F0)
#define IIIHPECEIGK_KACCGMCPAFN_OFFSET UNITYSDK_OFFSET(0x1EF80AC0)
#define IIIHPECEIGK_PKPJFCDOFML_OFFSET UNITYSDK_OFFSET(0x1EF80B50)
#define IIIHPECEIGK_DDLFGAJGKAO_OFFSET UNITYSDK_OFFSET(0x1EF80BF0)
#define IIIHPECEIGK_ICLCFODNNAE_OFFSET UNITYSDK_OFFSET(0x1EF80C90)
#define IIIHPECEIGK_KAAIFCHAOLA_OFFSET UNITYSDK_OFFSET(0x1EF80CE0)
#define IIIHPECEIGK_FHCFLPPGPAD_OFFSET UNITYSDK_OFFSET(0x1EF81000)
#define IIIHPECEIGK_HIHCFCDFMPF_OFFSET UNITYSDK_OFFSET(0x1EF811E0)
#define IIIHPECEIGK_HFBAFEEPOLN_OFFSET UNITYSDK_OFFSET(0x1EF81820)

namespace offsets {
struct IIIHPECEIGK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12296u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_EHNHPCGDOIO = 0xF690u;
    static constexpr ::std::uint32_t kStatic_MPCODIGIBGL = 0xF698u;
    static constexpr ::std::uint32_t kStatic_PGKFLFOODJJ = 0xF6A0u;
    static constexpr ::std::uint32_t kStatic_JHPLPOEEIFE = 0xF6A8u;
    static constexpr ::std::uint32_t kStatic_AHBLLGCADBB = 0x5700u;
    static constexpr ::std::uint32_t kStatic_LINNHMPNCJG = 0x5701u;
    static constexpr ::std::uint32_t kStatic_GDMLAIBCKIP = 0x5702u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1EF818B0u;
    static constexpr ::std::uintptr_t kRva_POIJCHCCDMH = 0x1EF80470u;
    static constexpr ::std::uintptr_t kRva_LGELIIPIDEC = 0x1EF80720u;
    static constexpr ::std::uintptr_t kRva_FPHGMAMDFHE = 0x1EF80780u;
    static constexpr ::std::uintptr_t kRva_LMBKNCAIDLC = 0x1EF808F0u;
    static constexpr ::std::uintptr_t kRva_ANPPJFBBJFP = 0x1EF80A80u;
    static constexpr ::std::uintptr_t kRva_FCMDLFKMBMH = 0x1EF804F0u;
    static constexpr ::std::uintptr_t kRva_KACCGMCPAFN = 0x1EF80AC0u;
    static constexpr ::std::uintptr_t kRva_PKPJFCDOFML = 0x1EF80B50u;
    static constexpr ::std::uintptr_t kRva_DDLFGAJGKAO = 0x1EF80BF0u;
    static constexpr ::std::uintptr_t kRva_ICLCFODNNAE = 0x1EF80C90u;
    static constexpr ::std::uintptr_t kRva_KAAIFCHAOLA = 0x1EF80CE0u;
    static constexpr ::std::uintptr_t kRva_FHCFLPPGPAD = 0x1EF81000u;
    static constexpr ::std::uintptr_t kRva_HIHCFCDFMPF = 0x1EF811E0u;
    static constexpr ::std::uintptr_t kRva_HFBAFEEPOLN = 0x1EF81820u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IIIHPECEIGK_TypeDefinitionIndex = 12296u;
#pragma pack(push, 1)
class IIIHPECEIGK : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::MarblePVPRankConfigRow*>** StaticGet_EHNHPCGDOIO() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::MarblePVPRankConfigRow*>**>(::Il2CppClass::GetStaticFieldFromIndex(IIIHPECEIGK_TypeDefinitionIndex, 0xF690u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_MPCODIGIBGL() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IIIHPECEIGK_TypeDefinitionIndex, 0xF698u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::RPG::GameCore::MultiPlayerGameMode, ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::MarblePVPRankConfigRow*>*>** StaticGet_PGKFLFOODJJ() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::MultiPlayerGameMode, ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::MarblePVPRankConfigRow*>*>**>(::Il2CppClass::GetStaticFieldFromIndex(IIIHPECEIGK_TypeDefinitionIndex, 0xF6A0u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_JHPLPOEEIFE() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(IIIHPECEIGK_TypeDefinitionIndex, 0xF6A8u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_AHBLLGCADBB() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(IIIHPECEIGK_TypeDefinitionIndex, 0x5700u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_LINNHMPNCJG() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(IIIHPECEIGK_TypeDefinitionIndex, 0x5701u));
    }
    [[nodiscard]] static ::System::Byte* StaticGet_GDMLAIBCKIP() noexcept {
        return reinterpret_cast<::System::Byte*>(::Il2CppClass::GetStaticFieldFromIndex(IIIHPECEIGK_TypeDefinitionIndex, 0x5702u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1EF818B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIIHPECEIGK_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIIHPECEIGK_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_POIJCHCCDMH = ::Il2CppDictionary<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::MarblePVPRankConfigRow*>* (*)(const ::MethodInfo*);
    struct Hook_POIJCHCCDMH { static constexpr ::std::uintptr_t rva = 0x1EF80470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POIJCHCCDMH"; using Fn = Fn_POIJCHCCDMH; };
    static ::Il2CppDictionary<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::MarblePVPRankConfigRow*>* POIJCHCCDMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIIHPECEIGK_POIJCHCCDMH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::MarblePVPRankConfigRow*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIIHPECEIGK_POIJCHCCDMH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_LGELIIPIDEC = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_LGELIIPIDEC { static constexpr ::std::uintptr_t rva = 0x1EF80720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGELIIPIDEC"; using Fn = Fn_LGELIIPIDEC; };
    static ::System::Boolean LGELIIPIDEC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIIHPECEIGK_LGELIIPIDEC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIIHPECEIGK_LGELIIPIDEC_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_FPHGMAMDFHE = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_FPHGMAMDFHE { static constexpr ::std::uintptr_t rva = 0x1EF80780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPHGMAMDFHE"; using Fn = Fn_FPHGMAMDFHE; };
    static ::Il2CppObject* FPHGMAMDFHE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIIHPECEIGK_FPHGMAMDFHE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIIHPECEIGK_FPHGMAMDFHE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_LMBKNCAIDLC = ::RPG::GameCore::MarblePVPRankConfigRow* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_LMBKNCAIDLC { static constexpr ::std::uintptr_t rva = 0x1EF808F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMBKNCAIDLC"; using Fn = Fn_LMBKNCAIDLC; };
    static ::RPG::GameCore::MarblePVPRankConfigRow* LMBKNCAIDLC(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIIHPECEIGK_LMBKNCAIDLC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MarblePVPRankConfigRow* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIIHPECEIGK_LMBKNCAIDLC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ANPPJFBBJFP = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_ANPPJFBBJFP { static constexpr ::std::uintptr_t rva = 0x1EF80A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANPPJFBBJFP"; using Fn = Fn_ANPPJFBBJFP; };
    static ::System::Boolean ANPPJFBBJFP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIIHPECEIGK_ANPPJFBBJFP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIIHPECEIGK_ANPPJFBBJFP_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_FCMDLFKMBMH = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_FCMDLFKMBMH { static constexpr ::std::uintptr_t rva = 0x1EF804F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCMDLFKMBMH"; using Fn = Fn_FCMDLFKMBMH; };
    static ::System::Void FCMDLFKMBMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIIHPECEIGK_FCMDLFKMBMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIIHPECEIGK_FCMDLFKMBMH_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_KACCGMCPAFN = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_KACCGMCPAFN { static constexpr ::std::uintptr_t rva = 0x1EF80AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KACCGMCPAFN"; using Fn = Fn_KACCGMCPAFN; };
    static ::System::Void KACCGMCPAFN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIIHPECEIGK_KACCGMCPAFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIIHPECEIGK_KACCGMCPAFN_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_PKPJFCDOFML = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_PKPJFCDOFML { static constexpr ::std::uintptr_t rva = 0x1EF80B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKPJFCDOFML"; using Fn = Fn_PKPJFCDOFML; };
    static ::System::Void PKPJFCDOFML(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIIHPECEIGK_PKPJFCDOFML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIIHPECEIGK_PKPJFCDOFML_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_DDLFGAJGKAO = ::System::Void (*)(::System::String*, ::Il2CppObject*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_DDLFGAJGKAO { static constexpr ::std::uintptr_t rva = 0x1EF80BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDLFGAJGKAO"; using Fn = Fn_DDLFGAJGKAO; };
    static ::System::Void DDLFGAJGKAO(::System::String* a1, ::Il2CppObject* a2, ::System::Boolean* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIIHPECEIGK_DDLFGAJGKAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppObject*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIIHPECEIGK_DDLFGAJGKAO_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ICLCFODNNAE = ::System::Void (*)(::FCOEMCEDLNL*, const ::MethodInfo*);
    struct Hook_ICLCFODNNAE { static constexpr ::std::uintptr_t rva = 0x1EF80C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICLCFODNNAE"; using Fn = Fn_ICLCFODNNAE; };
    static ::System::Void ICLCFODNNAE(::FCOEMCEDLNL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIIHPECEIGK_ICLCFODNNAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIIHPECEIGK_ICLCFODNNAE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_KAAIFCHAOLA = ::System::Void (*)(::RPG::GameCore::MarblePVPRankConfigRow*, const ::MethodInfo*);
    struct Hook_KAAIFCHAOLA { static constexpr ::std::uintptr_t rva = 0x1EF80CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAAIFCHAOLA"; using Fn = Fn_KAAIFCHAOLA; };
    static ::System::Void KAAIFCHAOLA(::RPG::GameCore::MarblePVPRankConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIIHPECEIGK_KAAIFCHAOLA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::MarblePVPRankConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIIHPECEIGK_KAAIFCHAOLA_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_FHCFLPPGPAD = ::RPG::GameCore::MarblePVPRankConfigRow* (*)(::RPG::GameCore::MultiPlayerGameMode, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FHCFLPPGPAD { static constexpr ::std::uintptr_t rva = 0x1EF81000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHCFLPPGPAD"; using Fn = Fn_FHCFLPPGPAD; };
    static ::RPG::GameCore::MarblePVPRankConfigRow* FHCFLPPGPAD(::RPG::GameCore::MultiPlayerGameMode a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIIHPECEIGK_FHCFLPPGPAD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MarblePVPRankConfigRow* (*)(::RPG::GameCore::MultiPlayerGameMode, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIIHPECEIGK_FHCFLPPGPAD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HIHCFCDFMPF = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_HIHCFCDFMPF { static constexpr ::std::uintptr_t rva = 0x1EF811E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIHCFCDFMPF"; using Fn = Fn_HIHCFCDFMPF; };
    static ::System::Void HIHCFCDFMPF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIIHPECEIGK_HIHCFCDFMPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIIHPECEIGK_HIHCFCDFMPF_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_HFBAFEEPOLN = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_HFBAFEEPOLN { static constexpr ::std::uintptr_t rva = 0x1EF81820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFBAFEEPOLN"; using Fn = Fn_HFBAFEEPOLN; };
    static ::System::Void HFBAFEEPOLN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIIHPECEIGK_HFBAFEEPOLN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIIHPECEIGK_HFBAFEEPOLN_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IIIHPECEIGK) == 0x10, "IIIHPECEIGK size mismatch");
UNITYSDK_DIAG_POP
