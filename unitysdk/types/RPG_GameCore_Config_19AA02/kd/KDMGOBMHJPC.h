#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KDMGOBMHJPC_CCTOR_OFFSET UNITYSDK_OFFSET(0x1F1003E0)
#define KDMGOBMHJPC_POIJCHCCDMH_OFFSET UNITYSDK_OFFSET(0x1F0FF090)
#define KDMGOBMHJPC_LGELIIPIDEC_OFFSET UNITYSDK_OFFSET(0x1F0FF340)
#define KDMGOBMHJPC_FPHGMAMDFHE_OFFSET UNITYSDK_OFFSET(0x1F0FF3A0)
#define KDMGOBMHJPC_LMBKNCAIDLC_OFFSET UNITYSDK_OFFSET(0x1F0FF4D0)
#define KDMGOBMHJPC_ANPPJFBBJFP_OFFSET UNITYSDK_OFFSET(0x1F0FF660)
#define KDMGOBMHJPC_FCMDLFKMBMH_OFFSET UNITYSDK_OFFSET(0x1F0FF110)
#define KDMGOBMHJPC_KACCGMCPAFN_OFFSET UNITYSDK_OFFSET(0x1F0FF6A0)
#define KDMGOBMHJPC_PKPJFCDOFML_OFFSET UNITYSDK_OFFSET(0x1F0FF730)
#define KDMGOBMHJPC_DDLFGAJGKAO_OFFSET UNITYSDK_OFFSET(0x1F0FF7D0)
#define KDMGOBMHJPC_ICLCFODNNAE_OFFSET UNITYSDK_OFFSET(0x1F0FF870)
#define KDMGOBMHJPC_KAAIFCHAOLA_OFFSET UNITYSDK_OFFSET(0x1F0FF8C0)
#define KDMGOBMHJPC_OJFFGBDNBCC_OFFSET UNITYSDK_OFFSET(0x1F0FFBE0)
#define KDMGOBMHJPC_OIHHLFBFLHA_OFFSET UNITYSDK_OFFSET(0x1F1000C0)
#define KDMGOBMHJPC_HIHCFCDFMPF_OFFSET UNITYSDK_OFFSET(0x1F0FFE10)
#define KDMGOBMHJPC_OBADNDIOLCE_OFFSET UNITYSDK_OFFSET(0x1F100180)
#define KDMGOBMHJPC_HFBAFEEPOLN_OFFSET UNITYSDK_OFFSET(0x1F100350)

