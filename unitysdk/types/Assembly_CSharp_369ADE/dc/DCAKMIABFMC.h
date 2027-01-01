#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bc/BCILMJOBEAD.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define DCAKMIABFMC_CTOR_OFFSET UNITYSDK_OFFSET(0xF854F10)
#define DCAKMIABFMC_CCTOR_OFFSET UNITYSDK_OFFSET(0xF854FA0)
#define DCAKMIABFMC_ISCONCERNEDWITH_OFFSET UNITYSDK_OFFSET(0xF852A80)
#define DCAKMIABFMC_UPDATEBEFORE_OFFSET UNITYSDK_OFFSET(0xF852AD0)
#define DCAKMIABFMC_UPDATEAFTER_OFFSET UNITYSDK_OFFSET(0xF852B60)
#define DCAKMIABFMC_UPDATESTART_OFFSET UNITYSDK_OFFSET(0xF8546F0)
#define DCAKMIABFMC_AIEPGEJINON_OFFSET UNITYSDK_OFFSET(0xF852CE0)
#define DCAKMIABFMC_EBABBENLCPO_OFFSET UNITYSDK_OFFSET(0xF854940)
#define DCAKMIABFMC_AMKIDINLCDN_OFFSET UNITYSDK_OFFSET(0xF854CE0)
#define DCAKMIABFMC_FILLENTRYSTARTPOS_G_TAKE_4_0_OFFSET UNITYSDK_OFFSET(0xF854C30)

