#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ACDDONMMNGG_CCTOR_OFFSET UNITYSDK_OFFSET(0x1ECB4CC0)
#define ACDDONMMNGG_POIJCHCCDMH_OFFSET UNITYSDK_OFFSET(0x1ECB3CA0)
#define ACDDONMMNGG_LGELIIPIDEC_OFFSET UNITYSDK_OFFSET(0x1ECB3F50)
#define ACDDONMMNGG_FPHGMAMDFHE_OFFSET UNITYSDK_OFFSET(0x1ECB3FB0)
#define ACDDONMMNGG_LMBKNCAIDLC_OFFSET UNITYSDK_OFFSET(0x1ECB4120)
#define ACDDONMMNGG_ANPPJFBBJFP_OFFSET UNITYSDK_OFFSET(0x1ECB42B0)
#define ACDDONMMNGG_FCMDLFKMBMH_OFFSET UNITYSDK_OFFSET(0x1ECB3D20)
#define ACDDONMMNGG_KACCGMCPAFN_OFFSET UNITYSDK_OFFSET(0x1ECB42F0)
#define ACDDONMMNGG_PKPJFCDOFML_OFFSET UNITYSDK_OFFSET(0x1ECB4380)
#define ACDDONMMNGG_DDLFGAJGKAO_OFFSET UNITYSDK_OFFSET(0x1ECB4420)
#define ACDDONMMNGG_ICLCFODNNAE_OFFSET UNITYSDK_OFFSET(0x1ECB44C0)
#define ACDDONMMNGG_KAAIFCHAOLA_OFFSET UNITYSDK_OFFSET(0x1ECB4510)
#define ACDDONMMNGG_PMCANNHCOCK_OFFSET UNITYSDK_OFFSET(0x1ECB4880)
#define ACDDONMMNGG_HFBAFEEPOLN_OFFSET UNITYSDK_OFFSET(0x1ECB4C80)

