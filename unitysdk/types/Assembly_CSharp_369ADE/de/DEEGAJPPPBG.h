#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameComponentBase.h"

#define DEEGAJPPPBG_CTOR_OFFSET UNITYSDK_OFFSET(0xFB94E00)
#define DEEGAJPPPBG_LMCEDCHJKFF_OFFSET UNITYSDK_OFFSET(0xFB93790)
#define DEEGAJPPPBG_PFCKLEMPAAD_OFFSET UNITYSDK_OFFSET(0xFB937F0)
#define DEEGAJPPPBG_MOKNCFJICIC_OFFSET UNITYSDK_OFFSET(0xFB93800)
#define DEEGAJPPPBG_DHFBDMHFNIK_OFFSET UNITYSDK_OFFSET(0xFB93850)
#define DEEGAJPPPBG_DKOIMGEHNCF_OFFSET UNITYSDK_OFFSET(0xFB938A0)
#define DEEGAJPPPBG_PKNAKPALBEK_OFFSET UNITYSDK_OFFSET(0xFB93DA0)
#define DEEGAJPPPBG_PKNAKPALBEK_OFFSET_2 UNITYSDK_OFFSET(0xFB940B0)
#define DEEGAJPPPBG_MNDDGALECDH_OFFSET UNITYSDK_OFFSET(0xFB941D0)
#define DEEGAJPPPBG_KCLCICKJBCH_OFFSET UNITYSDK_OFFSET(0xFB942B0)
#define DEEGAJPPPBG_FCOMCBOECID_OFFSET UNITYSDK_OFFSET(0xFB94340)
#define DEEGAJPPPBG_NOKLFHJPEAE_OFFSET UNITYSDK_OFFSET(0xFB94520)
#define DEEGAJPPPBG_MGHBJGAFLBI_OFFSET UNITYSDK_OFFSET(0xFB94560)
#define DEEGAJPPPBG_DISPOSE_OFFSET UNITYSDK_OFFSET(0xFB94D20)
#define DEEGAJPPPBG_OLEHHDHEJGB_OFFSET UNITYSDK_OFFSET(0xFB94DB0)

