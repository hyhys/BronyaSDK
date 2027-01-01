#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KKCLONGGBNE_CCTOR_OFFSET UNITYSDK_OFFSET(0x1F11D2E0)
#define KKCLONGGBNE_POIJCHCCDMH_OFFSET UNITYSDK_OFFSET(0x1F11C700)
#define KKCLONGGBNE_LGELIIPIDEC_OFFSET UNITYSDK_OFFSET(0x1F11C9B0)
#define KKCLONGGBNE_FPHGMAMDFHE_OFFSET UNITYSDK_OFFSET(0x1F11CA10)
#define KKCLONGGBNE_LMBKNCAIDLC_OFFSET UNITYSDK_OFFSET(0x1F11CB80)
#define KKCLONGGBNE_ANPPJFBBJFP_OFFSET UNITYSDK_OFFSET(0x1F11CD10)
#define KKCLONGGBNE_FCMDLFKMBMH_OFFSET UNITYSDK_OFFSET(0x1F11C780)
#define KKCLONGGBNE_KACCGMCPAFN_OFFSET UNITYSDK_OFFSET(0x1F11CD50)
#define KKCLONGGBNE_PKPJFCDOFML_OFFSET UNITYSDK_OFFSET(0x1F11CDE0)
#define KKCLONGGBNE_DDLFGAJGKAO_OFFSET UNITYSDK_OFFSET(0x1F11CE80)
#define KKCLONGGBNE_ICLCFODNNAE_OFFSET UNITYSDK_OFFSET(0x1F11CF20)
#define KKCLONGGBNE_KAAIFCHAOLA_OFFSET UNITYSDK_OFFSET(0x1F11CF70)

