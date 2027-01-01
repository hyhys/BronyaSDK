#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EOGPBKGBNHG_CTOR_OFFSET UNITYSDK_OFFSET(0x16FA1440)
#define EOGPBKGBNHG_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x16FA13C0)
#define EOGPBKGBNHG_CBFBHLACLPC_OFFSET UNITYSDK_OFFSET(0x16FA1450)
#define EOGPBKGBNHG_LHGFDOFLLBM_OFFSET UNITYSDK_OFFSET(0x16FA1520)
#define EOGPBKGBNHG_HNPOGLCAHPK_OFFSET UNITYSDK_OFFSET(0x16FA1580)
#define EOGPBKGBNHG_GJADDMAOFHC_OFFSET UNITYSDK_OFFSET(0x16FA1650)
#define EOGPBKGBNHG_MBMFEMBBCJE_OFFSET UNITYSDK_OFFSET(0x16FA1690)
#define EOGPBKGBNHG_IAMCNOAAALI_OFFSET UNITYSDK_OFFSET(0x16FA16D0)
#define EOGPBKGBNHG_OHHJCALLOEA_OFFSET UNITYSDK_OFFSET(0x16FA1740)
#define EOGPBKGBNHG_AKPKOGDGKEN_OFFSET UNITYSDK_OFFSET(0x16FA1780)
#define EOGPBKGBNHG_NHOCLKNNDIJ_OFFSET UNITYSDK_OFFSET(0x16FA17C0)
#define EOGPBKGBNHG_EECBOHAFLAP_OFFSET UNITYSDK_OFFSET(0x16FA1800)

