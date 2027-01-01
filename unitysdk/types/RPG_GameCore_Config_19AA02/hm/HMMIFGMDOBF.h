#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HMMIFGMDOBF_CCTOR_OFFSET UNITYSDK_OFFSET(0x1EF40060)
#define HMMIFGMDOBF_POIJCHCCDMH_OFFSET UNITYSDK_OFFSET(0x1EF3EE30)
#define HMMIFGMDOBF_LGELIIPIDEC_OFFSET UNITYSDK_OFFSET(0x1EF3F0E0)
#define HMMIFGMDOBF_FPHGMAMDFHE_OFFSET UNITYSDK_OFFSET(0x1EF3F140)
#define HMMIFGMDOBF_LMBKNCAIDLC_OFFSET UNITYSDK_OFFSET(0x1EF3F2B0)
#define HMMIFGMDOBF_ANPPJFBBJFP_OFFSET UNITYSDK_OFFSET(0x1EF3F480)
#define HMMIFGMDOBF_FCMDLFKMBMH_OFFSET UNITYSDK_OFFSET(0x1EF3EEB0)
#define HMMIFGMDOBF_KACCGMCPAFN_OFFSET UNITYSDK_OFFSET(0x1EF3F4C0)
#define HMMIFGMDOBF_PKPJFCDOFML_OFFSET UNITYSDK_OFFSET(0x1EF3F550)
#define HMMIFGMDOBF_DDLFGAJGKAO_OFFSET UNITYSDK_OFFSET(0x1EF3F5F0)
#define HMMIFGMDOBF_ICLCFODNNAE_OFFSET UNITYSDK_OFFSET(0x1EF3F690)
#define HMMIFGMDOBF_KAAIFCHAOLA_OFFSET UNITYSDK_OFFSET(0x1EF3F6E0)
#define HMMIFGMDOBF_OMBFGPDHBKP_OFFSET UNITYSDK_OFFSET(0x1EF3FA80)
#define HMMIFGMDOBF_HIHCFCDFMPF_OFFSET UNITYSDK_OFFSET(0x1EF3FB00)
#define HMMIFGMDOBF_HFBAFEEPOLN_OFFSET UNITYSDK_OFFSET(0x1EF3FFD0)

