#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GIMMNEFOMOC_CCTOR_OFFSET UNITYSDK_OFFSET(0x1EEAFDF0)
#define GIMMNEFOMOC_POIJCHCCDMH_OFFSET UNITYSDK_OFFSET(0x1EEAEEF0)
#define GIMMNEFOMOC_LGELIIPIDEC_OFFSET UNITYSDK_OFFSET(0x1EEAF1A0)
#define GIMMNEFOMOC_FPHGMAMDFHE_OFFSET UNITYSDK_OFFSET(0x1EEAF200)
#define GIMMNEFOMOC_EHAFELPCLKB_OFFSET UNITYSDK_OFFSET(0x1EEAF370)
#define GIMMNEFOMOC_LMBKNCAIDLC_OFFSET UNITYSDK_OFFSET(0x1EEAF3F0)
#define GIMMNEFOMOC_LKIOBOCENNO_OFFSET UNITYSDK_OFFSET(0x1EEAF580)
#define GIMMNEFOMOC_ANPPJFBBJFP_OFFSET UNITYSDK_OFFSET(0x1EEAF820)
#define GIMMNEFOMOC_FCMDLFKMBMH_OFFSET UNITYSDK_OFFSET(0x1EEAEF70)
#define GIMMNEFOMOC_KACCGMCPAFN_OFFSET UNITYSDK_OFFSET(0x1EEAF860)
#define GIMMNEFOMOC_PKPJFCDOFML_OFFSET UNITYSDK_OFFSET(0x1EEAF8F0)
#define GIMMNEFOMOC_DDLFGAJGKAO_OFFSET UNITYSDK_OFFSET(0x1EEAF990)
#define GIMMNEFOMOC_ICLCFODNNAE_OFFSET UNITYSDK_OFFSET(0x1EEAFA30)
#define GIMMNEFOMOC_KAAIFCHAOLA_OFFSET UNITYSDK_OFFSET(0x1EEAFA80)

