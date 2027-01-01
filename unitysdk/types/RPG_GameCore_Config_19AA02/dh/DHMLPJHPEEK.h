#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DHMLPJHPEEK_CCTOR_OFFSET UNITYSDK_OFFSET(0x1ED68900)
#define DHMLPJHPEEK_POIJCHCCDMH_OFFSET UNITYSDK_OFFSET(0x1ED67AD0)
#define DHMLPJHPEEK_LGELIIPIDEC_OFFSET UNITYSDK_OFFSET(0x1ED67D80)
#define DHMLPJHPEEK_FPHGMAMDFHE_OFFSET UNITYSDK_OFFSET(0x1ED67DE0)
#define DHMLPJHPEEK_EHAFELPCLKB_OFFSET UNITYSDK_OFFSET(0x1ED67F50)
#define DHMLPJHPEEK_LMBKNCAIDLC_OFFSET UNITYSDK_OFFSET(0x1ED67FD0)
#define DHMLPJHPEEK_LGMMBCEOGDO_OFFSET UNITYSDK_OFFSET(0x1ED68120)
#define DHMLPJHPEEK_ANPPJFBBJFP_OFFSET UNITYSDK_OFFSET(0x1ED68380)
#define DHMLPJHPEEK_FCMDLFKMBMH_OFFSET UNITYSDK_OFFSET(0x1ED67B50)
#define DHMLPJHPEEK_KACCGMCPAFN_OFFSET UNITYSDK_OFFSET(0x1ED683C0)
#define DHMLPJHPEEK_PKPJFCDOFML_OFFSET UNITYSDK_OFFSET(0x1ED68450)
#define DHMLPJHPEEK_DDLFGAJGKAO_OFFSET UNITYSDK_OFFSET(0x1ED684F0)
#define DHMLPJHPEEK_ICLCFODNNAE_OFFSET UNITYSDK_OFFSET(0x1ED68590)
#define DHMLPJHPEEK_KAAIFCHAOLA_OFFSET UNITYSDK_OFFSET(0x1ED685E0)

