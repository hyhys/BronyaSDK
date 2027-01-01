#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/eq/EquipSelectUiData.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/id/IdleLiveDecimal.h"

#define FBPADKHIIJJ_CTOR_OFFSET UNITYSDK_OFFSET(0x170E3080)
#define FBPADKHIIJJ_OFFAMCNEAAH_OFFSET UNITYSDK_OFFSET(0x170E18C0)
#define FBPADKHIIJJ_PFCNAKKHFOA_OFFSET UNITYSDK_OFFSET(0x170E2070)
#define FBPADKHIIJJ_PDAFKOEHLLP_OFFSET UNITYSDK_OFFSET(0x170E26C0)
#define FBPADKHIIJJ_FKCPBFHNJGO_OFFSET UNITYSDK_OFFSET(0x170E2D40)
#define FBPADKHIIJJ_NDILIOOMBII_OFFSET UNITYSDK_OFFSET(0x170E2DA0)
#define FBPADKHIIJJ_HGGABIEGFJB_OFFSET UNITYSDK_OFFSET(0x170E2F30)
#define FBPADKHIIJJ_TRYEXITEQUIPGOTDIALOG_B_7_0_OFFSET UNITYSDK_OFFSET(0x170E3090)

namespace offsets {
struct FBPADKHIIJJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78804u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NDCHFDJLAML = 0x10u;
    static constexpr ::std::size_t kField_MIOMNCPCKEL = 0x18u;
    static constexpr ::std::size_t kField_PGHCMIHLPHJ = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x170E3080u;
    static constexpr ::std::uintptr_t kRva_OFFAMCNEAAH = 0x170E18C0u;
    static constexpr int kSlot_OFFAMCNEAAH = 4;
    static constexpr ::std::uintptr_t kRva_PFCNAKKHFOA = 0x170E2070u;
    static constexpr int kSlot_PFCNAKKHFOA = 7;
    static constexpr ::std::uintptr_t kRva_PDAFKOEHLLP = 0x170E26C0u;
    static constexpr ::std::uintptr_t kRva_FKCPBFHNJGO = 0x170E2D40u;
    static constexpr int kSlot_FKCPBFHNJGO = 5;
    static constexpr ::std::uintptr_t kRva_NDILIOOMBII = 0x170E2DA0u;
    static constexpr ::std::uintptr_t kRva_HGGABIEGFJB = 0x170E2F30u;
    static constexpr int kSlot_HGGABIEGFJB = 6;
    static constexpr ::std::uintptr_t kRva_u_u_TryExitEquipGotDialog_b_u_7_0 = 0x170E3090u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FBPADKHIIJJ_TypeDefinitionIndex = 78804u;
#pragma pack(push, 1)
class FBPADKHIIJJ : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass5_0 = ::FBPADKHIIJJ__u_u_c_u_DisplayClass5_0;
    ::RPG::Client::ActivityIdleLive::SpecialEquip* NDCHFDJLAML; // 0x10
    ::RPG::Client::Promises::Promise* MIOMNCPCKEL; // 0x18
    ::RPG::Client::UIController* PGHCMIHLPHJ; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x170E3080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBPADKHIIJJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBPADKHIIJJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OFFAMCNEAAH = ::System::Void (*)(void*, ::CBNNMKNBLDI*, ::System::UInt32, ::System::UInt32, ::RPG::Client::ActivityIdleLive::IdleLiveDecimal, ::RPG::Client::ActivityIdleLive::IdleLiveDecimal, const ::MethodInfo*);
    struct Hook_OFFAMCNEAAH { static constexpr ::std::uintptr_t rva = 0x170E18C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OFFAMCNEAAH"; using Fn = Fn_OFFAMCNEAAH; };
    ::System::Void OFFAMCNEAAH(::CBNNMKNBLDI* a1, ::System::UInt32 a2, ::System::UInt32 a3, ::RPG::Client::ActivityIdleLive::IdleLiveDecimal a4, ::RPG::Client::ActivityIdleLive::IdleLiveDecimal a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBPADKHIIJJ_OFFAMCNEAAH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CBNNMKNBLDI*, ::System::UInt32, ::System::UInt32, ::RPG::Client::ActivityIdleLive::IdleLiveDecimal, ::RPG::Client::ActivityIdleLive::IdleLiveDecimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBPADKHIIJJ_OFFAMCNEAAH_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Void CallVirtual_OFFAMCNEAAH(::CBNNMKNBLDI* a1, ::System::UInt32 a2, ::System::UInt32 a3, ::RPG::Client::ActivityIdleLive::IdleLiveDecimal a4, ::RPG::Client::ActivityIdleLive::IdleLiveDecimal a5) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3, a4, a5);
    }
    using Fn_PFCNAKKHFOA = ::RPG::Client::ActivityIdleLive::EquipSelectUiData (*)(void*, ::EMPEDCMNCKD*, ::System::UInt32, ::System::UInt32, ::RPG::Client::ActivityIdleLive::IdleLiveDecimal, ::RPG::Client::ActivityIdleLive::IdleLiveDecimal, const ::MethodInfo*);
    struct Hook_PFCNAKKHFOA { static constexpr ::std::uintptr_t rva = 0x170E2070u; static constexpr int slot = 7; static constexpr ::std::string_view name = "PFCNAKKHFOA"; using Fn = Fn_PFCNAKKHFOA; };
    ::RPG::Client::ActivityIdleLive::EquipSelectUiData PFCNAKKHFOA(::EMPEDCMNCKD* a1, ::System::UInt32 a2, ::System::UInt32 a3, ::RPG::Client::ActivityIdleLive::IdleLiveDecimal a4, ::RPG::Client::ActivityIdleLive::IdleLiveDecimal a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBPADKHIIJJ_PFCNAKKHFOA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::EquipSelectUiData (*)(void*, ::EMPEDCMNCKD*, ::System::UInt32, ::System::UInt32, ::RPG::Client::ActivityIdleLive::IdleLiveDecimal, ::RPG::Client::ActivityIdleLive::IdleLiveDecimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBPADKHIIJJ_PFCNAKKHFOA_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::RPG::Client::ActivityIdleLive::EquipSelectUiData CallVirtual_PFCNAKKHFOA(::EMPEDCMNCKD* a1, ::System::UInt32 a2, ::System::UInt32 a3, ::RPG::Client::ActivityIdleLive::IdleLiveDecimal a4, ::RPG::Client::ActivityIdleLive::IdleLiveDecimal a5) {
        return ::unitysdk::invoke_virtual<::RPG::Client::ActivityIdleLive::EquipSelectUiData>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2, a3, a4, a5);
    }
    using Fn_PDAFKOEHLLP = ::Il2CppList<::System::Int32>* (*)(void*, ::RPG::Client::ActivityIdleLive::SpecialEquip*, ::RPG::Client::ActivityIdleLive::SpecialEquip*, const ::MethodInfo*);
    struct Hook_PDAFKOEHLLP { static constexpr ::std::uintptr_t rva = 0x170E26C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDAFKOEHLLP"; using Fn = Fn_PDAFKOEHLLP; };
    ::Il2CppList<::System::Int32>* PDAFKOEHLLP(::RPG::Client::ActivityIdleLive::SpecialEquip* a1, ::RPG::Client::ActivityIdleLive::SpecialEquip* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBPADKHIIJJ_PDAFKOEHLLP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::Int32>* (*)(void*, ::RPG::Client::ActivityIdleLive::SpecialEquip*, ::RPG::Client::ActivityIdleLive::SpecialEquip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBPADKHIIJJ_PDAFKOEHLLP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FKCPBFHNJGO = ::RPG::Client::Promises::IPromise* (*)(void*, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook_FKCPBFHNJGO { static constexpr ::std::uintptr_t rva = 0x170E2D40u; static constexpr int slot = 5; static constexpr ::std::string_view name = "FKCPBFHNJGO"; using Fn = Fn_FKCPBFHNJGO; };
    ::RPG::Client::Promises::IPromise* FKCPBFHNJGO(::System::Boolean a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBPADKHIIJJ_FKCPBFHNJGO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBPADKHIIJJ_FKCPBFHNJGO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::RPG::Client::Promises::IPromise* CallVirtual_FKCPBFHNJGO(::System::Boolean a1, ::System::Int32 a2) {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::IPromise*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_NDILIOOMBII = ::RPG::Client::Promises::IPromise* (*)(void*, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook_NDILIOOMBII { static constexpr ::std::uintptr_t rva = 0x170E2DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDILIOOMBII"; using Fn = Fn_NDILIOOMBII; };
    ::RPG::Client::Promises::IPromise* NDILIOOMBII(::System::Boolean a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBPADKHIIJJ_NDILIOOMBII_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBPADKHIIJJ_NDILIOOMBII_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HGGABIEGFJB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HGGABIEGFJB { static constexpr ::std::uintptr_t rva = 0x170E2F30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "HGGABIEGFJB"; using Fn = Fn_HGGABIEGFJB; };
    ::System::Void HGGABIEGFJB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBPADKHIIJJ_HGGABIEGFJB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBPADKHIIJJ_HGGABIEGFJB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HGGABIEGFJB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_u_u_TryExitEquipGotDialog_b_u_7_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_TryExitEquipGotDialog_b_u_7_0 { static constexpr ::std::uintptr_t rva = 0x170E3090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_TryExitEquipGotDialog>b__7_0"; using Fn = Fn_u_u_TryExitEquipGotDialog_b_u_7_0; };
    ::System::Void u_u_TryExitEquipGotDialog_b_u_7_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBPADKHIIJJ_TRYEXITEQUIPGOTDIALOG_B_7_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBPADKHIIJJ_TRYEXITEQUIPGOTDIALOG_B_7_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FBPADKHIIJJ) == 0x28, "FBPADKHIIJJ size mismatch");
static_assert(offsetof(FBPADKHIIJJ, NDCHFDJLAML) == 0x10, "FBPADKHIIJJ.NDCHFDJLAML offset mismatch");
static_assert(offsetof(FBPADKHIIJJ, MIOMNCPCKEL) == 0x18, "FBPADKHIIJJ.MIOMNCPCKEL offset mismatch");
static_assert(offsetof(FBPADKHIIJJ, PGHCMIHLPHJ) == 0x20, "FBPADKHIIJJ.PGHCMIHLPHJ offset mismatch");
UNITYSDK_DIAG_POP
