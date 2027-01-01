#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OEMFHCMCHIN_CCTOR_OFFSET UNITYSDK_OFFSET(0x1F2FF870)
#define OEMFHCMCHIN_POIJCHCCDMH_OFFSET UNITYSDK_OFFSET(0x1F2FEC90)
#define OEMFHCMCHIN_LGELIIPIDEC_OFFSET UNITYSDK_OFFSET(0x1F2FEF40)
#define OEMFHCMCHIN_FPHGMAMDFHE_OFFSET UNITYSDK_OFFSET(0x1F2FEFA0)
#define OEMFHCMCHIN_LMBKNCAIDLC_OFFSET UNITYSDK_OFFSET(0x1F2FF110)
#define OEMFHCMCHIN_ANPPJFBBJFP_OFFSET UNITYSDK_OFFSET(0x1F2FF2B0)
#define OEMFHCMCHIN_FCMDLFKMBMH_OFFSET UNITYSDK_OFFSET(0x1F2FED10)
#define OEMFHCMCHIN_KACCGMCPAFN_OFFSET UNITYSDK_OFFSET(0x1F2FF2F0)
#define OEMFHCMCHIN_PKPJFCDOFML_OFFSET UNITYSDK_OFFSET(0x1F2FF380)
#define OEMFHCMCHIN_DDLFGAJGKAO_OFFSET UNITYSDK_OFFSET(0x1F2FF420)
#define OEMFHCMCHIN_ICLCFODNNAE_OFFSET UNITYSDK_OFFSET(0x1F2FF4C0)
#define OEMFHCMCHIN_KAAIFCHAOLA_OFFSET UNITYSDK_OFFSET(0x1F2FF510)