namespace offsets {
struct EOGPBKGBNHG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75625u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DABEHBNAKIM = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16FA1440u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x16FA13C0u;
    static constexpr ::std::uintptr_t kRva_CBFBHLACLPC = 0x16FA1450u;
    static constexpr int kSlot_CBFBHLACLPC = 4;
    static constexpr ::std::uintptr_t kRva_LHGFDOFLLBM = 0x16FA1520u;
    static constexpr int kSlot_LHGFDOFLLBM = 5;
    static constexpr ::std::uintptr_t kRva_HNPOGLCAHPK = 0x16FA1580u;
    static constexpr int kSlot_HNPOGLCAHPK = 6;
    static constexpr ::std::uintptr_t kRva_GJADDMAOFHC = 0x16FA1650u;
    static constexpr int kSlot_GJADDMAOFHC = 7;
    static constexpr ::std::uintptr_t kRva_MBMFEMBBCJE = 0x16FA1690u;
    static constexpr int kSlot_MBMFEMBBCJE = 8;
    static constexpr ::std::uintptr_t kRva_IAMCNOAAALI = 0x16FA16D0u;
    static constexpr int kSlot_IAMCNOAAALI = 9;
    static constexpr ::std::uintptr_t kRva_OHHJCALLOEA = 0x16FA1740u;
    static constexpr int kSlot_OHHJCALLOEA = 10;
    static constexpr ::std::uintptr_t kRva_AKPKOGDGKEN = 0x16FA1780u;
    static constexpr int kSlot_AKPKOGDGKEN = 11;
    static constexpr ::std::uintptr_t kRva_NHOCLKNNDIJ = 0x16FA17C0u;
    static constexpr int kSlot_NHOCLKNNDIJ = 12;
    static constexpr ::std::uintptr_t kRva_EECBOHAFLAP = 0x16FA1800u;
    static constexpr int kSlot_EECBOHAFLAP = 13;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EOGPBKGBNHG_TypeDefinitionIndex = 75625u;
#pragma pack(push, 1)
class EOGPBKGBNHG : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* DABEHBNAKIM; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16FA1440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOGPBKGBNHG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOGPBKGBNHG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::EOGPBKGBNHG* (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x16FA13C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::EOGPBKGBNHG* BPLPBPMEODA(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOGPBKGBNHG_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EOGPBKGBNHG* (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOGPBKGBNHG_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CBFBHLACLPC = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_CBFBHLACLPC { static constexpr ::std::uintptr_t rva = 0x16FA1450u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CBFBHLACLPC"; using Fn = Fn_CBFBHLACLPC; };
    ::System::Boolean CBFBHLACLPC(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOGPBKGBNHG_CBFBHLACLPC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOGPBKGBNHG_CBFBHLACLPC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CBFBHLACLPC(::RPG::GameCore::GameEntity* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_LHGFDOFLLBM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LHGFDOFLLBM { static constexpr ::std::uintptr_t rva = 0x16FA1520u; static constexpr int slot = 5; static constexpr ::std::string_view name = "LHGFDOFLLBM"; using Fn = Fn_LHGFDOFLLBM; };
    ::System::Boolean LHGFDOFLLBM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOGPBKGBNHG_LHGFDOFLLBM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOGPBKGBNHG_LHGFDOFLLBM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_LHGFDOFLLBM() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_HNPOGLCAHPK = ::EIAFNKBEHBA__LFOEADGDLME* (*)(void*, const ::MethodInfo*);
    struct Hook_HNPOGLCAHPK { static constexpr ::std::uintptr_t rva = 0x16FA1580u; static constexpr int slot = 6; static constexpr ::std::string_view name = "HNPOGLCAHPK"; using Fn = Fn_HNPOGLCAHPK; };
    ::EIAFNKBEHBA__LFOEADGDLME* HNPOGLCAHPK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOGPBKGBNHG_HNPOGLCAHPK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EIAFNKBEHBA__LFOEADGDLME* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOGPBKGBNHG_HNPOGLCAHPK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::EIAFNKBEHBA__LFOEADGDLME* CallVirtual_HNPOGLCAHPK() {
        return ::unitysdk::invoke_virtual<::EIAFNKBEHBA__LFOEADGDLME*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GJADDMAOFHC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GJADDMAOFHC { static constexpr ::std::uintptr_t rva = 0x16FA1650u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GJADDMAOFHC"; using Fn = Fn_GJADDMAOFHC; };
    ::System::Boolean GJADDMAOFHC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOGPBKGBNHG_GJADDMAOFHC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOGPBKGBNHG_GJADDMAOFHC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GJADDMAOFHC() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MBMFEMBBCJE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MBMFEMBBCJE { static constexpr ::std::uintptr_t rva = 0x16FA1690u; static constexpr int slot = 8; static constexpr ::std::string_view name = "MBMFEMBBCJE"; using Fn = Fn_MBMFEMBBCJE; };
    ::System::Boolean MBMFEMBBCJE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOGPBKGBNHG_MBMFEMBBCJE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOGPBKGBNHG_MBMFEMBBCJE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MBMFEMBBCJE() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_IAMCNOAAALI = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_IAMCNOAAALI { static constexpr ::std::uintptr_t rva = 0x16FA16D0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "IAMCNOAAALI"; using Fn = Fn_IAMCNOAAALI; };
    ::System::String* IAMCNOAAALI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOGPBKGBNHG_IAMCNOAAALI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOGPBKGBNHG_IAMCNOAAALI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_IAMCNOAAALI() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_OHHJCALLOEA = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_OHHJCALLOEA { static constexpr ::std::uintptr_t rva = 0x16FA1740u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OHHJCALLOEA"; using Fn = Fn_OHHJCALLOEA; };
    ::System::String* OHHJCALLOEA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOGPBKGBNHG_OHHJCALLOEA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOGPBKGBNHG_OHHJCALLOEA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_OHHJCALLOEA() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_AKPKOGDGKEN = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_AKPKOGDGKEN { static constexpr ::std::uintptr_t rva = 0x16FA1780u; static constexpr int slot = 11; static constexpr ::std::string_view name = "AKPKOGDGKEN"; using Fn = Fn_AKPKOGDGKEN; };
    ::System::String* AKPKOGDGKEN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOGPBKGBNHG_AKPKOGDGKEN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOGPBKGBNHG_AKPKOGDGKEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_AKPKOGDGKEN() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_NHOCLKNNDIJ = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_NHOCLKNNDIJ { static constexpr ::std::uintptr_t rva = 0x16FA17C0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "NHOCLKNNDIJ"; using Fn = Fn_NHOCLKNNDIJ; };
    ::System::Int32 NHOCLKNNDIJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOGPBKGBNHG_NHOCLKNNDIJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOGPBKGBNHG_NHOCLKNNDIJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_NHOCLKNNDIJ() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_EECBOHAFLAP = ::RPG::GameCore::TurnBasedModifierInstance* (*)(void*, const ::MethodInfo*);
    struct Hook_EECBOHAFLAP { static constexpr ::std::uintptr_t rva = 0x16FA1800u; static constexpr int slot = 13; static constexpr ::std::string_view name = "EECBOHAFLAP"; using Fn = Fn_EECBOHAFLAP; };
    ::RPG::GameCore::TurnBasedModifierInstance* EECBOHAFLAP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOGPBKGBNHG_EECBOHAFLAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TurnBasedModifierInstance* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOGPBKGBNHG_EECBOHAFLAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::TurnBasedModifierInstance* CallVirtual_EECBOHAFLAP() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::TurnBasedModifierInstance*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EOGPBKGBNHG) == 0x18, "EOGPBKGBNHG size mismatch");
static_assert(offsetof(EOGPBKGBNHG, DABEHBNAKIM) == 0x10, "EOGPBKGBNHG.DABEHBNAKIM offset mismatch");
UNITYSDK_DIAG_POP
