#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CBMDCPCMBKD_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FB95A10)
#define CBMDCPCMBKD_POIJCHCCDMH_OFFSET UNITYSDK_OFFSET(0x1FB94E30)
#define CBMDCPCMBKD_LGELIIPIDEC_OFFSET UNITYSDK_OFFSET(0x1FB950E0)
#define CBMDCPCMBKD_FPHGMAMDFHE_OFFSET UNITYSDK_OFFSET(0x1FB95140)
#define CBMDCPCMBKD_LMBKNCAIDLC_OFFSET UNITYSDK_OFFSET(0x1FB952B0)
#define CBMDCPCMBKD_ANPPJFBBJFP_OFFSET UNITYSDK_OFFSET(0x1FB95440)
#define CBMDCPCMBKD_FCMDLFKMBMH_OFFSET UNITYSDK_OFFSET(0x1FB94EB0)
#define CBMDCPCMBKD_KACCGMCPAFN_OFFSET UNITYSDK_OFFSET(0x1FB95480)
#define CBMDCPCMBKD_PKPJFCDOFML_OFFSET UNITYSDK_OFFSET(0x1FB95510)
#define CBMDCPCMBKD_DDLFGAJGKAO_OFFSET UNITYSDK_OFFSET(0x1FB955B0)
#define CBMDCPCMBKD_ICLCFODNNAE_OFFSET UNITYSDK_OFFSET(0x1FB95650)
#define CBMDCPCMBKD_KAAIFCHAOLA_OFFSET UNITYSDK_OFFSET(0x1FB956A0)

