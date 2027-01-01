#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define IODICMALJOL_CTOR_OFFSET UNITYSDK_OFFSET(0xBEBB5C0)
#define IODICMALJOL_INITVARONCE_OFFSET UNITYSDK_OFFSET(0xBEBAF30)
#define IODICMALJOL_ACAOANMOOJI_OFFSET UNITYSDK_OFFSET(0xBEBB0A0)
#define IODICMALJOL_JKOAABALJEH_OFFSET UNITYSDK_OFFSET(0xBEBB2B0)
#define IODICMALJOL_LKEAGGEIDOL_OFFSET UNITYSDK_OFFSET(0xBEBB2F0)
#define IODICMALJOL_PPADDBPMNNB_OFFSET UNITYSDK_OFFSET(0xBEBB230)
#define IODICMALJOL_IDFODNBNBMD_OFFSET UNITYSDK_OFFSET(0xBEBB340)
#define IODICMALJOL_AFJOEKGBLDF_OFFSET UNITYSDK_OFFSET(0xBEBB390)
#define IODICMALJOL_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0xBEBB450)
#define IODICMALJOL_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0xBEBB520)

namespace offsets {
struct IODICMALJOL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75300u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OOIDBIDKNOD = 0x68u;
    static constexpr ::std::size_t kField_IFKCCHIFMOC = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBEBB5C0u;
    static constexpr ::std::uintptr_t kRva_m_InitVarOnce = 0xBEBAF30u;
    static constexpr int kSlot_m_InitVarOnce = 8;
    static constexpr ::std::uintptr_t kRva_ACAOANMOOJI = 0xBEBB0A0u;
    static constexpr ::std::uintptr_t kRva_JKOAABALJEH = 0xBEBB2B0u;
    static constexpr ::std::uintptr_t kRva_LKEAGGEIDOL = 0xBEBB2F0u;
    static constexpr ::std::uintptr_t kRva_PPADDBPMNNB = 0xBEBB230u;
    static constexpr ::std::uintptr_t kRva_IDFODNBNBMD = 0xBEBB340u;
    static constexpr ::std::uintptr_t kRva_AFJOEKGBLDF = 0xBEBB390u;
    static constexpr ::std::uintptr_t kRva_AutoBindCallback = 0xBEBB450u;
    static constexpr int kSlot_AutoBindCallback = 20;
    static constexpr ::std::uintptr_t kRva_AutoRemoveCallback = 0xBEBB520u;
    static constexpr int kSlot_AutoRemoveCallback = 21;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IODICMALJOL_TypeDefinitionIndex = 75300u;
#pragma pack(push, 1)
class IODICMALJOL : public ::FMPCODLIOLG {
public:
    ::RPG::GameCore::LevelDataComponent* OOIDBIDKNOD; // 0x68
    ::RPG::GameCore::BattleInstance* IFKCCHIFMOC; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBEBB5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IODICMALJOL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IODICMALJOL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitVarOnce = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitVarOnce { static constexpr ::std::uintptr_t rva = 0xBEBAF30u; static constexpr int slot = 8; static constexpr ::std::string_view name = "_InitVarOnce"; using Fn = Fn_m_InitVarOnce; };
    ::System::Void m_InitVarOnce(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IODICMALJOL_INITVARONCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IODICMALJOL_INITVARONCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_InitVarOnce() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_ACAOANMOOJI = ::System::Void (*)(void*, ::RPG::GameCore::BattleInstance*, const ::MethodInfo*);
    struct Hook_ACAOANMOOJI { static constexpr ::std::uintptr_t rva = 0xBEBB0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACAOANMOOJI"; using Fn = Fn_ACAOANMOOJI; };
    ::System::Void ACAOANMOOJI(::RPG::GameCore::BattleInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IODICMALJOL_ACAOANMOOJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BattleInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IODICMALJOL_ACAOANMOOJI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JKOAABALJEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JKOAABALJEH { static constexpr ::std::uintptr_t rva = 0xBEBB2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKOAABALJEH"; using Fn = Fn_JKOAABALJEH; };
    ::System::Void JKOAABALJEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IODICMALJOL_JKOAABALJEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IODICMALJOL_JKOAABALJEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LKEAGGEIDOL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LKEAGGEIDOL { static constexpr ::std::uintptr_t rva = 0xBEBB2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKEAGGEIDOL"; using Fn = Fn_LKEAGGEIDOL; };
    ::System::Void LKEAGGEIDOL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IODICMALJOL_LKEAGGEIDOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IODICMALJOL_LKEAGGEIDOL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PPADDBPMNNB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PPADDBPMNNB { static constexpr ::std::uintptr_t rva = 0xBEBB230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPADDBPMNNB"; using Fn = Fn_PPADDBPMNNB; };
    ::System::Void PPADDBPMNNB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IODICMALJOL_PPADDBPMNNB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IODICMALJOL_PPADDBPMNNB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IDFODNBNBMD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IDFODNBNBMD { static constexpr ::std::uintptr_t rva = 0xBEBB340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDFODNBNBMD"; using Fn = Fn_IDFODNBNBMD; };
    ::System::Void IDFODNBNBMD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IODICMALJOL_IDFODNBNBMD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IODICMALJOL_IDFODNBNBMD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AFJOEKGBLDF = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AFJOEKGBLDF { static constexpr ::std::uintptr_t rva = 0xBEBB390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFJOEKGBLDF"; using Fn = Fn_AFJOEKGBLDF; };
    ::System::Void AFJOEKGBLDF(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IODICMALJOL_AFJOEKGBLDF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IODICMALJOL_AFJOEKGBLDF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoBindCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoBindCallback { static constexpr ::std::uintptr_t rva = 0xBEBB450u; static constexpr int slot = 20; static constexpr ::std::string_view name = "AutoBindCallback"; using Fn = Fn_AutoBindCallback; };
    ::System::Void AutoBindCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IODICMALJOL_AUTOBINDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IODICMALJOL_AUTOBINDCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoBindCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_AutoRemoveCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoRemoveCallback { static constexpr ::std::uintptr_t rva = 0xBEBB520u; static constexpr int slot = 21; static constexpr ::std::string_view name = "AutoRemoveCallback"; using Fn = Fn_AutoRemoveCallback; };
    ::System::Void AutoRemoveCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IODICMALJOL_AUTOREMOVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IODICMALJOL_AUTOREMOVECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoRemoveCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IODICMALJOL) == 0x78, "IODICMALJOL size mismatch");
static_assert(offsetof(IODICMALJOL, OOIDBIDKNOD) == 0x68, "IODICMALJOL.OOIDBIDKNOD offset mismatch");
static_assert(offsetof(IODICMALJOL, IFKCCHIFMOC) == 0x70, "IODICMALJOL.IFKCCHIFMOC offset mismatch");
UNITYSDK_DIAG_POP