namespace offsets {
struct KKCLONGGBNE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12699u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_EHNHPCGDOIO = 0x3A330u;
    static constexpr ::std::uint32_t kStatic_JHPLPOEEIFE = 0x3A338u;
    static constexpr ::std::uint32_t kStatic_MPCODIGIBGL = 0x3A340u;
    static constexpr ::std::uint32_t kStatic_GDMLAIBCKIP = 0xDC00u;
    static constexpr ::std::uint32_t kStatic_AHBLLGCADBB = 0xDC01u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1F11D2E0u;
    static constexpr ::std::uintptr_t kRva_POIJCHCCDMH = 0x1F11C700u;
    static constexpr ::std::uintptr_t kRva_LGELIIPIDEC = 0x1F11C9B0u;
    static constexpr ::std::uintptr_t kRva_FPHGMAMDFHE = 0x1F11CA10u;
    static constexpr ::std::uintptr_t kRva_LMBKNCAIDLC = 0x1F11CB80u;
    static constexpr ::std::uintptr_t kRva_ANPPJFBBJFP = 0x1F11CD10u;
    static constexpr ::std::uintptr_t kRva_FCMDLFKMBMH = 0x1F11C780u;
    static constexpr ::std::uintptr_t kRva_KACCGMCPAFN = 0x1F11CD50u;
    static constexpr ::std::uintptr_t kRva_PKPJFCDOFML = 0x1F11CDE0u;
    static constexpr ::std::uintptr_t kRva_DDLFGAJGKAO = 0x1F11CE80u;
    static constexpr ::std::uintptr_t kRva_ICLCFODNNAE = 0x1F11CF20u;
    static constexpr ::std::uintptr_t kRva_KAAIFCHAOLA = 0x1F11CF70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KKCLONGGBNE_TypeDefinitionIndex = 12699u;
#pragma pack(push, 1)
class KKCLONGGBNE : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::PlanetFesSummaryRow*>** StaticGet_EHNHPCGDOIO() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::PlanetFesSummaryRow*>**>(::Il2CppClass::GetStaticFieldFromIndex(KKCLONGGBNE_TypeDefinitionIndex, 0x3A330u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_JHPLPOEEIFE() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(KKCLONGGBNE_TypeDefinitionIndex, 0x3A338u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_MPCODIGIBGL() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(KKCLONGGBNE_TypeDefinitionIndex, 0x3A340u));
    }
    [[nodiscard]] static ::System::Byte* StaticGet_GDMLAIBCKIP() noexcept {
        return reinterpret_cast<::System::Byte*>(::Il2CppClass::GetStaticFieldFromIndex(KKCLONGGBNE_TypeDefinitionIndex, 0xDC00u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_AHBLLGCADBB() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(KKCLONGGBNE_TypeDefinitionIndex, 0xDC01u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1F11D2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKCLONGGBNE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKCLONGGBNE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_POIJCHCCDMH = ::Il2CppDictionary<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::PlanetFesSummaryRow*>* (*)(const ::MethodInfo*);
    struct Hook_POIJCHCCDMH { static constexpr ::std::uintptr_t rva = 0x1F11C700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POIJCHCCDMH"; using Fn = Fn_POIJCHCCDMH; };
    static ::Il2CppDictionary<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::PlanetFesSummaryRow*>* POIJCHCCDMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKCLONGGBNE_POIJCHCCDMH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::PlanetFesSummaryRow*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKCLONGGBNE_POIJCHCCDMH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_LGELIIPIDEC = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_LGELIIPIDEC { static constexpr ::std::uintptr_t rva = 0x1F11C9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGELIIPIDEC"; using Fn = Fn_LGELIIPIDEC; };
    static ::System::Boolean LGELIIPIDEC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKCLONGGBNE_LGELIIPIDEC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKCLONGGBNE_LGELIIPIDEC_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_FPHGMAMDFHE = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_FPHGMAMDFHE { static constexpr ::std::uintptr_t rva = 0x1F11CA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPHGMAMDFHE"; using Fn = Fn_FPHGMAMDFHE; };
    static ::Il2CppObject* FPHGMAMDFHE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKCLONGGBNE_FPHGMAMDFHE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKCLONGGBNE_FPHGMAMDFHE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_LMBKNCAIDLC = ::RPG::GameCore::PlanetFesSummaryRow* (*)(::RPG::GameCore::PlanetFesSummaryNominateType, const ::MethodInfo*);
    struct Hook_LMBKNCAIDLC { static constexpr ::std::uintptr_t rva = 0x1F11CB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMBKNCAIDLC"; using Fn = Fn_LMBKNCAIDLC; };
    static ::RPG::GameCore::PlanetFesSummaryRow* LMBKNCAIDLC(::RPG::GameCore::PlanetFesSummaryNominateType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKCLONGGBNE_LMBKNCAIDLC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PlanetFesSummaryRow* (*)(::RPG::GameCore::PlanetFesSummaryNominateType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKCLONGGBNE_LMBKNCAIDLC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ANPPJFBBJFP = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_ANPPJFBBJFP { static constexpr ::std::uintptr_t rva = 0x1F11CD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANPPJFBBJFP"; using Fn = Fn_ANPPJFBBJFP; };
    static ::System::Boolean ANPPJFBBJFP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKCLONGGBNE_ANPPJFBBJFP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKCLONGGBNE_ANPPJFBBJFP_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_FCMDLFKMBMH = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_FCMDLFKMBMH { static constexpr ::std::uintptr_t rva = 0x1F11C780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCMDLFKMBMH"; using Fn = Fn_FCMDLFKMBMH; };
    static ::System::Void FCMDLFKMBMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKCLONGGBNE_FCMDLFKMBMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKCLONGGBNE_FCMDLFKMBMH_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_KACCGMCPAFN = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_KACCGMCPAFN { static constexpr ::std::uintptr_t rva = 0x1F11CD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KACCGMCPAFN"; using Fn = Fn_KACCGMCPAFN; };
    static ::System::Void KACCGMCPAFN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKCLONGGBNE_KACCGMCPAFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKCLONGGBNE_KACCGMCPAFN_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_PKPJFCDOFML = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_PKPJFCDOFML { static constexpr ::std::uintptr_t rva = 0x1F11CDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKPJFCDOFML"; using Fn = Fn_PKPJFCDOFML; };
    static ::System::Void PKPJFCDOFML(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKCLONGGBNE_PKPJFCDOFML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKCLONGGBNE_PKPJFCDOFML_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_DDLFGAJGKAO = ::System::Void (*)(::System::String*, ::Il2CppObject*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_DDLFGAJGKAO { static constexpr ::std::uintptr_t rva = 0x1F11CE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDLFGAJGKAO"; using Fn = Fn_DDLFGAJGKAO; };
    static ::System::Void DDLFGAJGKAO(::System::String* a1, ::Il2CppObject* a2, ::System::Boolean* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKCLONGGBNE_DDLFGAJGKAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppObject*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKCLONGGBNE_DDLFGAJGKAO_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ICLCFODNNAE = ::System::Void (*)(::FCOEMCEDLNL*, const ::MethodInfo*);
    struct Hook_ICLCFODNNAE { static constexpr ::std::uintptr_t rva = 0x1F11CF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICLCFODNNAE"; using Fn = Fn_ICLCFODNNAE; };
    static ::System::Void ICLCFODNNAE(::FCOEMCEDLNL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKCLONGGBNE_ICLCFODNNAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKCLONGGBNE_ICLCFODNNAE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_KAAIFCHAOLA = ::System::Void (*)(::RPG::GameCore::PlanetFesSummaryRow*, const ::MethodInfo*);
    struct Hook_KAAIFCHAOLA { static constexpr ::std::uintptr_t rva = 0x1F11CF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAAIFCHAOLA"; using Fn = Fn_KAAIFCHAOLA; };
    static ::System::Void KAAIFCHAOLA(::RPG::GameCore::PlanetFesSummaryRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKCLONGGBNE_KAAIFCHAOLA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::PlanetFesSummaryRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKCLONGGBNE_KAAIFCHAOLA_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KKCLONGGBNE) == 0x10, "KKCLONGGBNE size mismatch");
UNITYSDK_DIAG_POP
