#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IFBOFKLBBKO_CTOR_OFFSET UNITYSDK_OFFSET(0x1E65DE60)
#define IFBOFKLBBKO_OPPIGBNGLMP_OFFSET UNITYSDK_OFFSET(0x1E65DFA0)
#define IFBOFKLBBKO_NAFFGLBLHDM_OFFSET UNITYSDK_OFFSET(0x1E65E060)
#define IFBOFKLBBKO_DJIHKFDABNB_OFFSET UNITYSDK_OFFSET(0x1E65E110)
#define IFBOFKLBBKO_KJGHOLDMFDP_OFFSET UNITYSDK_OFFSET(0x1E65E450)
#define IFBOFKLBBKO_PHANFIFHKCN_OFFSET UNITYSDK_OFFSET(0x1E65E5A0)
#define IFBOFKLBBKO_GET_ACTIVELOCKER_OFFSET UNITYSDK_OFFSET(0x1E65EAA0)
#define IFBOFKLBBKO_SET_ACTIVELOCKER_OFFSET UNITYSDK_OFFSET(0x1E65EAB0)

namespace offsets {
struct IFBOFKLBBKO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38830u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HPLNPAFFHPM = 0x10u;
    static constexpr ::std::size_t kField_m_ActiveLocker_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E65DE60u;
    static constexpr ::std::uintptr_t kRva_OPPIGBNGLMP = 0x1E65DFA0u;
    static constexpr ::std::uintptr_t kRva_NAFFGLBLHDM = 0x1E65E060u;
    static constexpr ::std::uintptr_t kRva_DJIHKFDABNB = 0x1E65E110u;
    static constexpr ::std::uintptr_t kRva_KJGHOLDMFDP = 0x1E65E450u;
    static constexpr ::std::uintptr_t kRva_PHANFIFHKCN = 0x1E65E5A0u;
    static constexpr ::std::uintptr_t kRva_get_ActiveLocker = 0x1E65EAA0u;
    static constexpr ::std::uintptr_t kRva_set_ActiveLocker = 0x1E65EAB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IFBOFKLBBKO_TypeDefinitionIndex = 38830u;
#pragma pack(push, 1)
class IFBOFKLBBKO : public ::Il2CppObject {
public:
    ::Il2CppObject* HPLNPAFFHPM; // 0x10
    ::OMNEDLJOPNM* m_ActiveLocker_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E65DE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFBOFKLBBKO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFBOFKLBBKO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OPPIGBNGLMP = ::System::Void (*)(void*, ::System::UInt64, ::RPG::GameCore::CakeRaceActionEnableTargetLockCat*, ::System::Int32, const ::MethodInfo*);
    struct Hook_OPPIGBNGLMP { static constexpr ::std::uintptr_t rva = 0x1E65DFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPPIGBNGLMP"; using Fn = Fn_OPPIGBNGLMP; };
    ::System::Void OPPIGBNGLMP(::System::UInt64 a1, ::RPG::GameCore::CakeRaceActionEnableTargetLockCat* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFBOFKLBBKO_OPPIGBNGLMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, ::RPG::GameCore::CakeRaceActionEnableTargetLockCat*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFBOFKLBBKO_OPPIGBNGLMP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_NAFFGLBLHDM = ::System::Void (*)(void*, ::RPG::GameCore::CakeRaceActionEnableNaughtyTargetLockCat*, const ::MethodInfo*);
    struct Hook_NAFFGLBLHDM { static constexpr ::std::uintptr_t rva = 0x1E65E060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NAFFGLBLHDM"; using Fn = Fn_NAFFGLBLHDM; };
    ::System::Void NAFFGLBLHDM(::RPG::GameCore::CakeRaceActionEnableNaughtyTargetLockCat* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFBOFKLBBKO_NAFFGLBLHDM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::CakeRaceActionEnableNaughtyTargetLockCat*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFBOFKLBBKO_NAFFGLBLHDM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DJIHKFDABNB = ::System::Void (*)(void*, ::IFBFJDCECML*, ::PBGNKMMDBGD*, ::System::Boolean, ::RPG::GameCore::CakeRaceTargetLockStatus, const ::MethodInfo*);
    struct Hook_DJIHKFDABNB { static constexpr ::std::uintptr_t rva = 0x1E65E110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJIHKFDABNB"; using Fn = Fn_DJIHKFDABNB; };
    ::System::Void DJIHKFDABNB(::IFBFJDCECML* a1, ::PBGNKMMDBGD* a2, ::System::Boolean a3, ::RPG::GameCore::CakeRaceTargetLockStatus a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFBOFKLBBKO_DJIHKFDABNB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IFBFJDCECML*, ::PBGNKMMDBGD*, ::System::Boolean, ::RPG::GameCore::CakeRaceTargetLockStatus, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFBOFKLBBKO_DJIHKFDABNB_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_KJGHOLDMFDP = ::System::Void (*)(void*, ::IFBFJDCECML*, ::PBGNKMMDBGD*, ::ENDBKLKOBFP*, const ::MethodInfo*);
    struct Hook_KJGHOLDMFDP { static constexpr ::std::uintptr_t rva = 0x1E65E450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJGHOLDMFDP"; using Fn = Fn_KJGHOLDMFDP; };
    ::System::Void KJGHOLDMFDP(::IFBFJDCECML* a1, ::PBGNKMMDBGD* a2, ::ENDBKLKOBFP* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFBOFKLBBKO_KJGHOLDMFDP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IFBFJDCECML*, ::PBGNKMMDBGD*, ::ENDBKLKOBFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFBOFKLBBKO_KJGHOLDMFDP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PHANFIFHKCN = ::System::Void (*)(void*, ::IFBFJDCECML*, ::PBGNKMMDBGD*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PHANFIFHKCN { static constexpr ::std::uintptr_t rva = 0x1E65E5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHANFIFHKCN"; using Fn = Fn_PHANFIFHKCN; };
    ::System::Void PHANFIFHKCN(::IFBFJDCECML* a1, ::PBGNKMMDBGD* a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFBOFKLBBKO_PHANFIFHKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IFBFJDCECML*, ::PBGNKMMDBGD*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFBOFKLBBKO_PHANFIFHKCN_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_ActiveLocker = ::OMNEDLJOPNM* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActiveLocker { static constexpr ::std::uintptr_t rva = 0x1E65EAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActiveLocker"; using Fn = Fn_get_ActiveLocker; };
    ::OMNEDLJOPNM* get_ActiveLocker(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFBOFKLBBKO_GET_ACTIVELOCKER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OMNEDLJOPNM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFBOFKLBBKO_GET_ACTIVELOCKER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ActiveLocker = ::System::Void (*)(void*, ::OMNEDLJOPNM*, const ::MethodInfo*);
    struct Hook_set_ActiveLocker { static constexpr ::std::uintptr_t rva = 0x1E65EAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ActiveLocker"; using Fn = Fn_set_ActiveLocker; };
    ::System::Void set_ActiveLocker(::OMNEDLJOPNM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFBOFKLBBKO_SET_ACTIVELOCKER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OMNEDLJOPNM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFBOFKLBBKO_SET_ACTIVELOCKER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IFBOFKLBBKO) == 0x20, "IFBOFKLBBKO size mismatch");
static_assert(offsetof(IFBOFKLBBKO, HPLNPAFFHPM) == 0x10, "IFBOFKLBBKO.HPLNPAFFHPM offset mismatch");
static_assert(offsetof(IFBOFKLBBKO, m_ActiveLocker_k_u_BackingField) == 0x18, "IFBOFKLBBKO.m_ActiveLocker_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