namespace offsets {
struct CBMDCPCMBKD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15479u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_EHNHPCGDOIO = 0x45440u;
    static constexpr ::std::uint32_t kStatic_MPCODIGIBGL = 0x45448u;
    static constexpr ::std::uint32_t kStatic_JHPLPOEEIFE = 0x45450u;
    static constexpr ::std::uint32_t kStatic_AHBLLGCADBB = 0xFF90u;
    static constexpr ::std::uint32_t kStatic_GDMLAIBCKIP = 0xFF91u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1FB95A10u;
    static constexpr ::std::uintptr_t kRva_POIJCHCCDMH = 0x1FB94E30u;
    static constexpr ::std::uintptr_t kRva_LGELIIPIDEC = 0x1FB950E0u;
    static constexpr ::std::uintptr_t kRva_FPHGMAMDFHE = 0x1FB95140u;
    static constexpr ::std::uintptr_t kRva_LMBKNCAIDLC = 0x1FB952B0u;
    static constexpr ::std::uintptr_t kRva_ANPPJFBBJFP = 0x1FB95440u;
    static constexpr ::std::uintptr_t kRva_FCMDLFKMBMH = 0x1FB94EB0u;
    static constexpr ::std::uintptr_t kRva_KACCGMCPAFN = 0x1FB95480u;
    static constexpr ::std::uintptr_t kRva_PKPJFCDOFML = 0x1FB95510u;
    static constexpr ::std::uintptr_t kRva_DDLFGAJGKAO = 0x1FB955B0u;
    static constexpr ::std::uintptr_t kRva_ICLCFODNNAE = 0x1FB95650u;
    static constexpr ::std::uintptr_t kRva_KAAIFCHAOLA = 0x1FB956A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CBMDCPCMBKD_TypeDefinitionIndex = 15479u;
#pragma pack(push, 1)
class CBMDCPCMBKD : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::RogueTournDifficultyRow*>** StaticGet_EHNHPCGDOIO() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::RogueTournDifficultyRow*>**>(::Il2CppClass::GetStaticFieldFromIndex(CBMDCPCMBKD_TypeDefinitionIndex, 0x45440u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_MPCODIGIBGL() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CBMDCPCMBKD_TypeDefinitionIndex, 0x45448u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_JHPLPOEEIFE() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(CBMDCPCMBKD_TypeDefinitionIndex, 0x45450u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_AHBLLGCADBB() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(CBMDCPCMBKD_TypeDefinitionIndex, 0xFF90u));
    }
    [[nodiscard]] static ::System::Byte* StaticGet_GDMLAIBCKIP() noexcept {
        return reinterpret_cast<::System::Byte*>(::Il2CppClass::GetStaticFieldFromIndex(CBMDCPCMBKD_TypeDefinitionIndex, 0xFF91u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1FB95A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBMDCPCMBKD_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBMDCPCMBKD_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_POIJCHCCDMH = ::Il2CppDictionary<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::RogueTournDifficultyRow*>* (*)(const ::MethodInfo*);
    struct Hook_POIJCHCCDMH { static constexpr ::std::uintptr_t rva = 0x1FB94E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POIJCHCCDMH"; using Fn = Fn_POIJCHCCDMH; };
    static ::Il2CppDictionary<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::RogueTournDifficultyRow*>* POIJCHCCDMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBMDCPCMBKD_POIJCHCCDMH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::RogueTournDifficultyRow*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBMDCPCMBKD_POIJCHCCDMH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_LGELIIPIDEC = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_LGELIIPIDEC { static constexpr ::std::uintptr_t rva = 0x1FB950E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGELIIPIDEC"; using Fn = Fn_LGELIIPIDEC; };
    static ::System::Boolean LGELIIPIDEC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBMDCPCMBKD_LGELIIPIDEC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBMDCPCMBKD_LGELIIPIDEC_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_FPHGMAMDFHE = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_FPHGMAMDFHE { static constexpr ::std::uintptr_t rva = 0x1FB95140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPHGMAMDFHE"; using Fn = Fn_FPHGMAMDFHE; };
    static ::Il2CppObject* FPHGMAMDFHE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBMDCPCMBKD_FPHGMAMDFHE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBMDCPCMBKD_FPHGMAMDFHE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_LMBKNCAIDLC = ::RPG::GameCore::RogueTournDifficultyRow* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_LMBKNCAIDLC { static constexpr ::std::uintptr_t rva = 0x1FB952B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMBKNCAIDLC"; using Fn = Fn_LMBKNCAIDLC; };
    static ::RPG::GameCore::RogueTournDifficultyRow* LMBKNCAIDLC(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBMDCPCMBKD_LMBKNCAIDLC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueTournDifficultyRow* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBMDCPCMBKD_LMBKNCAIDLC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ANPPJFBBJFP = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_ANPPJFBBJFP { static constexpr ::std::uintptr_t rva = 0x1FB95440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANPPJFBBJFP"; using Fn = Fn_ANPPJFBBJFP; };
    static ::System::Boolean ANPPJFBBJFP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBMDCPCMBKD_ANPPJFBBJFP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBMDCPCMBKD_ANPPJFBBJFP_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_FCMDLFKMBMH = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_FCMDLFKMBMH { static constexpr ::std::uintptr_t rva = 0x1FB94EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCMDLFKMBMH"; using Fn = Fn_FCMDLFKMBMH; };
    static ::System::Void FCMDLFKMBMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBMDCPCMBKD_FCMDLFKMBMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBMDCPCMBKD_FCMDLFKMBMH_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_KACCGMCPAFN = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_KACCGMCPAFN { static constexpr ::std::uintptr_t rva = 0x1FB95480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KACCGMCPAFN"; using Fn = Fn_KACCGMCPAFN; };
    static ::System::Void KACCGMCPAFN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBMDCPCMBKD_KACCGMCPAFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBMDCPCMBKD_KACCGMCPAFN_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_PKPJFCDOFML = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_PKPJFCDOFML { static constexpr ::std::uintptr_t rva = 0x1FB95510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKPJFCDOFML"; using Fn = Fn_PKPJFCDOFML; };
    static ::System::Void PKPJFCDOFML(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBMDCPCMBKD_PKPJFCDOFML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBMDCPCMBKD_PKPJFCDOFML_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_DDLFGAJGKAO = ::System::Void (*)(::System::String*, ::Il2CppObject*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_DDLFGAJGKAO { static constexpr ::std::uintptr_t rva = 0x1FB955B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDLFGAJGKAO"; using Fn = Fn_DDLFGAJGKAO; };
    static ::System::Void DDLFGAJGKAO(::System::String* a1, ::Il2CppObject* a2, ::System::Boolean* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBMDCPCMBKD_DDLFGAJGKAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppObject*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBMDCPCMBKD_DDLFGAJGKAO_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ICLCFODNNAE = ::System::Void (*)(::FCOEMCEDLNL*, const ::MethodInfo*);
    struct Hook_ICLCFODNNAE { static constexpr ::std::uintptr_t rva = 0x1FB95650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICLCFODNNAE"; using Fn = Fn_ICLCFODNNAE; };
    static ::System::Void ICLCFODNNAE(::FCOEMCEDLNL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBMDCPCMBKD_ICLCFODNNAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBMDCPCMBKD_ICLCFODNNAE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_KAAIFCHAOLA = ::System::Void (*)(::RPG::GameCore::RogueTournDifficultyRow*, const ::MethodInfo*);
    struct Hook_KAAIFCHAOLA { static constexpr ::std::uintptr_t rva = 0x1FB956A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAAIFCHAOLA"; using Fn = Fn_KAAIFCHAOLA; };
    static ::System::Void KAAIFCHAOLA(::RPG::GameCore::RogueTournDifficultyRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBMDCPCMBKD_KAAIFCHAOLA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::RogueTournDifficultyRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBMDCPCMBKD_KAAIFCHAOLA_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CBMDCPCMBKD) == 0x10, "CBMDCPCMBKD size mismatch");
UNITYSDK_DIAG_POP
