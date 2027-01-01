#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ICLHOGFNOHO_CCTOR_OFFSET UNITYSDK_OFFSET(0x1EF5DB40)
#define ICLHOGFNOHO_POIJCHCCDMH_OFFSET UNITYSDK_OFFSET(0x1EF5CF70)
#define ICLHOGFNOHO_LGELIIPIDEC_OFFSET UNITYSDK_OFFSET(0x1EF5D220)
#define ICLHOGFNOHO_FPHGMAMDFHE_OFFSET UNITYSDK_OFFSET(0x1EF5D280)
#define ICLHOGFNOHO_EHAFELPCLKB_OFFSET UNITYSDK_OFFSET(0x1EF5D3F0)
#define ICLHOGFNOHO_LMBKNCAIDLC_OFFSET UNITYSDK_OFFSET(0x1EF5D470)
#define ICLHOGFNOHO_ANPPJFBBJFP_OFFSET UNITYSDK_OFFSET(0x1EF5D5C0)
#define ICLHOGFNOHO_FCMDLFKMBMH_OFFSET UNITYSDK_OFFSET(0x1EF5CFF0)
#define ICLHOGFNOHO_KACCGMCPAFN_OFFSET UNITYSDK_OFFSET(0x1EF5D600)
#define ICLHOGFNOHO_PKPJFCDOFML_OFFSET UNITYSDK_OFFSET(0x1EF5D690)
#define ICLHOGFNOHO_DDLFGAJGKAO_OFFSET UNITYSDK_OFFSET(0x1EF5D730)
#define ICLHOGFNOHO_ICLCFODNNAE_OFFSET UNITYSDK_OFFSET(0x1EF5D7D0)
#define ICLHOGFNOHO_KAAIFCHAOLA_OFFSET UNITYSDK_OFFSET(0x1EF5D820)