namespace offsets {
struct GIMMNEFOMOC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14923u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_MPCODIGIBGL = 0x2030u;
    static constexpr ::std::uint32_t kStatic_JHPLPOEEIFE = 0x2038u;
    static constexpr ::std::uint32_t kStatic_EHNHPCGDOIO = 0x2040u;
    static constexpr ::std::uint32_t kStatic_GDMLAIBCKIP = 0xD30u;
    static constexpr ::std::uint32_t kStatic_AHBLLGCADBB = 0xD31u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1EEAFDF0u;
    static constexpr ::std::uintptr_t kRva_POIJCHCCDMH = 0x1EEAEEF0u;
    static constexpr ::std::uintptr_t kRva_LGELIIPIDEC = 0x1EEAF1A0u;
    static constexpr ::std::uintptr_t kRva_FPHGMAMDFHE = 0x1EEAF200u;
    static constexpr ::std::uintptr_t kRva_EHAFELPCLKB = 0x1EEAF370u;
    static constexpr ::std::uintptr_t kRva_LMBKNCAIDLC = 0x1EEAF3F0u;
    static constexpr ::std::uintptr_t kRva_LKIOBOCENNO = 0x1EEAF580u;
    static constexpr ::std::uintptr_t kRva_ANPPJFBBJFP = 0x1EEAF820u;
    static constexpr ::std::uintptr_t kRva_FCMDLFKMBMH = 0x1EEAEF70u;
    static constexpr ::std::uintptr_t kRva_KACCGMCPAFN = 0x1EEAF860u;
    static constexpr ::std::uintptr_t kRva_PKPJFCDOFML = 0x1EEAF8F0u;
    static constexpr ::std::uintptr_t kRva_DDLFGAJGKAO = 0x1EEAF990u;
    static constexpr ::std::uintptr_t kRva_ICLCFODNNAE = 0x1EEAFA30u;
    static constexpr ::std::uintptr_t kRva_KAAIFCHAOLA = 0x1EEAFA80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GIMMNEFOMOC_TypeDefinitionIndex = 14923u;
#pragma pack(push, 1)
class GIMMNEFOMOC : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_MPCODIGIBGL() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GIMMNEFOMOC_TypeDefinitionIndex, 0x2030u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_JHPLPOEEIFE() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(GIMMNEFOMOC_TypeDefinitionIndex, 0x2038u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::RPG::GameCore::CommonIndexKey, ::JAENDDMAHNP*>** StaticGet_EHNHPCGDOIO() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::CommonIndexKey, ::JAENDDMAHNP*>**>(::Il2CppClass::GetStaticFieldFromIndex(GIMMNEFOMOC_TypeDefinitionIndex, 0x2040u));
    }
    [[nodiscard]] static ::System::Byte* StaticGet_GDMLAIBCKIP() noexcept {
        return reinterpret_cast<::System::Byte*>(::Il2CppClass::GetStaticFieldFromIndex(GIMMNEFOMOC_TypeDefinitionIndex, 0xD30u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_AHBLLGCADBB() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(GIMMNEFOMOC_TypeDefinitionIndex, 0xD31u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1EEAFDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIMMNEFOMOC_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIMMNEFOMOC_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_POIJCHCCDMH = ::Il2CppDictionary<::RPG::GameCore::CommonIndexKey, ::JAENDDMAHNP*>* (*)(const ::MethodInfo*);
    struct Hook_POIJCHCCDMH { static constexpr ::std::uintptr_t rva = 0x1EEAEEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POIJCHCCDMH"; using Fn = Fn_POIJCHCCDMH; };
    static ::Il2CppDictionary<::RPG::GameCore::CommonIndexKey, ::JAENDDMAHNP*>* POIJCHCCDMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIMMNEFOMOC_POIJCHCCDMH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::CommonIndexKey, ::JAENDDMAHNP*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIMMNEFOMOC_POIJCHCCDMH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_LGELIIPIDEC = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_LGELIIPIDEC { static constexpr ::std::uintptr_t rva = 0x1EEAF1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGELIIPIDEC"; using Fn = Fn_LGELIIPIDEC; };
    static ::System::Boolean LGELIIPIDEC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIMMNEFOMOC_LGELIIPIDEC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIMMNEFOMOC_LGELIIPIDEC_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_FPHGMAMDFHE = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_FPHGMAMDFHE { static constexpr ::std::uintptr_t rva = 0x1EEAF200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPHGMAMDFHE"; using Fn = Fn_FPHGMAMDFHE; };
    static ::Il2CppObject* FPHGMAMDFHE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIMMNEFOMOC_FPHGMAMDFHE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIMMNEFOMOC_FPHGMAMDFHE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_EHAFELPCLKB = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_EHAFELPCLKB { static constexpr ::std::uintptr_t rva = 0x1EEAF370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHAFELPCLKB"; using Fn = Fn_EHAFELPCLKB; };
    static ::Il2CppObject* EHAFELPCLKB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIMMNEFOMOC_EHAFELPCLKB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIMMNEFOMOC_EHAFELPCLKB_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_LMBKNCAIDLC = ::JAENDDMAHNP* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_LMBKNCAIDLC { static constexpr ::std::uintptr_t rva = 0x1EEAF3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMBKNCAIDLC"; using Fn = Fn_LMBKNCAIDLC; };
    static ::JAENDDMAHNP* LMBKNCAIDLC(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIMMNEFOMOC_LMBKNCAIDLC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JAENDDMAHNP* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIMMNEFOMOC_LMBKNCAIDLC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LKIOBOCENNO = ::Il2CppObject* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_LKIOBOCENNO { static constexpr ::std::uintptr_t rva = 0x1EEAF580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKIOBOCENNO"; using Fn = Fn_LKIOBOCENNO; };
    static ::Il2CppObject* LKIOBOCENNO(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIMMNEFOMOC_LKIOBOCENNO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIMMNEFOMOC_LKIOBOCENNO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ANPPJFBBJFP = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_ANPPJFBBJFP { static constexpr ::std::uintptr_t rva = 0x1EEAF820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANPPJFBBJFP"; using Fn = Fn_ANPPJFBBJFP; };
    static ::System::Boolean ANPPJFBBJFP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIMMNEFOMOC_ANPPJFBBJFP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIMMNEFOMOC_ANPPJFBBJFP_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_FCMDLFKMBMH = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_FCMDLFKMBMH { static constexpr ::std::uintptr_t rva = 0x1EEAEF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCMDLFKMBMH"; using Fn = Fn_FCMDLFKMBMH; };
    static ::System::Void FCMDLFKMBMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIMMNEFOMOC_FCMDLFKMBMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIMMNEFOMOC_FCMDLFKMBMH_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_KACCGMCPAFN = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_KACCGMCPAFN { static constexpr ::std::uintptr_t rva = 0x1EEAF860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KACCGMCPAFN"; using Fn = Fn_KACCGMCPAFN; };
    static ::System::Void KACCGMCPAFN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIMMNEFOMOC_KACCGMCPAFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIMMNEFOMOC_KACCGMCPAFN_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_PKPJFCDOFML = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_PKPJFCDOFML { static constexpr ::std::uintptr_t rva = 0x1EEAF8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKPJFCDOFML"; using Fn = Fn_PKPJFCDOFML; };
    static ::System::Void PKPJFCDOFML(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIMMNEFOMOC_PKPJFCDOFML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIMMNEFOMOC_PKPJFCDOFML_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_DDLFGAJGKAO = ::System::Void (*)(::System::String*, ::Il2CppObject*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_DDLFGAJGKAO { static constexpr ::std::uintptr_t rva = 0x1EEAF990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDLFGAJGKAO"; using Fn = Fn_DDLFGAJGKAO; };
    static ::System::Void DDLFGAJGKAO(::System::String* a1, ::Il2CppObject* a2, ::System::Boolean* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIMMNEFOMOC_DDLFGAJGKAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppObject*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIMMNEFOMOC_DDLFGAJGKAO_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ICLCFODNNAE = ::System::Void (*)(::FCOEMCEDLNL*, const ::MethodInfo*);
    struct Hook_ICLCFODNNAE { static constexpr ::std::uintptr_t rva = 0x1EEAFA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICLCFODNNAE"; using Fn = Fn_ICLCFODNNAE; };
    static ::System::Void ICLCFODNNAE(::FCOEMCEDLNL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIMMNEFOMOC_ICLCFODNNAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIMMNEFOMOC_ICLCFODNNAE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_KAAIFCHAOLA = ::System::Void (*)(::JAENDDMAHNP*, const ::MethodInfo*);
    struct Hook_KAAIFCHAOLA { static constexpr ::std::uintptr_t rva = 0x1EEAFA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAAIFCHAOLA"; using Fn = Fn_KAAIFCHAOLA; };
    static ::System::Void KAAIFCHAOLA(::JAENDDMAHNP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIMMNEFOMOC_KAAIFCHAOLA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::JAENDDMAHNP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIMMNEFOMOC_KAAIFCHAOLA_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GIMMNEFOMOC) == 0x10, "GIMMNEFOMOC size mismatch");
UNITYSDK_DIAG_POP
