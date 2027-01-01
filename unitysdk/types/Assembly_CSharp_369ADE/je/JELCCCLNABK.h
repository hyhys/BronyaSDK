#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define JELCCCLNABK_CTOR_OFFSET UNITYSDK_OFFSET(0xC06BD20)
#define JELCCCLNABK_ONBIND_OFFSET UNITYSDK_OFFSET(0xC06B2C0)
#define JELCCCLNABK_INITVARONCE_OFFSET UNITYSDK_OFFSET(0xC06B370)
#define JELCCCLNABK_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0xC06B490)
#define JELCCCLNABK_KGDIPFNECJH_OFFSET UNITYSDK_OFFSET(0xC06B780)
#define JELCCCLNABK_DOFNOIEDPFN_OFFSET UNITYSDK_OFFSET(0xC06B7E0)
#define JELCCCLNABK_CHCHOEHOHKI_OFFSET UNITYSDK_OFFSET(0xC06B4F0)
#define JELCCCLNABK_BFHOIBMABBP_OFFSET UNITYSDK_OFFSET(0xC06B670)
#define JELCCCLNABK_LJDOJCKMMDD_OFFSET UNITYSDK_OFFSET(0xC06B880)
#define JELCCCLNABK_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0xC06B940)
#define JELCCCLNABK_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0xC06BB50)

namespace offsets {
struct JELCCCLNABK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74832u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IFKCCHIFMOC = 0x68u;
    static constexpr ::std::size_t kField_OEDKHBAHFLG = 0x70u;
    static constexpr ::std::size_t kField_JPHOOFFIAAH = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC06BD20u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xC06B2C0u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_m_InitVarOnce = 0xC06B370u;
    static constexpr int kSlot_m_InitVarOnce = 8;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE = 0xC06B490u;
    static constexpr ::std::uintptr_t kRva_KGDIPFNECJH = 0xC06B780u;
    static constexpr ::std::uintptr_t kRva_DOFNOIEDPFN = 0xC06B7E0u;
    static constexpr ::std::uintptr_t kRva_CHCHOEHOHKI = 0xC06B4F0u;
    static constexpr ::std::uintptr_t kRva_BFHOIBMABBP = 0xC06B670u;
    static constexpr ::std::uintptr_t kRva_LJDOJCKMMDD = 0xC06B880u;
    static constexpr ::std::uintptr_t kRva_AutoBindCallback = 0xC06B940u;
    static constexpr int kSlot_AutoBindCallback = 20;
    static constexpr ::std::uintptr_t kRva_AutoRemoveCallback = 0xC06BB50u;
    static constexpr int kSlot_AutoRemoveCallback = 21;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JELCCCLNABK_TypeDefinitionIndex = 74832u;
#pragma pack(push, 1)
class JELCCCLNABK : public ::FMPCODLIOLG {
public:
    ::RPG::GameCore::BattleInstance* IFKCCHIFMOC; // 0x68
    ::FMPCODLIOLG* OEDKHBAHFLG; // 0x70
    ::UnityEngine::Animation* JPHOOFFIAAH; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC06BD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JELCCCLNABK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JELCCCLNABK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xC06B2C0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JELCCCLNABK_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JELCCCLNABK_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_InitVarOnce = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitVarOnce { static constexpr ::std::uintptr_t rva = 0xC06B370u; static constexpr int slot = 8; static constexpr ::std::string_view name = "_InitVarOnce"; using Fn = Fn_m_InitVarOnce; };
    ::System::Void m_InitVarOnce(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JELCCCLNABK_INITVARONCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JELCCCLNABK_INITVARONCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_InitVarOnce() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_NKPPGDENJAE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE { static constexpr ::std::uintptr_t rva = 0xC06B490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE; };
    ::System::Void NKPPGDENJAE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JELCCCLNABK_NKPPGDENJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JELCCCLNABK_NKPPGDENJAE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KGDIPFNECJH = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KGDIPFNECJH { static constexpr ::std::uintptr_t rva = 0xC06B780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGDIPFNECJH"; using Fn = Fn_KGDIPFNECJH; };
    ::System::Void KGDIPFNECJH(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JELCCCLNABK_KGDIPFNECJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JELCCCLNABK_KGDIPFNECJH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DOFNOIEDPFN = ::System::Void (*)(void*, ::RPG::GameCore::LevelGameModeStateChanged*, const ::MethodInfo*);
    struct Hook_DOFNOIEDPFN { static constexpr ::std::uintptr_t rva = 0xC06B7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOFNOIEDPFN"; using Fn = Fn_DOFNOIEDPFN; };
    ::System::Void DOFNOIEDPFN(::RPG::GameCore::LevelGameModeStateChanged* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JELCCCLNABK_DOFNOIEDPFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LevelGameModeStateChanged*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JELCCCLNABK_DOFNOIEDPFN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CHCHOEHOHKI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CHCHOEHOHKI { static constexpr ::std::uintptr_t rva = 0xC06B4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHCHOEHOHKI"; using Fn = Fn_CHCHOEHOHKI; };
    ::System::Void CHCHOEHOHKI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JELCCCLNABK_CHCHOEHOHKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JELCCCLNABK_CHCHOEHOHKI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BFHOIBMABBP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BFHOIBMABBP { static constexpr ::std::uintptr_t rva = 0xC06B670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFHOIBMABBP"; using Fn = Fn_BFHOIBMABBP; };
    ::System::Void BFHOIBMABBP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JELCCCLNABK_BFHOIBMABBP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JELCCCLNABK_BFHOIBMABBP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LJDOJCKMMDD = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LJDOJCKMMDD { static constexpr ::std::uintptr_t rva = 0xC06B880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJDOJCKMMDD"; using Fn = Fn_LJDOJCKMMDD; };
    ::System::Void LJDOJCKMMDD(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JELCCCLNABK_LJDOJCKMMDD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JELCCCLNABK_LJDOJCKMMDD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoBindCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoBindCallback { static constexpr ::std::uintptr_t rva = 0xC06B940u; static constexpr int slot = 20; static constexpr ::std::string_view name = "AutoBindCallback"; using Fn = Fn_AutoBindCallback; };
    ::System::Void AutoBindCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JELCCCLNABK_AUTOBINDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JELCCCLNABK_AUTOBINDCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoBindCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_AutoRemoveCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoRemoveCallback { static constexpr ::std::uintptr_t rva = 0xC06BB50u; static constexpr int slot = 21; static constexpr ::std::string_view name = "AutoRemoveCallback"; using Fn = Fn_AutoRemoveCallback; };
    ::System::Void AutoRemoveCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JELCCCLNABK_AUTOREMOVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JELCCCLNABK_AUTOREMOVECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoRemoveCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JELCCCLNABK) == 0x80, "JELCCCLNABK size mismatch");
static_assert(offsetof(JELCCCLNABK, IFKCCHIFMOC) == 0x68, "JELCCCLNABK.IFKCCHIFMOC offset mismatch");
static_assert(offsetof(JELCCCLNABK, OEDKHBAHFLG) == 0x70, "JELCCCLNABK.OEDKHBAHFLG offset mismatch");
static_assert(offsetof(JELCCCLNABK, JPHOOFFIAAH) == 0x78, "JELCCCLNABK.JPHOOFFIAAH offset mismatch");
UNITYSDK_DIAG_POP