namespace offsets {
struct OEMFHCMCHIN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12261u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_JHPLPOEEIFE = 0x4F220u;
    static constexpr ::std::uint32_t kStatic_MPCODIGIBGL = 0x4F228u;
    static constexpr ::std::uint32_t kStatic_EHNHPCGDOIO = 0x4F230u;
    static constexpr ::std::uint32_t kStatic_GDMLAIBCKIP = 0x11CF0u;
    static constexpr ::std::uint32_t kStatic_AHBLLGCADBB = 0x11CF1u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1F2FF870u;
    static constexpr ::std::uintptr_t kRva_POIJCHCCDMH = 0x1F2FEC90u;
    static constexpr ::std::uintptr_t kRva_LGELIIPIDEC = 0x1F2FEF40u;
    static constexpr ::std::uintptr_t kRva_FPHGMAMDFHE = 0x1F2FEFA0u;
    static constexpr ::std::uintptr_t kRva_LMBKNCAIDLC = 0x1F2FF110u;
    static constexpr ::std::uintptr_t kRva_ANPPJFBBJFP = 0x1F2FF2B0u;
    static constexpr ::std::uintptr_t kRva_FCMDLFKMBMH = 0x1F2FED10u;
    static constexpr ::std::uintptr_t kRva_KACCGMCPAFN = 0x1F2FF2F0u;
    static constexpr ::std::uintptr_t kRva_PKPJFCDOFML = 0x1F2FF380u;
    static constexpr ::std::uintptr_t kRva_DDLFGAJGKAO = 0x1F2FF420u;
    static constexpr ::std::uintptr_t kRva_ICLCFODNNAE = 0x1F2FF4C0u;
    static constexpr ::std::uintptr_t kRva_KAAIFCHAOLA = 0x1F2FF510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OEMFHCMCHIN_TypeDefinitionIndex = 12261u;
#pragma pack(push, 1)
class OEMFHCMCHIN : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_JHPLPOEEIFE() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(OEMFHCMCHIN_TypeDefinitionIndex, 0x4F220u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_MPCODIGIBGL() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OEMFHCMCHIN_TypeDefinitionIndex, 0x4F228u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::ActivityLocalLegendStageConfigRow*>** StaticGet_EHNHPCGDOIO() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::ActivityLocalLegendStageConfigRow*>**>(::Il2CppClass::GetStaticFieldFromIndex(OEMFHCMCHIN_TypeDefinitionIndex, 0x4F230u));
    }
    [[nodiscard]] static ::System::Byte* StaticGet_GDMLAIBCKIP() noexcept {
        return reinterpret_cast<::System::Byte*>(::Il2CppClass::GetStaticFieldFromIndex(OEMFHCMCHIN_TypeDefinitionIndex, 0x11CF0u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_AHBLLGCADBB() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(OEMFHCMCHIN_TypeDefinitionIndex, 0x11CF1u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1F2FF870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEMFHCMCHIN_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEMFHCMCHIN_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_POIJCHCCDMH = ::Il2CppDictionary<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::ActivityLocalLegendStageConfigRow*>* (*)(const ::MethodInfo*);
    struct Hook_POIJCHCCDMH { static constexpr ::std::uintptr_t rva = 0x1F2FEC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POIJCHCCDMH"; using Fn = Fn_POIJCHCCDMH; };
    static ::Il2CppDictionary<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::ActivityLocalLegendStageConfigRow*>* POIJCHCCDMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEMFHCMCHIN_POIJCHCCDMH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::ActivityLocalLegendStageConfigRow*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEMFHCMCHIN_POIJCHCCDMH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_LGELIIPIDEC = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_LGELIIPIDEC { static constexpr ::std::uintptr_t rva = 0x1F2FEF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGELIIPIDEC"; using Fn = Fn_LGELIIPIDEC; };
    static ::System::Boolean LGELIIPIDEC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEMFHCMCHIN_LGELIIPIDEC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEMFHCMCHIN_LGELIIPIDEC_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_FPHGMAMDFHE = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_FPHGMAMDFHE { static constexpr ::std::uintptr_t rva = 0x1F2FEFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPHGMAMDFHE"; using Fn = Fn_FPHGMAMDFHE; };
    static ::Il2CppObject* FPHGMAMDFHE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEMFHCMCHIN_FPHGMAMDFHE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEMFHCMCHIN_FPHGMAMDFHE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_LMBKNCAIDLC = ::RPG::GameCore::ActivityLocalLegendStageConfigRow* (*)(::System::UInt32, ::RPG::GameCore::ActivityLocalLegendDifficulty, const ::MethodInfo*);
    struct Hook_LMBKNCAIDLC { static constexpr ::std::uintptr_t rva = 0x1F2FF110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMBKNCAIDLC"; using Fn = Fn_LMBKNCAIDLC; };
    static ::RPG::GameCore::ActivityLocalLegendStageConfigRow* LMBKNCAIDLC(::System::UInt32 a1, ::RPG::GameCore::ActivityLocalLegendDifficulty a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEMFHCMCHIN_LMBKNCAIDLC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ActivityLocalLegendStageConfigRow* (*)(::System::UInt32, ::RPG::GameCore::ActivityLocalLegendDifficulty, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEMFHCMCHIN_LMBKNCAIDLC_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ANPPJFBBJFP = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_ANPPJFBBJFP { static constexpr ::std::uintptr_t rva = 0x1F2FF2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANPPJFBBJFP"; using Fn = Fn_ANPPJFBBJFP; };
    static ::System::Boolean ANPPJFBBJFP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEMFHCMCHIN_ANPPJFBBJFP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEMFHCMCHIN_ANPPJFBBJFP_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_FCMDLFKMBMH = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_FCMDLFKMBMH { static constexpr ::std::uintptr_t rva = 0x1F2FED10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCMDLFKMBMH"; using Fn = Fn_FCMDLFKMBMH; };
    static ::System::Void FCMDLFKMBMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEMFHCMCHIN_FCMDLFKMBMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEMFHCMCHIN_FCMDLFKMBMH_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_KACCGMCPAFN = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_KACCGMCPAFN { static constexpr ::std::uintptr_t rva = 0x1F2FF2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KACCGMCPAFN"; using Fn = Fn_KACCGMCPAFN; };
    static ::System::Void KACCGMCPAFN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEMFHCMCHIN_KACCGMCPAFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEMFHCMCHIN_KACCGMCPAFN_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_PKPJFCDOFML = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_PKPJFCDOFML { static constexpr ::std::uintptr_t rva = 0x1F2FF380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKPJFCDOFML"; using Fn = Fn_PKPJFCDOFML; };
    static ::System::Void PKPJFCDOFML(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEMFHCMCHIN_PKPJFCDOFML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEMFHCMCHIN_PKPJFCDOFML_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_DDLFGAJGKAO = ::System::Void (*)(::System::String*, ::Il2CppObject*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_DDLFGAJGKAO { static constexpr ::std::uintptr_t rva = 0x1F2FF420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDLFGAJGKAO"; using Fn = Fn_DDLFGAJGKAO; };
    static ::System::Void DDLFGAJGKAO(::System::String* a1, ::Il2CppObject* a2, ::System::Boolean* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEMFHCMCHIN_DDLFGAJGKAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppObject*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEMFHCMCHIN_DDLFGAJGKAO_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ICLCFODNNAE = ::System::Void (*)(::FCOEMCEDLNL*, const ::MethodInfo*);
    struct Hook_ICLCFODNNAE { static constexpr ::std::uintptr_t rva = 0x1F2FF4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICLCFODNNAE"; using Fn = Fn_ICLCFODNNAE; };
    static ::System::Void ICLCFODNNAE(::FCOEMCEDLNL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEMFHCMCHIN_ICLCFODNNAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEMFHCMCHIN_ICLCFODNNAE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_KAAIFCHAOLA = ::System::Void (*)(::RPG::GameCore::ActivityLocalLegendStageConfigRow*, const ::MethodInfo*);
    struct Hook_KAAIFCHAOLA { static constexpr ::std::uintptr_t rva = 0x1F2FF510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAAIFCHAOLA"; using Fn = Fn_KAAIFCHAOLA; };
    static ::System::Void KAAIFCHAOLA(::RPG::GameCore::ActivityLocalLegendStageConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEMFHCMCHIN_KAAIFCHAOLA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::ActivityLocalLegendStageConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEMFHCMCHIN_KAAIFCHAOLA_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OEMFHCMCHIN) == 0x10, "OEMFHCMCHIN size mismatch");
UNITYSDK_DIAG_POP
