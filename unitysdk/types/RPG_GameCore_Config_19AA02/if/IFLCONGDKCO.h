#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IFLCONGDKCO_CCTOR_OFFSET UNITYSDK_OFFSET(0x1EF6FB10)
#define IFLCONGDKCO_POIJCHCCDMH_OFFSET UNITYSDK_OFFSET(0x1EF6EF30)
#define IFLCONGDKCO_LGELIIPIDEC_OFFSET UNITYSDK_OFFSET(0x1EF6F1E0)
#define IFLCONGDKCO_FPHGMAMDFHE_OFFSET UNITYSDK_OFFSET(0x1EF6F240)
#define IFLCONGDKCO_LMBKNCAIDLC_OFFSET UNITYSDK_OFFSET(0x1EF6F3B0)
#define IFLCONGDKCO_ANPPJFBBJFP_OFFSET UNITYSDK_OFFSET(0x1EF6F540)
#define IFLCONGDKCO_FCMDLFKMBMH_OFFSET UNITYSDK_OFFSET(0x1EF6EFB0)
#define IFLCONGDKCO_KACCGMCPAFN_OFFSET UNITYSDK_OFFSET(0x1EF6F580)
#define IFLCONGDKCO_PKPJFCDOFML_OFFSET UNITYSDK_OFFSET(0x1EF6F610)
#define IFLCONGDKCO_DDLFGAJGKAO_OFFSET UNITYSDK_OFFSET(0x1EF6F6B0)
#define IFLCONGDKCO_ICLCFODNNAE_OFFSET UNITYSDK_OFFSET(0x1EF6F750)
#define IFLCONGDKCO_KAAIFCHAOLA_OFFSET UNITYSDK_OFFSET(0x1EF6F7A0)