namespace offsets {
struct DHMLPJHPEEK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14915u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_JHPLPOEEIFE = 0x513F0u;
    static constexpr ::std::uint32_t kStatic_MPCODIGIBGL = 0x513F8u;
    static constexpr ::std::uint32_t kStatic_EHNHPCGDOIO = 0x51400u;
    static constexpr ::std::uint32_t kStatic_AHBLLGCADBB = 0x12360u;
    static constexpr ::std::uint32_t kStatic_GDMLAIBCKIP = 0x12361u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1ED68900u;
    static constexpr ::std::uintptr_t kRva_POIJCHCCDMH = 0x1ED67AD0u;
    static constexpr ::std::uintptr_t kRva_LGELIIPIDEC = 0x1ED67D80u;
    static constexpr ::std::uintptr_t kRva_FPHGMAMDFHE = 0x1ED67DE0u;
    static constexpr ::std::uintptr_t kRva_EHAFELPCLKB = 0x1ED67F50u;
    static constexpr ::std::uintptr_t kRva_LMBKNCAIDLC = 0x1ED67FD0u;
    static constexpr ::std::uintptr_t kRva_LGMMBCEOGDO = 0x1ED68120u;
    static constexpr ::std::uintptr_t kRva_ANPPJFBBJFP = 0x1ED68380u;
    static constexpr ::std::uintptr_t kRva_FCMDLFKMBMH = 0x1ED67B50u;
    static constexpr ::std::uintptr_t kRva_KACCGMCPAFN = 0x1ED683C0u;
    static constexpr ::std::uintptr_t kRva_PKPJFCDOFML = 0x1ED68450u;
    static constexpr ::std::uintptr_t kRva_DDLFGAJGKAO = 0x1ED684F0u;
    static constexpr ::std::uintptr_t kRva_ICLCFODNNAE = 0x1ED68590u;
    static constexpr ::std::uintptr_t kRva_KAAIFCHAOLA = 0x1ED685E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DHMLPJHPEEK_TypeDefinitionIndex = 14915u;
#pragma pack(push, 1)
class DHMLPJHPEEK : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_JHPLPOEEIFE() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(DHMLPJHPEEK_TypeDefinitionIndex, 0x513F0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_MPCODIGIBGL() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DHMLPJHPEEK_TypeDefinitionIndex, 0x513F8u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::RPG::GameCore::CommonIndexKey, ::IMFPIFAMEHE*>** StaticGet_EHNHPCGDOIO() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::CommonIndexKey, ::IMFPIFAMEHE*>**>(::Il2CppClass::GetStaticFieldFromIndex(DHMLPJHPEEK_TypeDefinitionIndex, 0x51400u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_AHBLLGCADBB() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(DHMLPJHPEEK_TypeDefinitionIndex, 0x12360u));
    }
    [[nodiscard]] static ::System::Byte* StaticGet_GDMLAIBCKIP() noexcept {
        return reinterpret_cast<::System::Byte*>(::Il2CppClass::GetStaticFieldFromIndex(DHMLPJHPEEK_TypeDefinitionIndex, 0x12361u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1ED68900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHMLPJHPEEK_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHMLPJHPEEK_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_POIJCHCCDMH = ::Il2CppDictionary<::RPG::GameCore::CommonIndexKey, ::IMFPIFAMEHE*>* (*)(const ::MethodInfo*);
    struct Hook_POIJCHCCDMH { static constexpr ::std::uintptr_t rva = 0x1ED67AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POIJCHCCDMH"; using Fn = Fn_POIJCHCCDMH; };
    static ::Il2CppDictionary<::RPG::GameCore::CommonIndexKey, ::IMFPIFAMEHE*>* POIJCHCCDMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHMLPJHPEEK_POIJCHCCDMH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::CommonIndexKey, ::IMFPIFAMEHE*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHMLPJHPEEK_POIJCHCCDMH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_LGELIIPIDEC = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_LGELIIPIDEC { static constexpr ::std::uintptr_t rva = 0x1ED67D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGELIIPIDEC"; using Fn = Fn_LGELIIPIDEC; };
    static ::System::Boolean LGELIIPIDEC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHMLPJHPEEK_LGELIIPIDEC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHMLPJHPEEK_LGELIIPIDEC_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_FPHGMAMDFHE = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_FPHGMAMDFHE { static constexpr ::std::uintptr_t rva = 0x1ED67DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPHGMAMDFHE"; using Fn = Fn_FPHGMAMDFHE; };
    static ::Il2CppObject* FPHGMAMDFHE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHMLPJHPEEK_FPHGMAMDFHE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHMLPJHPEEK_FPHGMAMDFHE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_EHAFELPCLKB = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_EHAFELPCLKB { static constexpr ::std::uintptr_t rva = 0x1ED67F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHAFELPCLKB"; using Fn = Fn_EHAFELPCLKB; };
    static ::Il2CppObject* EHAFELPCLKB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHMLPJHPEEK_EHAFELPCLKB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHMLPJHPEEK_EHAFELPCLKB_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_LMBKNCAIDLC = ::IMFPIFAMEHE* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_LMBKNCAIDLC { static constexpr ::std::uintptr_t rva = 0x1ED67FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMBKNCAIDLC"; using Fn = Fn_LMBKNCAIDLC; };
    static ::IMFPIFAMEHE* LMBKNCAIDLC(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHMLPJHPEEK_LMBKNCAIDLC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IMFPIFAMEHE* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHMLPJHPEEK_LMBKNCAIDLC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LGMMBCEOGDO = ::Il2CppObject* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_LGMMBCEOGDO { static constexpr ::std::uintptr_t rva = 0x1ED68120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGMMBCEOGDO"; using Fn = Fn_LGMMBCEOGDO; };
    static ::Il2CppObject* LGMMBCEOGDO(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHMLPJHPEEK_LGMMBCEOGDO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHMLPJHPEEK_LGMMBCEOGDO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ANPPJFBBJFP = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_ANPPJFBBJFP { static constexpr ::std::uintptr_t rva = 0x1ED68380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANPPJFBBJFP"; using Fn = Fn_ANPPJFBBJFP; };
    static ::System::Boolean ANPPJFBBJFP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHMLPJHPEEK_ANPPJFBBJFP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHMLPJHPEEK_ANPPJFBBJFP_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_FCMDLFKMBMH = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_FCMDLFKMBMH { static constexpr ::std::uintptr_t rva = 0x1ED67B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCMDLFKMBMH"; using Fn = Fn_FCMDLFKMBMH; };
    static ::System::Void FCMDLFKMBMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHMLPJHPEEK_FCMDLFKMBMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHMLPJHPEEK_FCMDLFKMBMH_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_KACCGMCPAFN = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_KACCGMCPAFN { static constexpr ::std::uintptr_t rva = 0x1ED683C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KACCGMCPAFN"; using Fn = Fn_KACCGMCPAFN; };
    static ::System::Void KACCGMCPAFN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHMLPJHPEEK_KACCGMCPAFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHMLPJHPEEK_KACCGMCPAFN_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_PKPJFCDOFML = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_PKPJFCDOFML { static constexpr ::std::uintptr_t rva = 0x1ED68450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKPJFCDOFML"; using Fn = Fn_PKPJFCDOFML; };
    static ::System::Void PKPJFCDOFML(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHMLPJHPEEK_PKPJFCDOFML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHMLPJHPEEK_PKPJFCDOFML_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_DDLFGAJGKAO = ::System::Void (*)(::System::String*, ::Il2CppObject*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_DDLFGAJGKAO { static constexpr ::std::uintptr_t rva = 0x1ED684F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDLFGAJGKAO"; using Fn = Fn_DDLFGAJGKAO; };
    static ::System::Void DDLFGAJGKAO(::System::String* a1, ::Il2CppObject* a2, ::System::Boolean* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHMLPJHPEEK_DDLFGAJGKAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppObject*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHMLPJHPEEK_DDLFGAJGKAO_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ICLCFODNNAE = ::System::Void (*)(::FCOEMCEDLNL*, const ::MethodInfo*);
    struct Hook_ICLCFODNNAE { static constexpr ::std::uintptr_t rva = 0x1ED68590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICLCFODNNAE"; using Fn = Fn_ICLCFODNNAE; };
    static ::System::Void ICLCFODNNAE(::FCOEMCEDLNL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHMLPJHPEEK_ICLCFODNNAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHMLPJHPEEK_ICLCFODNNAE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_KAAIFCHAOLA = ::System::Void (*)(::IMFPIFAMEHE*, const ::MethodInfo*);
    struct Hook_KAAIFCHAOLA { static constexpr ::std::uintptr_t rva = 0x1ED685E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAAIFCHAOLA"; using Fn = Fn_KAAIFCHAOLA; };
    static ::System::Void KAAIFCHAOLA(::IMFPIFAMEHE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHMLPJHPEEK_KAAIFCHAOLA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::IMFPIFAMEHE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHMLPJHPEEK_KAAIFCHAOLA_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DHMLPJHPEEK) == 0x10, "DHMLPJHPEEK size mismatch");
UNITYSDK_DIAG_POP