namespace offsets {
struct ICLHOGFNOHO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11729u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_EHNHPCGDOIO = 0xCF00u;
    static constexpr ::std::uint32_t kStatic_JHPLPOEEIFE = 0xCF08u;
    static constexpr ::std::uint32_t kStatic_MPCODIGIBGL = 0xCF10u;
    static constexpr ::std::uint32_t kStatic_GDMLAIBCKIP = 0x4E50u;
    static constexpr ::std::uint32_t kStatic_AHBLLGCADBB = 0x4E51u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1EF5DB40u;
    static constexpr ::std::uintptr_t kRva_POIJCHCCDMH = 0x1EF5CF70u;
    static constexpr ::std::uintptr_t kRva_LGELIIPIDEC = 0x1EF5D220u;
    static constexpr ::std::uintptr_t kRva_FPHGMAMDFHE = 0x1EF5D280u;
    static constexpr ::std::uintptr_t kRva_EHAFELPCLKB = 0x1EF5D3F0u;
    static constexpr ::std::uintptr_t kRva_LMBKNCAIDLC = 0x1EF5D470u;
    static constexpr ::std::uintptr_t kRva_ANPPJFBBJFP = 0x1EF5D5C0u;
    static constexpr ::std::uintptr_t kRva_FCMDLFKMBMH = 0x1EF5CFF0u;
    static constexpr ::std::uintptr_t kRva_KACCGMCPAFN = 0x1EF5D600u;
    static constexpr ::std::uintptr_t kRva_PKPJFCDOFML = 0x1EF5D690u;
    static constexpr ::std::uintptr_t kRva_DDLFGAJGKAO = 0x1EF5D730u;
    static constexpr ::std::uintptr_t kRva_ICLCFODNNAE = 0x1EF5D7D0u;
    static constexpr ::std::uintptr_t kRva_KAAIFCHAOLA = 0x1EF5D820u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ICLHOGFNOHO_TypeDefinitionIndex = 11729u;
#pragma pack(push, 1)
class ICLHOGFNOHO : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::RPG::GameCore::CommonIndexKey, ::IGJHHAJDOED*>** StaticGet_EHNHPCGDOIO() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::CommonIndexKey, ::IGJHHAJDOED*>**>(::Il2CppClass::GetStaticFieldFromIndex(ICLHOGFNOHO_TypeDefinitionIndex, 0xCF00u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_JHPLPOEEIFE() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(ICLHOGFNOHO_TypeDefinitionIndex, 0xCF08u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_MPCODIGIBGL() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ICLHOGFNOHO_TypeDefinitionIndex, 0xCF10u));
    }
    [[nodiscard]] static ::System::Byte* StaticGet_GDMLAIBCKIP() noexcept {
        return reinterpret_cast<::System::Byte*>(::Il2CppClass::GetStaticFieldFromIndex(ICLHOGFNOHO_TypeDefinitionIndex, 0x4E50u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_AHBLLGCADBB() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(ICLHOGFNOHO_TypeDefinitionIndex, 0x4E51u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1EF5DB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICLHOGFNOHO_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICLHOGFNOHO_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_POIJCHCCDMH = ::Il2CppDictionary<::RPG::GameCore::CommonIndexKey, ::IGJHHAJDOED*>* (*)(const ::MethodInfo*);
    struct Hook_POIJCHCCDMH { static constexpr ::std::uintptr_t rva = 0x1EF5CF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POIJCHCCDMH"; using Fn = Fn_POIJCHCCDMH; };
    static ::Il2CppDictionary<::RPG::GameCore::CommonIndexKey, ::IGJHHAJDOED*>* POIJCHCCDMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICLHOGFNOHO_POIJCHCCDMH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::CommonIndexKey, ::IGJHHAJDOED*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICLHOGFNOHO_POIJCHCCDMH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_LGELIIPIDEC = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_LGELIIPIDEC { static constexpr ::std::uintptr_t rva = 0x1EF5D220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGELIIPIDEC"; using Fn = Fn_LGELIIPIDEC; };
    static ::System::Boolean LGELIIPIDEC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICLHOGFNOHO_LGELIIPIDEC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICLHOGFNOHO_LGELIIPIDEC_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_FPHGMAMDFHE = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_FPHGMAMDFHE { static constexpr ::std::uintptr_t rva = 0x1EF5D280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPHGMAMDFHE"; using Fn = Fn_FPHGMAMDFHE; };
    static ::Il2CppObject* FPHGMAMDFHE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICLHOGFNOHO_FPHGMAMDFHE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICLHOGFNOHO_FPHGMAMDFHE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_EHAFELPCLKB = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_EHAFELPCLKB { static constexpr ::std::uintptr_t rva = 0x1EF5D3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHAFELPCLKB"; using Fn = Fn_EHAFELPCLKB; };
    static ::Il2CppObject* EHAFELPCLKB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICLHOGFNOHO_EHAFELPCLKB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICLHOGFNOHO_EHAFELPCLKB_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_LMBKNCAIDLC = ::IGJHHAJDOED* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_LMBKNCAIDLC { static constexpr ::std::uintptr_t rva = 0x1EF5D470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMBKNCAIDLC"; using Fn = Fn_LMBKNCAIDLC; };
    static ::IGJHHAJDOED* LMBKNCAIDLC(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICLHOGFNOHO_LMBKNCAIDLC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IGJHHAJDOED* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICLHOGFNOHO_LMBKNCAIDLC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ANPPJFBBJFP = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_ANPPJFBBJFP { static constexpr ::std::uintptr_t rva = 0x1EF5D5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANPPJFBBJFP"; using Fn = Fn_ANPPJFBBJFP; };
    static ::System::Boolean ANPPJFBBJFP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICLHOGFNOHO_ANPPJFBBJFP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICLHOGFNOHO_ANPPJFBBJFP_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_FCMDLFKMBMH = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_FCMDLFKMBMH { static constexpr ::std::uintptr_t rva = 0x1EF5CFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCMDLFKMBMH"; using Fn = Fn_FCMDLFKMBMH; };
    static ::System::Void FCMDLFKMBMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICLHOGFNOHO_FCMDLFKMBMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICLHOGFNOHO_FCMDLFKMBMH_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_KACCGMCPAFN = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_KACCGMCPAFN { static constexpr ::std::uintptr_t rva = 0x1EF5D600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KACCGMCPAFN"; using Fn = Fn_KACCGMCPAFN; };
    static ::System::Void KACCGMCPAFN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICLHOGFNOHO_KACCGMCPAFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICLHOGFNOHO_KACCGMCPAFN_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_PKPJFCDOFML = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_PKPJFCDOFML { static constexpr ::std::uintptr_t rva = 0x1EF5D690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKPJFCDOFML"; using Fn = Fn_PKPJFCDOFML; };
    static ::System::Void PKPJFCDOFML(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICLHOGFNOHO_PKPJFCDOFML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICLHOGFNOHO_PKPJFCDOFML_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_DDLFGAJGKAO = ::System::Void (*)(::System::String*, ::Il2CppObject*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_DDLFGAJGKAO { static constexpr ::std::uintptr_t rva = 0x1EF5D730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDLFGAJGKAO"; using Fn = Fn_DDLFGAJGKAO; };
    static ::System::Void DDLFGAJGKAO(::System::String* a1, ::Il2CppObject* a2, ::System::Boolean* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICLHOGFNOHO_DDLFGAJGKAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppObject*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICLHOGFNOHO_DDLFGAJGKAO_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ICLCFODNNAE = ::System::Void (*)(::FCOEMCEDLNL*, const ::MethodInfo*);
    struct Hook_ICLCFODNNAE { static constexpr ::std::uintptr_t rva = 0x1EF5D7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICLCFODNNAE"; using Fn = Fn_ICLCFODNNAE; };
    static ::System::Void ICLCFODNNAE(::FCOEMCEDLNL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICLHOGFNOHO_ICLCFODNNAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICLHOGFNOHO_ICLCFODNNAE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_KAAIFCHAOLA = ::System::Void (*)(::IGJHHAJDOED*, const ::MethodInfo*);
    struct Hook_KAAIFCHAOLA { static constexpr ::std::uintptr_t rva = 0x1EF5D820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAAIFCHAOLA"; using Fn = Fn_KAAIFCHAOLA; };
    static ::System::Void KAAIFCHAOLA(::IGJHHAJDOED* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICLHOGFNOHO_KAAIFCHAOLA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::IGJHHAJDOED*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICLHOGFNOHO_KAAIFCHAOLA_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ICLHOGFNOHO) == 0x10, "ICLHOGFNOHO size mismatch");
UNITYSDK_DIAG_POP