namespace offsets {
struct HMMIFGMDOBF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12957u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_JHPLPOEEIFE = 0xBB90u;
    static constexpr ::std::uint32_t kStatic_EHNHPCGDOIO = 0xBB98u;
    static constexpr ::std::uint32_t kStatic_EMGJDBJMKAF = 0xBBA0u;
    static constexpr ::std::uint32_t kStatic_MPCODIGIBGL = 0xBBA8u;
    static constexpr ::std::uint32_t kStatic_AHBLLGCADBB = 0x4970u;
    static constexpr ::std::uint32_t kStatic_GDMLAIBCKIP = 0x4971u;
    static constexpr ::std::uint32_t kStatic_LINNHMPNCJG = 0x4972u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1EF40060u;
    static constexpr ::std::uintptr_t kRva_POIJCHCCDMH = 0x1EF3EE30u;
    static constexpr ::std::uintptr_t kRva_LGELIIPIDEC = 0x1EF3F0E0u;
    static constexpr ::std::uintptr_t kRva_FPHGMAMDFHE = 0x1EF3F140u;
    static constexpr ::std::uintptr_t kRva_LMBKNCAIDLC = 0x1EF3F2B0u;
    static constexpr ::std::uintptr_t kRva_ANPPJFBBJFP = 0x1EF3F480u;
    static constexpr ::std::uintptr_t kRva_FCMDLFKMBMH = 0x1EF3EEB0u;
    static constexpr ::std::uintptr_t kRva_KACCGMCPAFN = 0x1EF3F4C0u;
    static constexpr ::std::uintptr_t kRva_PKPJFCDOFML = 0x1EF3F550u;
    static constexpr ::std::uintptr_t kRva_DDLFGAJGKAO = 0x1EF3F5F0u;
    static constexpr ::std::uintptr_t kRva_ICLCFODNNAE = 0x1EF3F690u;
    static constexpr ::std::uintptr_t kRva_KAAIFCHAOLA = 0x1EF3F6E0u;
    static constexpr ::std::uintptr_t kRva_OMBFGPDHBKP = 0x1EF3FA80u;
    static constexpr ::std::uintptr_t kRva_HIHCFCDFMPF = 0x1EF3FB00u;
    static constexpr ::std::uintptr_t kRva_HFBAFEEPOLN = 0x1EF3FFD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HMMIFGMDOBF_TypeDefinitionIndex = 12957u;
#pragma pack(push, 1)
class HMMIFGMDOBF : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_JHPLPOEEIFE() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(HMMIFGMDOBF_TypeDefinitionIndex, 0xBB90u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::TreasureDungeonFloorConfigRow*>** StaticGet_EHNHPCGDOIO() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::TreasureDungeonFloorConfigRow*>**>(::Il2CppClass::GetStaticFieldFromIndex(HMMIFGMDOBF_TypeDefinitionIndex, 0xBB98u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::UInt32, ::System::UInt32>** StaticGet_EMGJDBJMKAF() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::System::UInt32>**>(::Il2CppClass::GetStaticFieldFromIndex(HMMIFGMDOBF_TypeDefinitionIndex, 0xBBA0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_MPCODIGIBGL() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HMMIFGMDOBF_TypeDefinitionIndex, 0xBBA8u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_AHBLLGCADBB() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(HMMIFGMDOBF_TypeDefinitionIndex, 0x4970u));
    }
    [[nodiscard]] static ::System::Byte* StaticGet_GDMLAIBCKIP() noexcept {
        return reinterpret_cast<::System::Byte*>(::Il2CppClass::GetStaticFieldFromIndex(HMMIFGMDOBF_TypeDefinitionIndex, 0x4971u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_LINNHMPNCJG() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(HMMIFGMDOBF_TypeDefinitionIndex, 0x4972u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1EF40060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMMIFGMDOBF_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMMIFGMDOBF_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_POIJCHCCDMH = ::Il2CppDictionary<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::TreasureDungeonFloorConfigRow*>* (*)(const ::MethodInfo*);
    struct Hook_POIJCHCCDMH { static constexpr ::std::uintptr_t rva = 0x1EF3EE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POIJCHCCDMH"; using Fn = Fn_POIJCHCCDMH; };
    static ::Il2CppDictionary<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::TreasureDungeonFloorConfigRow*>* POIJCHCCDMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMMIFGMDOBF_POIJCHCCDMH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::TreasureDungeonFloorConfigRow*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMMIFGMDOBF_POIJCHCCDMH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_LGELIIPIDEC = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_LGELIIPIDEC { static constexpr ::std::uintptr_t rva = 0x1EF3F0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGELIIPIDEC"; using Fn = Fn_LGELIIPIDEC; };
    static ::System::Boolean LGELIIPIDEC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMMIFGMDOBF_LGELIIPIDEC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMMIFGMDOBF_LGELIIPIDEC_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_FPHGMAMDFHE = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_FPHGMAMDFHE { static constexpr ::std::uintptr_t rva = 0x1EF3F140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPHGMAMDFHE"; using Fn = Fn_FPHGMAMDFHE; };
    static ::Il2CppObject* FPHGMAMDFHE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMMIFGMDOBF_FPHGMAMDFHE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMMIFGMDOBF_FPHGMAMDFHE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_LMBKNCAIDLC = ::RPG::GameCore::TreasureDungeonFloorConfigRow* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LMBKNCAIDLC { static constexpr ::std::uintptr_t rva = 0x1EF3F2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMBKNCAIDLC"; using Fn = Fn_LMBKNCAIDLC; };
    static ::RPG::GameCore::TreasureDungeonFloorConfigRow* LMBKNCAIDLC(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMMIFGMDOBF_LMBKNCAIDLC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TreasureDungeonFloorConfigRow* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMMIFGMDOBF_LMBKNCAIDLC_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ANPPJFBBJFP = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_ANPPJFBBJFP { static constexpr ::std::uintptr_t rva = 0x1EF3F480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANPPJFBBJFP"; using Fn = Fn_ANPPJFBBJFP; };
    static ::System::Boolean ANPPJFBBJFP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMMIFGMDOBF_ANPPJFBBJFP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMMIFGMDOBF_ANPPJFBBJFP_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_FCMDLFKMBMH = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_FCMDLFKMBMH { static constexpr ::std::uintptr_t rva = 0x1EF3EEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCMDLFKMBMH"; using Fn = Fn_FCMDLFKMBMH; };
    static ::System::Void FCMDLFKMBMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMMIFGMDOBF_FCMDLFKMBMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMMIFGMDOBF_FCMDLFKMBMH_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_KACCGMCPAFN = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_KACCGMCPAFN { static constexpr ::std::uintptr_t rva = 0x1EF3F4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KACCGMCPAFN"; using Fn = Fn_KACCGMCPAFN; };
    static ::System::Void KACCGMCPAFN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMMIFGMDOBF_KACCGMCPAFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMMIFGMDOBF_KACCGMCPAFN_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_PKPJFCDOFML = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_PKPJFCDOFML { static constexpr ::std::uintptr_t rva = 0x1EF3F550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKPJFCDOFML"; using Fn = Fn_PKPJFCDOFML; };
    static ::System::Void PKPJFCDOFML(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMMIFGMDOBF_PKPJFCDOFML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMMIFGMDOBF_PKPJFCDOFML_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_DDLFGAJGKAO = ::System::Void (*)(::System::String*, ::Il2CppObject*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_DDLFGAJGKAO { static constexpr ::std::uintptr_t rva = 0x1EF3F5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDLFGAJGKAO"; using Fn = Fn_DDLFGAJGKAO; };
    static ::System::Void DDLFGAJGKAO(::System::String* a1, ::Il2CppObject* a2, ::System::Boolean* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMMIFGMDOBF_DDLFGAJGKAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppObject*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMMIFGMDOBF_DDLFGAJGKAO_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ICLCFODNNAE = ::System::Void (*)(::FCOEMCEDLNL*, const ::MethodInfo*);
    struct Hook_ICLCFODNNAE { static constexpr ::std::uintptr_t rva = 0x1EF3F690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICLCFODNNAE"; using Fn = Fn_ICLCFODNNAE; };
    static ::System::Void ICLCFODNNAE(::FCOEMCEDLNL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMMIFGMDOBF_ICLCFODNNAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMMIFGMDOBF_ICLCFODNNAE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_KAAIFCHAOLA = ::System::Void (*)(::RPG::GameCore::TreasureDungeonFloorConfigRow*, const ::MethodInfo*);
    struct Hook_KAAIFCHAOLA { static constexpr ::std::uintptr_t rva = 0x1EF3F6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAAIFCHAOLA"; using Fn = Fn_KAAIFCHAOLA; };
    static ::System::Void KAAIFCHAOLA(::RPG::GameCore::TreasureDungeonFloorConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMMIFGMDOBF_KAAIFCHAOLA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::TreasureDungeonFloorConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMMIFGMDOBF_KAAIFCHAOLA_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_OMBFGPDHBKP = ::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_OMBFGPDHBKP { static constexpr ::std::uintptr_t rva = 0x1EF3FA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMBFGPDHBKP"; using Fn = Fn_OMBFGPDHBKP; };
    static ::System::UInt32 OMBFGPDHBKP(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMMIFGMDOBF_OMBFGPDHBKP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMMIFGMDOBF_OMBFGPDHBKP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HIHCFCDFMPF = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_HIHCFCDFMPF { static constexpr ::std::uintptr_t rva = 0x1EF3FB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIHCFCDFMPF"; using Fn = Fn_HIHCFCDFMPF; };
    static ::System::Void HIHCFCDFMPF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMMIFGMDOBF_HIHCFCDFMPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMMIFGMDOBF_HIHCFCDFMPF_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_HFBAFEEPOLN = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_HFBAFEEPOLN { static constexpr ::std::uintptr_t rva = 0x1EF3FFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFBAFEEPOLN"; using Fn = Fn_HFBAFEEPOLN; };
    static ::System::Void HFBAFEEPOLN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMMIFGMDOBF_HFBAFEEPOLN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMMIFGMDOBF_HFBAFEEPOLN_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HMMIFGMDOBF) == 0x10, "HMMIFGMDOBF size mismatch");
UNITYSDK_DIAG_POP