namespace offsets {
struct ACDDONMMNGG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13229u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_ELDLAEBHHPP = 0x33CC0u;
    static constexpr ::std::uint32_t kStatic_JHPLPOEEIFE = 0x33CC8u;
    static constexpr ::std::uint32_t kStatic_EHNHPCGDOIO = 0x33CD0u;
    static constexpr ::std::uint32_t kStatic_MPCODIGIBGL = 0x33CD8u;
    static constexpr ::std::uint32_t kStatic_GDMLAIBCKIP = 0xA180u;
    static constexpr ::std::uint32_t kStatic_AHBLLGCADBB = 0xA181u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1ECB4CC0u;
    static constexpr ::std::uintptr_t kRva_POIJCHCCDMH = 0x1ECB3CA0u;
    static constexpr ::std::uintptr_t kRva_LGELIIPIDEC = 0x1ECB3F50u;
    static constexpr ::std::uintptr_t kRva_FPHGMAMDFHE = 0x1ECB3FB0u;
    static constexpr ::std::uintptr_t kRva_LMBKNCAIDLC = 0x1ECB4120u;
    static constexpr ::std::uintptr_t kRva_ANPPJFBBJFP = 0x1ECB42B0u;
    static constexpr ::std::uintptr_t kRva_FCMDLFKMBMH = 0x1ECB3D20u;
    static constexpr ::std::uintptr_t kRva_KACCGMCPAFN = 0x1ECB42F0u;
    static constexpr ::std::uintptr_t kRva_PKPJFCDOFML = 0x1ECB4380u;
    static constexpr ::std::uintptr_t kRva_DDLFGAJGKAO = 0x1ECB4420u;
    static constexpr ::std::uintptr_t kRva_ICLCFODNNAE = 0x1ECB44C0u;
    static constexpr ::std::uintptr_t kRva_KAAIFCHAOLA = 0x1ECB4510u;
    static constexpr ::std::uintptr_t kRva_PMCANNHCOCK = 0x1ECB4880u;
    static constexpr ::std::uintptr_t kRva_HFBAFEEPOLN = 0x1ECB4C80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ACDDONMMNGG_TypeDefinitionIndex = 13229u;
#pragma pack(push, 1)
class ACDDONMMNGG : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::AvatarEnhancedSeasonRow*>** StaticGet_ELDLAEBHHPP() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::AvatarEnhancedSeasonRow*>**>(::Il2CppClass::GetStaticFieldFromIndex(ACDDONMMNGG_TypeDefinitionIndex, 0x33CC0u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_JHPLPOEEIFE() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(ACDDONMMNGG_TypeDefinitionIndex, 0x33CC8u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::AvatarEnhancedSeasonRow*>** StaticGet_EHNHPCGDOIO() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::AvatarEnhancedSeasonRow*>**>(::Il2CppClass::GetStaticFieldFromIndex(ACDDONMMNGG_TypeDefinitionIndex, 0x33CD0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_MPCODIGIBGL() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ACDDONMMNGG_TypeDefinitionIndex, 0x33CD8u));
    }
    [[nodiscard]] static ::System::Byte* StaticGet_GDMLAIBCKIP() noexcept {
        return reinterpret_cast<::System::Byte*>(::Il2CppClass::GetStaticFieldFromIndex(ACDDONMMNGG_TypeDefinitionIndex, 0xA180u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_AHBLLGCADBB() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(ACDDONMMNGG_TypeDefinitionIndex, 0xA181u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1ECB4CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACDDONMMNGG_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACDDONMMNGG_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_POIJCHCCDMH = ::Il2CppDictionary<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::AvatarEnhancedSeasonRow*>* (*)(const ::MethodInfo*);
    struct Hook_POIJCHCCDMH { static constexpr ::std::uintptr_t rva = 0x1ECB3CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POIJCHCCDMH"; using Fn = Fn_POIJCHCCDMH; };
    static ::Il2CppDictionary<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::AvatarEnhancedSeasonRow*>* POIJCHCCDMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACDDONMMNGG_POIJCHCCDMH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::AvatarEnhancedSeasonRow*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACDDONMMNGG_POIJCHCCDMH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_LGELIIPIDEC = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_LGELIIPIDEC { static constexpr ::std::uintptr_t rva = 0x1ECB3F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGELIIPIDEC"; using Fn = Fn_LGELIIPIDEC; };
    static ::System::Boolean LGELIIPIDEC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACDDONMMNGG_LGELIIPIDEC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACDDONMMNGG_LGELIIPIDEC_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_FPHGMAMDFHE = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_FPHGMAMDFHE { static constexpr ::std::uintptr_t rva = 0x1ECB3FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPHGMAMDFHE"; using Fn = Fn_FPHGMAMDFHE; };
    static ::Il2CppObject* FPHGMAMDFHE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACDDONMMNGG_FPHGMAMDFHE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACDDONMMNGG_FPHGMAMDFHE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_LMBKNCAIDLC = ::RPG::GameCore::AvatarEnhancedSeasonRow* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_LMBKNCAIDLC { static constexpr ::std::uintptr_t rva = 0x1ECB4120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMBKNCAIDLC"; using Fn = Fn_LMBKNCAIDLC; };
    static ::RPG::GameCore::AvatarEnhancedSeasonRow* LMBKNCAIDLC(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACDDONMMNGG_LMBKNCAIDLC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AvatarEnhancedSeasonRow* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACDDONMMNGG_LMBKNCAIDLC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ANPPJFBBJFP = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_ANPPJFBBJFP { static constexpr ::std::uintptr_t rva = 0x1ECB42B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANPPJFBBJFP"; using Fn = Fn_ANPPJFBBJFP; };
    static ::System::Boolean ANPPJFBBJFP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACDDONMMNGG_ANPPJFBBJFP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACDDONMMNGG_ANPPJFBBJFP_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_FCMDLFKMBMH = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_FCMDLFKMBMH { static constexpr ::std::uintptr_t rva = 0x1ECB3D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCMDLFKMBMH"; using Fn = Fn_FCMDLFKMBMH; };
    static ::System::Void FCMDLFKMBMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACDDONMMNGG_FCMDLFKMBMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACDDONMMNGG_FCMDLFKMBMH_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_KACCGMCPAFN = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_KACCGMCPAFN { static constexpr ::std::uintptr_t rva = 0x1ECB42F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KACCGMCPAFN"; using Fn = Fn_KACCGMCPAFN; };
    static ::System::Void KACCGMCPAFN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACDDONMMNGG_KACCGMCPAFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACDDONMMNGG_KACCGMCPAFN_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_PKPJFCDOFML = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_PKPJFCDOFML { static constexpr ::std::uintptr_t rva = 0x1ECB4380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKPJFCDOFML"; using Fn = Fn_PKPJFCDOFML; };
    static ::System::Void PKPJFCDOFML(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACDDONMMNGG_PKPJFCDOFML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACDDONMMNGG_PKPJFCDOFML_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_DDLFGAJGKAO = ::System::Void (*)(::System::String*, ::Il2CppObject*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_DDLFGAJGKAO { static constexpr ::std::uintptr_t rva = 0x1ECB4420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDLFGAJGKAO"; using Fn = Fn_DDLFGAJGKAO; };
    static ::System::Void DDLFGAJGKAO(::System::String* a1, ::Il2CppObject* a2, ::System::Boolean* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACDDONMMNGG_DDLFGAJGKAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppObject*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACDDONMMNGG_DDLFGAJGKAO_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ICLCFODNNAE = ::System::Void (*)(::FCOEMCEDLNL*, const ::MethodInfo*);
    struct Hook_ICLCFODNNAE { static constexpr ::std::uintptr_t rva = 0x1ECB44C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICLCFODNNAE"; using Fn = Fn_ICLCFODNNAE; };
    static ::System::Void ICLCFODNNAE(::FCOEMCEDLNL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACDDONMMNGG_ICLCFODNNAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACDDONMMNGG_ICLCFODNNAE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_KAAIFCHAOLA = ::System::Void (*)(::RPG::GameCore::AvatarEnhancedSeasonRow*, const ::MethodInfo*);
    struct Hook_KAAIFCHAOLA { static constexpr ::std::uintptr_t rva = 0x1ECB4510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAAIFCHAOLA"; using Fn = Fn_KAAIFCHAOLA; };
    static ::System::Void KAAIFCHAOLA(::RPG::GameCore::AvatarEnhancedSeasonRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACDDONMMNGG_KAAIFCHAOLA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::AvatarEnhancedSeasonRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACDDONMMNGG_KAAIFCHAOLA_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_PMCANNHCOCK = ::RPG::GameCore::AvatarEnhancedSeasonRow* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_PMCANNHCOCK { static constexpr ::std::uintptr_t rva = 0x1ECB4880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMCANNHCOCK"; using Fn = Fn_PMCANNHCOCK; };
    static ::RPG::GameCore::AvatarEnhancedSeasonRow* PMCANNHCOCK(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACDDONMMNGG_PMCANNHCOCK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AvatarEnhancedSeasonRow* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACDDONMMNGG_PMCANNHCOCK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HFBAFEEPOLN = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_HFBAFEEPOLN { static constexpr ::std::uintptr_t rva = 0x1ECB4C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFBAFEEPOLN"; using Fn = Fn_HFBAFEEPOLN; };
    static ::System::Void HFBAFEEPOLN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACDDONMMNGG_HFBAFEEPOLN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACDDONMMNGG_HFBAFEEPOLN_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ACDDONMMNGG) == 0x10, "ACDDONMMNGG size mismatch");
UNITYSDK_DIAG_POP