namespace offsets {
struct DEEGAJPPPBG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59336u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LMCMCFHLJEJ = 0x18u;
    static constexpr ::std::size_t kField_HPBCADIENBE = 0x20u;
    static constexpr ::std::size_t kField_IPMGFAJEEFP = 0x28u;
    static constexpr ::std::size_t kField_ILMKKLLICHA = 0x30u;
    static constexpr ::std::size_t kField_DJFOLMKFBLL = 0x38u;
    static constexpr ::std::size_t kField_GBCANCFOAKP = 0x40u;
    static constexpr ::std::size_t kField_BIILCFAOPLN = 0x48u;
    static constexpr ::std::size_t kField_HKEGCBCHCKJ = 0x4Cu;
    static constexpr ::std::uint32_t kStatic_MCIJCCJMCAG = 0x5BB0u;
    static constexpr ::std::uint32_t kStatic_MMEGPLFBNAK = 0x5BB4u;
    static constexpr ::std::uint32_t kStatic_JGFCHJCLKKH = 0x5BB8u;
    static constexpr ::std::uint32_t kStatic_KNLOFMMHMOF = 0x5BBCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFB94E00u;
    static constexpr ::std::uintptr_t kRva_LMCEDCHJKFF = 0xFB93790u;
    static constexpr ::std::uintptr_t kRva_PFCKLEMPAAD = 0xFB937F0u;
    static constexpr ::std::uintptr_t kRva_MOKNCFJICIC = 0xFB93800u;
    static constexpr ::std::uintptr_t kRva_DHFBDMHFNIK = 0xFB93850u;
    static constexpr ::std::uintptr_t kRva_DKOIMGEHNCF = 0xFB938A0u;
    static constexpr ::std::uintptr_t kRva_PKNAKPALBEK = 0xFB93DA0u;
    static constexpr ::std::uintptr_t kRva_PKNAKPALBEK_2 = 0xFB940B0u;
    static constexpr ::std::uintptr_t kRva_MNDDGALECDH = 0xFB941D0u;
    static constexpr ::std::uintptr_t kRva_KCLCICKJBCH = 0xFB942B0u;
    static constexpr ::std::uintptr_t kRva_FCOMCBOECID = 0xFB94340u;
    static constexpr ::std::uintptr_t kRva_NOKLFHJPEAE = 0xFB94520u;
    static constexpr ::std::uintptr_t kRva_MGHBJGAFLBI = 0xFB94560u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xFB94D20u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OLEHHDHEJGB = 0xFB94DB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DEEGAJPPPBG_TypeDefinitionIndex = 59336u;
#pragma pack(push, 1)
class DEEGAJPPPBG : public ::RPG::GameCore::GameComponentBase {
public:
    ::RPG::GameCore::TransformComponent* LMCMCFHLJEJ; // 0x18
    ::MHEPLMICGAO* HPBCADIENBE; // 0x20
    ::Il2CppDictionary<::System::String*, ::Il2CppList<::RPG::GameCore::EntityTag>*>* IPMGFAJEEFP; // 0x28
    ::Il2CppDictionary<::System::String*, ::COKLGCPKGIE*>* ILMKKLLICHA; // 0x30
    ::EAHGHBMGCJE* DJFOLMKFBLL; // 0x38
    ::Il2CppDictionary<::System::String*, ::Il2CppList<::RPG::GameCore::EntityTag>*>* GBCANCFOAKP; // 0x40
    ::System::Int32 BIILCFAOPLN; // 0x48
    ::System::Single HKEGCBCHCKJ; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Single* StaticGet_MCIJCCJMCAG() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(DEEGAJPPPBG_TypeDefinitionIndex, 0x5BB0u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_MMEGPLFBNAK() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(DEEGAJPPPBG_TypeDefinitionIndex, 0x5BB4u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_JGFCHJCLKKH() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(DEEGAJPPPBG_TypeDefinitionIndex, 0x5BB8u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_KNLOFMMHMOF() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(DEEGAJPPPBG_TypeDefinitionIndex, 0x5BBCu));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFB94E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEEGAJPPPBG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEEGAJPPPBG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LMCEDCHJKFF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LMCEDCHJKFF { static constexpr ::std::uintptr_t rva = 0xFB93790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMCEDCHJKFF"; using Fn = Fn_LMCEDCHJKFF; };
    ::System::Void LMCEDCHJKFF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEEGAJPPPBG_LMCEDCHJKFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEEGAJPPPBG_LMCEDCHJKFF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PFCKLEMPAAD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PFCKLEMPAAD { static constexpr ::std::uintptr_t rva = 0xFB937F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFCKLEMPAAD"; using Fn = Fn_PFCKLEMPAAD; };
    ::System::Boolean PFCKLEMPAAD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEEGAJPPPBG_PFCKLEMPAAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEEGAJPPPBG_PFCKLEMPAAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MOKNCFJICIC = ::System::Void (*)(void*, ::RPG::GameCore::CharacterVisionDisableReason, const ::MethodInfo*);
    struct Hook_MOKNCFJICIC { static constexpr ::std::uintptr_t rva = 0xFB93800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOKNCFJICIC"; using Fn = Fn_MOKNCFJICIC; };
    ::System::Void MOKNCFJICIC(::RPG::GameCore::CharacterVisionDisableReason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEEGAJPPPBG_MOKNCFJICIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::CharacterVisionDisableReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEEGAJPPPBG_MOKNCFJICIC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DHFBDMHFNIK = ::System::Void (*)(void*, ::RPG::GameCore::CharacterVisionDisableReason, const ::MethodInfo*);
    struct Hook_DHFBDMHFNIK { static constexpr ::std::uintptr_t rva = 0xFB93850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHFBDMHFNIK"; using Fn = Fn_DHFBDMHFNIK; };
    ::System::Void DHFBDMHFNIK(::RPG::GameCore::CharacterVisionDisableReason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEEGAJPPPBG_DHFBDMHFNIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::CharacterVisionDisableReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEEGAJPPPBG_DHFBDMHFNIK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DKOIMGEHNCF = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DKOIMGEHNCF { static constexpr ::std::uintptr_t rva = 0xFB938A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKOIMGEHNCF"; using Fn = Fn_DKOIMGEHNCF; };
    ::System::Boolean DKOIMGEHNCF(::RPG::GameCore::GameEntity* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEEGAJPPPBG_DKOIMGEHNCF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEEGAJPPPBG_DKOIMGEHNCF_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PKNAKPALBEK = ::System::Void (*)(void*, ::RPG::GameCore::VisionConfig*, const ::MethodInfo*);
    struct Hook_PKNAKPALBEK { static constexpr ::std::uintptr_t rva = 0xFB93DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKNAKPALBEK"; using Fn = Fn_PKNAKPALBEK; };
    ::System::Void PKNAKPALBEK(::RPG::GameCore::VisionConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEEGAJPPPBG_PKNAKPALBEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::VisionConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEEGAJPPPBG_PKNAKPALBEK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PKNAKPALBEK_2 = ::System::Void (*)(void*, ::RPG::GameCore::ConicalVisionConfig*, const ::MethodInfo*);
    struct Hook_PKNAKPALBEK_2 { static constexpr ::std::uintptr_t rva = 0xFB940B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKNAKPALBEK"; using Fn = Fn_PKNAKPALBEK_2; };
    ::System::Void PKNAKPALBEK_2(::RPG::GameCore::ConicalVisionConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEEGAJPPPBG_PKNAKPALBEK_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ConicalVisionConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEEGAJPPPBG_PKNAKPALBEK_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MNDDGALECDH = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_MNDDGALECDH { static constexpr ::std::uintptr_t rva = 0xFB941D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNDDGALECDH"; using Fn = Fn_MNDDGALECDH; };
    ::System::Void MNDDGALECDH(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEEGAJPPPBG_MNDDGALECDH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEEGAJPPPBG_MNDDGALECDH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KCLCICKJBCH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KCLCICKJBCH { static constexpr ::std::uintptr_t rva = 0xFB942B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCLCICKJBCH"; using Fn = Fn_KCLCICKJBCH; };
    ::System::Void KCLCICKJBCH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEEGAJPPPBG_KCLCICKJBCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEEGAJPPPBG_KCLCICKJBCH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FCOMCBOECID = ::Il2CppList<::COKLGCPKGIE*>* (*)(void*, const ::MethodInfo*);
    struct Hook_FCOMCBOECID { static constexpr ::std::uintptr_t rva = 0xFB94340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCOMCBOECID"; using Fn = Fn_FCOMCBOECID; };
    ::Il2CppList<::COKLGCPKGIE*>* FCOMCBOECID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEEGAJPPPBG_FCOMCBOECID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::COKLGCPKGIE*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEEGAJPPPBG_FCOMCBOECID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NOKLFHJPEAE = ::EAHGHBMGCJE* (*)(void*, const ::MethodInfo*);
    struct Hook_NOKLFHJPEAE { static constexpr ::std::uintptr_t rva = 0xFB94520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOKLFHJPEAE"; using Fn = Fn_NOKLFHJPEAE; };
    ::EAHGHBMGCJE* NOKLFHJPEAE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEEGAJPPPBG_NOKLFHJPEAE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EAHGHBMGCJE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEEGAJPPPBG_NOKLFHJPEAE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MGHBJGAFLBI = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, ::Il2CppArray<::RPG::GameCore::EntityTag>*, const ::MethodInfo*);
    struct Hook_MGHBJGAFLBI { static constexpr ::std::uintptr_t rva = 0xFB94560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGHBJGAFLBI"; using Fn = Fn_MGHBJGAFLBI; };
    ::System::Void MGHBJGAFLBI(::System::String* a1, ::System::Boolean a2, ::Il2CppArray<::RPG::GameCore::EntityTag>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEEGAJPPPBG_MGHBJGAFLBI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, ::Il2CppArray<::RPG::GameCore::EntityTag>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEEGAJPPPBG_MGHBJGAFLBI_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xFB94D20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEEGAJPPPBG_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEEGAJPPPBG_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OLEHHDHEJGB = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_OLEHHDHEJGB { static constexpr ::std::uintptr_t rva = 0xFB94DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLEHHDHEJGB"; using Fn = Fn_OLEHHDHEJGB; };
    static ::System::Void OLEHHDHEJGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEEGAJPPPBG_OLEHHDHEJGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEEGAJPPPBG_OLEHHDHEJGB_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DEEGAJPPPBG) == 0x50, "DEEGAJPPPBG size mismatch");
static_assert(offsetof(DEEGAJPPPBG, LMCMCFHLJEJ) == 0x18, "DEEGAJPPPBG.LMCMCFHLJEJ offset mismatch");
static_assert(offsetof(DEEGAJPPPBG, HPBCADIENBE) == 0x20, "DEEGAJPPPBG.HPBCADIENBE offset mismatch");
static_assert(offsetof(DEEGAJPPPBG, IPMGFAJEEFP) == 0x28, "DEEGAJPPPBG.IPMGFAJEEFP offset mismatch");
static_assert(offsetof(DEEGAJPPPBG, ILMKKLLICHA) == 0x30, "DEEGAJPPPBG.ILMKKLLICHA offset mismatch");
static_assert(offsetof(DEEGAJPPPBG, DJFOLMKFBLL) == 0x38, "DEEGAJPPPBG.DJFOLMKFBLL offset mismatch");
static_assert(offsetof(DEEGAJPPPBG, GBCANCFOAKP) == 0x40, "DEEGAJPPPBG.GBCANCFOAKP offset mismatch");
static_assert(offsetof(DEEGAJPPPBG, BIILCFAOPLN) == 0x48, "DEEGAJPPPBG.BIILCFAOPLN offset mismatch");
static_assert(offsetof(DEEGAJPPPBG, HKEGCBCHCKJ) == 0x4C, "DEEGAJPPPBG.HKEGCBCHCKJ offset mismatch");
UNITYSDK_DIAG_POP