namespace offsets {
struct DCAKMIABFMC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78142u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CMHOAFCMBND = 0x18u;
    static constexpr ::std::size_t kField_BEHHICMOFIE = 0x20u;
    static constexpr ::std::size_t kField_DJLPHDFJLEN = 0x28u;
    static constexpr ::std::uint32_t kStatic_IDGKIEHGFFC = 0x226E0u;
    static constexpr ::std::uint32_t kStatic_HFEBHFHOCBL = 0x226E8u;
    static constexpr ::std::uint32_t kStatic_CDJNAPGDIBP = 0x226F0u;
    static constexpr ::std::uint32_t kStatic_GEBJMGBKEEB = 0x226F8u;
    static constexpr ::std::uint32_t kStatic_PIAGPBGBJBA = 0x22700u;
    static constexpr ::std::uint32_t kStatic_CICOFJBKBHC = 0x22708u;
    static constexpr ::std::uint32_t kStatic_PNKMPJODBLF = 0x22710u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF854F10u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF854FA0u;
    static constexpr ::std::uintptr_t kRva_IsConcernedWith = 0xF852A80u;
    static constexpr int kSlot_IsConcernedWith = 5;
    static constexpr ::std::uintptr_t kRva_UpdateBefore = 0xF852AD0u;
    static constexpr int kSlot_UpdateBefore = 8;
    static constexpr ::std::uintptr_t kRva_UpdateAfter = 0xF852B60u;
    static constexpr int kSlot_UpdateAfter = 9;
    static constexpr ::std::uintptr_t kRva_UpdateStart = 0xF8546F0u;
    static constexpr int kSlot_UpdateStart = 6;
    static constexpr ::std::uintptr_t kRva_AIEPGEJINON = 0xF852CE0u;
    static constexpr ::std::uintptr_t kRva_EBABBENLCPO = 0xF854940u;
    static constexpr ::std::uintptr_t kRva_AMKIDINLCDN = 0xF854CE0u;
    static constexpr ::std::uintptr_t kRva_u_u_FillEntryStartPos_g_u_Take_4_0 = 0xF854C30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DCAKMIABFMC_TypeDefinitionIndex = 78142u;
#pragma pack(push, 1)
class DCAKMIABFMC : public ::BCILMJOBEAD {
public:
    using COPMNADIDNI = ::DCAKMIABFMC__COPMNADIDNI;
    using u_u_c = ::DCAKMIABFMC__u_u_c;
    using u_u_c_u_DisplayClass4_0 = ::DCAKMIABFMC__u_u_c_u_DisplayClass4_0;
    ::Il2CppList<::RPG::Client::GridFightBonusDropData*>* CMHOAFCMBND; // 0x18
    ::Il2CppList<::DCAKMIABFMC__COPMNADIDNI*>* BEHHICMOFIE; // 0x20
    ::RPG::Client::Treasury::GridFightTreasuryPendingAction* DJLPHDFJLEN; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::MJJIFGINJAJ>** StaticGet_IDGKIEHGFFC() noexcept {
        return reinterpret_cast<::Il2CppArray<::MJJIFGINJAJ>**>(::Il2CppClass::GetStaticFieldFromIndex(DCAKMIABFMC_TypeDefinitionIndex, 0x226E0u));
    }
    [[nodiscard]] static ::Il2CppArray<::MJJIFGINJAJ>** StaticGet_HFEBHFHOCBL() noexcept {
        return reinterpret_cast<::Il2CppArray<::MJJIFGINJAJ>**>(::Il2CppClass::GetStaticFieldFromIndex(DCAKMIABFMC_TypeDefinitionIndex, 0x226E8u));
    }
    [[nodiscard]] static ::Il2CppArray<::MJJIFGINJAJ>** StaticGet_CDJNAPGDIBP() noexcept {
        return reinterpret_cast<::Il2CppArray<::MJJIFGINJAJ>**>(::Il2CppClass::GetStaticFieldFromIndex(DCAKMIABFMC_TypeDefinitionIndex, 0x226F0u));
    }
    [[nodiscard]] static ::Il2CppArray<::MJJIFGINJAJ>** StaticGet_GEBJMGBKEEB() noexcept {
        return reinterpret_cast<::Il2CppArray<::MJJIFGINJAJ>**>(::Il2CppClass::GetStaticFieldFromIndex(DCAKMIABFMC_TypeDefinitionIndex, 0x226F8u));
    }
    [[nodiscard]] static ::Il2CppArray<::MJJIFGINJAJ>** StaticGet_PIAGPBGBJBA() noexcept {
        return reinterpret_cast<::Il2CppArray<::MJJIFGINJAJ>**>(::Il2CppClass::GetStaticFieldFromIndex(DCAKMIABFMC_TypeDefinitionIndex, 0x22700u));
    }
    [[nodiscard]] static ::Il2CppArray<::MJJIFGINJAJ>** StaticGet_CICOFJBKBHC() noexcept {
        return reinterpret_cast<::Il2CppArray<::MJJIFGINJAJ>**>(::Il2CppClass::GetStaticFieldFromIndex(DCAKMIABFMC_TypeDefinitionIndex, 0x22708u));
    }
    [[nodiscard]] static ::Il2CppArray<::MJJIFGINJAJ>** StaticGet_PNKMPJODBLF() noexcept {
        return reinterpret_cast<::Il2CppArray<::MJJIFGINJAJ>**>(::Il2CppClass::GetStaticFieldFromIndex(DCAKMIABFMC_TypeDefinitionIndex, 0x22710u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF854F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCAKMIABFMC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCAKMIABFMC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF854FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCAKMIABFMC_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCAKMIABFMC_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_IsConcernedWith = ::System::Boolean (*)(void*, ::JJDFGMMMCMI, const ::MethodInfo*);
    struct Hook_IsConcernedWith { static constexpr ::std::uintptr_t rva = 0xF852A80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "IsConcernedWith"; using Fn = Fn_IsConcernedWith; };
    ::System::Boolean IsConcernedWith(::JJDFGMMMCMI a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCAKMIABFMC_ISCONCERNEDWITH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JJDFGMMMCMI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCAKMIABFMC_ISCONCERNEDWITH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsConcernedWith(::JJDFGMMMCMI a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_UpdateBefore = ::System::Void (*)(void*, ::JJDFGMMMCMI, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_UpdateBefore { static constexpr ::std::uintptr_t rva = 0xF852AD0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "UpdateBefore"; using Fn = Fn_UpdateBefore; };
    ::System::Void UpdateBefore(::JJDFGMMMCMI a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCAKMIABFMC_UPDATEBEFORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JJDFGMMMCMI, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCAKMIABFMC_UPDATEBEFORE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateBefore(::JJDFGMMMCMI a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_UpdateAfter = ::System::Void (*)(void*, ::JJDFGMMMCMI, const ::MethodInfo*);
    struct Hook_UpdateAfter { static constexpr ::std::uintptr_t rva = 0xF852B60u; static constexpr int slot = 9; static constexpr ::std::string_view name = "UpdateAfter"; using Fn = Fn_UpdateAfter; };
    ::System::Void UpdateAfter(::JJDFGMMMCMI a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCAKMIABFMC_UPDATEAFTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JJDFGMMMCMI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCAKMIABFMC_UPDATEAFTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateAfter(::JJDFGMMMCMI a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_UpdateStart = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateStart { static constexpr ::std::uintptr_t rva = 0xF8546F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "UpdateStart"; using Fn = Fn_UpdateStart; };
    ::System::Void UpdateStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCAKMIABFMC_UPDATESTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCAKMIABFMC_UPDATESTART_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateStart() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_AIEPGEJINON = ::System::Void (*)(void*, ::RPG::Client::Treasury::GridFightTreasuryBonusEffectData*, const ::MethodInfo*);
    struct Hook_AIEPGEJINON { static constexpr ::std::uintptr_t rva = 0xF852CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIEPGEJINON"; using Fn = Fn_AIEPGEJINON; };
    ::System::Void AIEPGEJINON(::RPG::Client::Treasury::GridFightTreasuryBonusEffectData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCAKMIABFMC_AIEPGEJINON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Treasury::GridFightTreasuryBonusEffectData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCAKMIABFMC_AIEPGEJINON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EBABBENLCPO = ::Il2CppList<::DCAKMIABFMC__COPMNADIDNI*>* (*)(void*, ::RPG::Client::Treasury::GridFightTreasuryPendingAction*, const ::MethodInfo*);
    struct Hook_EBABBENLCPO { static constexpr ::std::uintptr_t rva = 0xF854940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBABBENLCPO"; using Fn = Fn_EBABBENLCPO; };
    ::Il2CppList<::DCAKMIABFMC__COPMNADIDNI*>* EBABBENLCPO(::RPG::Client::Treasury::GridFightTreasuryPendingAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCAKMIABFMC_EBABBENLCPO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::DCAKMIABFMC__COPMNADIDNI*>* (*)(void*, ::RPG::Client::Treasury::GridFightTreasuryPendingAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCAKMIABFMC_EBABBENLCPO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AMKIDINLCDN = ::UnityEngine::Vector3 (*)(void*, ::System::UInt32, ::Il2CppArray<::MJJIFGINJAJ>*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AMKIDINLCDN { static constexpr ::std::uintptr_t rva = 0xF854CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AMKIDINLCDN"; using Fn = Fn_AMKIDINLCDN; };
    ::UnityEngine::Vector3 AMKIDINLCDN(::System::UInt32 a1, ::Il2CppArray<::MJJIFGINJAJ>* a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCAKMIABFMC_AMKIDINLCDN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::UInt32, ::Il2CppArray<::MJJIFGINJAJ>*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCAKMIABFMC_AMKIDINLCDN_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_u_u_FillEntryStartPos_g_u_Take_4_0 = ::UnityEngine::Vector3 (*)(void*, ::System::UInt32, ::Il2CppArray<::MJJIFGINJAJ>*, ::DCAKMIABFMC__u_u_c_u_DisplayClass4_0*, const ::MethodInfo*);
    struct Hook_u_u_FillEntryStartPos_g_u_Take_4_0 { static constexpr ::std::uintptr_t rva = 0xF854C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_FillEntryStartPos>g__Take|4_0"; using Fn = Fn_u_u_FillEntryStartPos_g_u_Take_4_0; };
    ::UnityEngine::Vector3 u_u_FillEntryStartPos_g_u_Take_4_0(::System::UInt32 a1, ::Il2CppArray<::MJJIFGINJAJ>* a2, ::DCAKMIABFMC__u_u_c_u_DisplayClass4_0* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCAKMIABFMC_FILLENTRYSTARTPOS_G_TAKE_4_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::UInt32, ::Il2CppArray<::MJJIFGINJAJ>*, ::DCAKMIABFMC__u_u_c_u_DisplayClass4_0*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCAKMIABFMC_FILLENTRYSTARTPOS_G_TAKE_4_0_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DCAKMIABFMC) == 0x30, "DCAKMIABFMC size mismatch");
static_assert(offsetof(DCAKMIABFMC, CMHOAFCMBND) == 0x18, "DCAKMIABFMC.CMHOAFCMBND offset mismatch");
static_assert(offsetof(DCAKMIABFMC, BEHHICMOFIE) == 0x20, "DCAKMIABFMC.BEHHICMOFIE offset mismatch");
static_assert(offsetof(DCAKMIABFMC, DJLPHDFJLEN) == 0x28, "DCAKMIABFMC.DJLPHDFJLEN offset mismatch");
UNITYSDK_DIAG_POP