namespace offsets {
struct KDMGOBMHJPC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12770u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_MPCODIGIBGL = 0x38A30u;
    static constexpr ::std::uint32_t kStatic_EHNHPCGDOIO = 0x38A38u;
    static constexpr ::std::uint32_t kStatic_JHPLPOEEIFE = 0x38A40u;
    static constexpr ::std::uint32_t kStatic_GGJJLAFNIJO = 0x38A48u;
    static constexpr ::std::uint32_t kStatic_LINNHMPNCJG = 0xD390u;
    static constexpr ::std::uint32_t kStatic_AHBLLGCADBB = 0xD391u;
    static constexpr ::std::uint32_t kStatic_GDMLAIBCKIP = 0xD392u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1F1003E0u;
    static constexpr ::std::uintptr_t kRva_POIJCHCCDMH = 0x1F0FF090u;
    static constexpr ::std::uintptr_t kRva_LGELIIPIDEC = 0x1F0FF340u;
    static constexpr ::std::uintptr_t kRva_FPHGMAMDFHE = 0x1F0FF3A0u;
    static constexpr ::std::uintptr_t kRva_LMBKNCAIDLC = 0x1F0FF4D0u;
    static constexpr ::std::uintptr_t kRva_ANPPJFBBJFP = 0x1F0FF660u;
    static constexpr ::std::uintptr_t kRva_FCMDLFKMBMH = 0x1F0FF110u;
    static constexpr ::std::uintptr_t kRva_KACCGMCPAFN = 0x1F0FF6A0u;
    static constexpr ::std::uintptr_t kRva_PKPJFCDOFML = 0x1F0FF730u;
    static constexpr ::std::uintptr_t kRva_DDLFGAJGKAO = 0x1F0FF7D0u;
    static constexpr ::std::uintptr_t kRva_ICLCFODNNAE = 0x1F0FF870u;
    static constexpr ::std::uintptr_t kRva_KAAIFCHAOLA = 0x1F0FF8C0u;
    static constexpr ::std::uintptr_t kRva_OJFFGBDNBCC = 0x1F0FFBE0u;
    static constexpr ::std::uintptr_t kRva_OIHHLFBFLHA = 0x1F1000C0u;
    static constexpr ::std::uintptr_t kRva_HIHCFCDFMPF = 0x1F0FFE10u;
    static constexpr ::std::uintptr_t kRva_OBADNDIOLCE = 0x1F100180u;
    static constexpr ::std::uintptr_t kRva_HFBAFEEPOLN = 0x1F100350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KDMGOBMHJPC_TypeDefinitionIndex = 12770u;
#pragma pack(push, 1)
class KDMGOBMHJPC : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_MPCODIGIBGL() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(KDMGOBMHJPC_TypeDefinitionIndex, 0x38A30u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::ActivityRogueAreaConfigRow*>** StaticGet_EHNHPCGDOIO() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::ActivityRogueAreaConfigRow*>**>(::Il2CppClass::GetStaticFieldFromIndex(KDMGOBMHJPC_TypeDefinitionIndex, 0x38A38u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_JHPLPOEEIFE() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(KDMGOBMHJPC_TypeDefinitionIndex, 0x38A40u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::System::UInt32>*>** StaticGet_GGJJLAFNIJO() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::Il2CppList<::System::UInt32>*>**>(::Il2CppClass::GetStaticFieldFromIndex(KDMGOBMHJPC_TypeDefinitionIndex, 0x38A48u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_LINNHMPNCJG() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(KDMGOBMHJPC_TypeDefinitionIndex, 0xD390u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_AHBLLGCADBB() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(KDMGOBMHJPC_TypeDefinitionIndex, 0xD391u));
    }
    [[nodiscard]] static ::System::Byte* StaticGet_GDMLAIBCKIP() noexcept {
        return reinterpret_cast<::System::Byte*>(::Il2CppClass::GetStaticFieldFromIndex(KDMGOBMHJPC_TypeDefinitionIndex, 0xD392u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1F1003E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDMGOBMHJPC_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDMGOBMHJPC_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_POIJCHCCDMH = ::Il2CppDictionary<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::ActivityRogueAreaConfigRow*>* (*)(const ::MethodInfo*);
    struct Hook_POIJCHCCDMH { static constexpr ::std::uintptr_t rva = 0x1F0FF090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POIJCHCCDMH"; using Fn = Fn_POIJCHCCDMH; };
    static ::Il2CppDictionary<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::ActivityRogueAreaConfigRow*>* POIJCHCCDMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDMGOBMHJPC_POIJCHCCDMH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::ActivityRogueAreaConfigRow*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDMGOBMHJPC_POIJCHCCDMH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_LGELIIPIDEC = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_LGELIIPIDEC { static constexpr ::std::uintptr_t rva = 0x1F0FF340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGELIIPIDEC"; using Fn = Fn_LGELIIPIDEC; };
    static ::System::Boolean LGELIIPIDEC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDMGOBMHJPC_LGELIIPIDEC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDMGOBMHJPC_LGELIIPIDEC_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_FPHGMAMDFHE = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_FPHGMAMDFHE { static constexpr ::std::uintptr_t rva = 0x1F0FF3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPHGMAMDFHE"; using Fn = Fn_FPHGMAMDFHE; };
    static ::Il2CppObject* FPHGMAMDFHE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDMGOBMHJPC_FPHGMAMDFHE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDMGOBMHJPC_FPHGMAMDFHE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_LMBKNCAIDLC = ::RPG::GameCore::ActivityRogueAreaConfigRow* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_LMBKNCAIDLC { static constexpr ::std::uintptr_t rva = 0x1F0FF4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMBKNCAIDLC"; using Fn = Fn_LMBKNCAIDLC; };
    static ::RPG::GameCore::ActivityRogueAreaConfigRow* LMBKNCAIDLC(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDMGOBMHJPC_LMBKNCAIDLC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ActivityRogueAreaConfigRow* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDMGOBMHJPC_LMBKNCAIDLC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ANPPJFBBJFP = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_ANPPJFBBJFP { static constexpr ::std::uintptr_t rva = 0x1F0FF660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANPPJFBBJFP"; using Fn = Fn_ANPPJFBBJFP; };
    static ::System::Boolean ANPPJFBBJFP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDMGOBMHJPC_ANPPJFBBJFP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDMGOBMHJPC_ANPPJFBBJFP_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_FCMDLFKMBMH = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_FCMDLFKMBMH { static constexpr ::std::uintptr_t rva = 0x1F0FF110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCMDLFKMBMH"; using Fn = Fn_FCMDLFKMBMH; };
    static ::System::Void FCMDLFKMBMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDMGOBMHJPC_FCMDLFKMBMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDMGOBMHJPC_FCMDLFKMBMH_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_KACCGMCPAFN = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_KACCGMCPAFN { static constexpr ::std::uintptr_t rva = 0x1F0FF6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KACCGMCPAFN"; using Fn = Fn_KACCGMCPAFN; };
    static ::System::Void KACCGMCPAFN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDMGOBMHJPC_KACCGMCPAFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDMGOBMHJPC_KACCGMCPAFN_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_PKPJFCDOFML = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_PKPJFCDOFML { static constexpr ::std::uintptr_t rva = 0x1F0FF730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKPJFCDOFML"; using Fn = Fn_PKPJFCDOFML; };
    static ::System::Void PKPJFCDOFML(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDMGOBMHJPC_PKPJFCDOFML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDMGOBMHJPC_PKPJFCDOFML_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_DDLFGAJGKAO = ::System::Void (*)(::System::String*, ::Il2CppObject*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_DDLFGAJGKAO { static constexpr ::std::uintptr_t rva = 0x1F0FF7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDLFGAJGKAO"; using Fn = Fn_DDLFGAJGKAO; };
    static ::System::Void DDLFGAJGKAO(::System::String* a1, ::Il2CppObject* a2, ::System::Boolean* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDMGOBMHJPC_DDLFGAJGKAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppObject*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDMGOBMHJPC_DDLFGAJGKAO_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ICLCFODNNAE = ::System::Void (*)(::FCOEMCEDLNL*, const ::MethodInfo*);
    struct Hook_ICLCFODNNAE { static constexpr ::std::uintptr_t rva = 0x1F0FF870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICLCFODNNAE"; using Fn = Fn_ICLCFODNNAE; };
    static ::System::Void ICLCFODNNAE(::FCOEMCEDLNL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDMGOBMHJPC_ICLCFODNNAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDMGOBMHJPC_ICLCFODNNAE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_KAAIFCHAOLA = ::System::Void (*)(::RPG::GameCore::ActivityRogueAreaConfigRow*, const ::MethodInfo*);
    struct Hook_KAAIFCHAOLA { static constexpr ::std::uintptr_t rva = 0x1F0FF8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAAIFCHAOLA"; using Fn = Fn_KAAIFCHAOLA; };
    static ::System::Void KAAIFCHAOLA(::RPG::GameCore::ActivityRogueAreaConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDMGOBMHJPC_KAAIFCHAOLA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::ActivityRogueAreaConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDMGOBMHJPC_KAAIFCHAOLA_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_OJFFGBDNBCC = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_OJFFGBDNBCC { static constexpr ::std::uintptr_t rva = 0x1F0FFBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJFFGBDNBCC"; using Fn = Fn_OJFFGBDNBCC; };
    static ::System::Boolean OJFFGBDNBCC(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDMGOBMHJPC_OJFFGBDNBCC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDMGOBMHJPC_OJFFGBDNBCC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OIHHLFBFLHA = ::Il2CppList<::System::UInt32>* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_OIHHLFBFLHA { static constexpr ::std::uintptr_t rva = 0x1F1000C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OIHHLFBFLHA"; using Fn = Fn_OIHHLFBFLHA; };
    static ::Il2CppList<::System::UInt32>* OIHHLFBFLHA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDMGOBMHJPC_OIHHLFBFLHA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDMGOBMHJPC_OIHHLFBFLHA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HIHCFCDFMPF = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_HIHCFCDFMPF { static constexpr ::std::uintptr_t rva = 0x1F0FFE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIHCFCDFMPF"; using Fn = Fn_HIHCFCDFMPF; };
    static ::System::Void HIHCFCDFMPF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDMGOBMHJPC_HIHCFCDFMPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDMGOBMHJPC_HIHCFCDFMPF_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OBADNDIOLCE = ::System::Void (*)(::Il2CppDictionary<::System::UInt32, ::Il2CppList<::System::UInt32>*>*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OBADNDIOLCE { static constexpr ::std::uintptr_t rva = 0x1F100180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBADNDIOLCE"; using Fn = Fn_OBADNDIOLCE; };
    static ::System::Void OBADNDIOLCE(::Il2CppDictionary<::System::UInt32, ::Il2CppList<::System::UInt32>*>* a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDMGOBMHJPC_OBADNDIOLCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppDictionary<::System::UInt32, ::Il2CppList<::System::UInt32>*>*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDMGOBMHJPC_OBADNDIOLCE_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_HFBAFEEPOLN = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_HFBAFEEPOLN { static constexpr ::std::uintptr_t rva = 0x1F100350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFBAFEEPOLN"; using Fn = Fn_HFBAFEEPOLN; };
    static ::System::Void HFBAFEEPOLN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDMGOBMHJPC_HFBAFEEPOLN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDMGOBMHJPC_HFBAFEEPOLN_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KDMGOBMHJPC) == 0x10, "KDMGOBMHJPC size mismatch");
UNITYSDK_DIAG_POP