namespace offsets {
struct IFLCONGDKCO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14515u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_MPCODIGIBGL = 0xEA20u;
    static constexpr ::std::uint32_t kStatic_JHPLPOEEIFE = 0xEA28u;
    static constexpr ::std::uint32_t kStatic_EHNHPCGDOIO = 0xEA30u;
    static constexpr ::std::uint32_t kStatic_AHBLLGCADBB = 0x54D0u;
    static constexpr ::std::uint32_t kStatic_GDMLAIBCKIP = 0x54D1u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1EF6FB10u;
    static constexpr ::std::uintptr_t kRva_POIJCHCCDMH = 0x1EF6EF30u;
    static constexpr ::std::uintptr_t kRva_LGELIIPIDEC = 0x1EF6F1E0u;
    static constexpr ::std::uintptr_t kRva_FPHGMAMDFHE = 0x1EF6F240u;
    static constexpr ::std::uintptr_t kRva_LMBKNCAIDLC = 0x1EF6F3B0u;
    static constexpr ::std::uintptr_t kRva_ANPPJFBBJFP = 0x1EF6F540u;
    static constexpr ::std::uintptr_t kRva_FCMDLFKMBMH = 0x1EF6EFB0u;
    static constexpr ::std::uintptr_t kRva_KACCGMCPAFN = 0x1EF6F580u;
    static constexpr ::std::uintptr_t kRva_PKPJFCDOFML = 0x1EF6F610u;
    static constexpr ::std::uintptr_t kRva_DDLFGAJGKAO = 0x1EF6F6B0u;
    static constexpr ::std::uintptr_t kRva_ICLCFODNNAE = 0x1EF6F750u;
    static constexpr ::std::uintptr_t kRva_KAAIFCHAOLA = 0x1EF6F7A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IFLCONGDKCO_TypeDefinitionIndex = 14515u;
#pragma pack(push, 1)
class IFLCONGDKCO : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_MPCODIGIBGL() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IFLCONGDKCO_TypeDefinitionIndex, 0xEA20u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_JHPLPOEEIFE() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(IFLCONGDKCO_TypeDefinitionIndex, 0xEA28u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::LoadingSpecialTypeConfigRow*>** StaticGet_EHNHPCGDOIO() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::LoadingSpecialTypeConfigRow*>**>(::Il2CppClass::GetStaticFieldFromIndex(IFLCONGDKCO_TypeDefinitionIndex, 0xEA30u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_AHBLLGCADBB() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(IFLCONGDKCO_TypeDefinitionIndex, 0x54D0u));
    }
    [[nodiscard]] static ::System::Byte* StaticGet_GDMLAIBCKIP() noexcept {
        return reinterpret_cast<::System::Byte*>(::Il2CppClass::GetStaticFieldFromIndex(IFLCONGDKCO_TypeDefinitionIndex, 0x54D1u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1EF6FB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFLCONGDKCO_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFLCONGDKCO_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_POIJCHCCDMH = ::Il2CppDictionary<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::LoadingSpecialTypeConfigRow*>* (*)(const ::MethodInfo*);
    struct Hook_POIJCHCCDMH { static constexpr ::std::uintptr_t rva = 0x1EF6EF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POIJCHCCDMH"; using Fn = Fn_POIJCHCCDMH; };
    static ::Il2CppDictionary<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::LoadingSpecialTypeConfigRow*>* POIJCHCCDMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFLCONGDKCO_POIJCHCCDMH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::LoadingSpecialTypeConfigRow*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFLCONGDKCO_POIJCHCCDMH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_LGELIIPIDEC = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_LGELIIPIDEC { static constexpr ::std::uintptr_t rva = 0x1EF6F1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGELIIPIDEC"; using Fn = Fn_LGELIIPIDEC; };
    static ::System::Boolean LGELIIPIDEC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFLCONGDKCO_LGELIIPIDEC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFLCONGDKCO_LGELIIPIDEC_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_FPHGMAMDFHE = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_FPHGMAMDFHE { static constexpr ::std::uintptr_t rva = 0x1EF6F240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPHGMAMDFHE"; using Fn = Fn_FPHGMAMDFHE; };
    static ::Il2CppObject* FPHGMAMDFHE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFLCONGDKCO_FPHGMAMDFHE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFLCONGDKCO_FPHGMAMDFHE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_LMBKNCAIDLC = ::RPG::GameCore::LoadingSpecialTypeConfigRow* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_LMBKNCAIDLC { static constexpr ::std::uintptr_t rva = 0x1EF6F3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMBKNCAIDLC"; using Fn = Fn_LMBKNCAIDLC; };
    static ::RPG::GameCore::LoadingSpecialTypeConfigRow* LMBKNCAIDLC(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFLCONGDKCO_LMBKNCAIDLC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LoadingSpecialTypeConfigRow* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFLCONGDKCO_LMBKNCAIDLC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ANPPJFBBJFP = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_ANPPJFBBJFP { static constexpr ::std::uintptr_t rva = 0x1EF6F540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANPPJFBBJFP"; using Fn = Fn_ANPPJFBBJFP; };
    static ::System::Boolean ANPPJFBBJFP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFLCONGDKCO_ANPPJFBBJFP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFLCONGDKCO_ANPPJFBBJFP_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_FCMDLFKMBMH = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_FCMDLFKMBMH { static constexpr ::std::uintptr_t rva = 0x1EF6EFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCMDLFKMBMH"; using Fn = Fn_FCMDLFKMBMH; };
    static ::System::Void FCMDLFKMBMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFLCONGDKCO_FCMDLFKMBMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFLCONGDKCO_FCMDLFKMBMH_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_KACCGMCPAFN = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_KACCGMCPAFN { static constexpr ::std::uintptr_t rva = 0x1EF6F580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KACCGMCPAFN"; using Fn = Fn_KACCGMCPAFN; };
    static ::System::Void KACCGMCPAFN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFLCONGDKCO_KACCGMCPAFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFLCONGDKCO_KACCGMCPAFN_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_PKPJFCDOFML = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_PKPJFCDOFML { static constexpr ::std::uintptr_t rva = 0x1EF6F610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKPJFCDOFML"; using Fn = Fn_PKPJFCDOFML; };
    static ::System::Void PKPJFCDOFML(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFLCONGDKCO_PKPJFCDOFML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFLCONGDKCO_PKPJFCDOFML_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_DDLFGAJGKAO = ::System::Void (*)(::System::String*, ::Il2CppObject*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_DDLFGAJGKAO { static constexpr ::std::uintptr_t rva = 0x1EF6F6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDLFGAJGKAO"; using Fn = Fn_DDLFGAJGKAO; };
    static ::System::Void DDLFGAJGKAO(::System::String* a1, ::Il2CppObject* a2, ::System::Boolean* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFLCONGDKCO_DDLFGAJGKAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppObject*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFLCONGDKCO_DDLFGAJGKAO_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ICLCFODNNAE = ::System::Void (*)(::FCOEMCEDLNL*, const ::MethodInfo*);
    struct Hook_ICLCFODNNAE { static constexpr ::std::uintptr_t rva = 0x1EF6F750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICLCFODNNAE"; using Fn = Fn_ICLCFODNNAE; };
    static ::System::Void ICLCFODNNAE(::FCOEMCEDLNL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFLCONGDKCO_ICLCFODNNAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFLCONGDKCO_ICLCFODNNAE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_KAAIFCHAOLA = ::System::Void (*)(::RPG::GameCore::LoadingSpecialTypeConfigRow*, const ::MethodInfo*);
    struct Hook_KAAIFCHAOLA { static constexpr ::std::uintptr_t rva = 0x1EF6F7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAAIFCHAOLA"; using Fn = Fn_KAAIFCHAOLA; };
    static ::System::Void KAAIFCHAOLA(::RPG::GameCore::LoadingSpecialTypeConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFLCONGDKCO_KAAIFCHAOLA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::LoadingSpecialTypeConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFLCONGDKCO_KAAIFCHAOLA_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IFLCONGDKCO) == 0x10, "IFLCONGDKCO size mismatch");
UNITYSDK_DIAG_POP
