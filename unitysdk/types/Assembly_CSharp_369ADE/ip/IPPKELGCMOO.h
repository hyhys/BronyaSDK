#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define IPPKELGCMOO_CTOR_OFFSET UNITYSDK_OFFSET(0xBF30D20)
#define IPPKELGCMOO_INITVARONCE_OFFSET UNITYSDK_OFFSET(0xBF30530)
#define IPPKELGCMOO_OCNMAKONNMG_OFFSET UNITYSDK_OFFSET(0xBF306A0)
#define IPPKELGCMOO_HOHDMDMELOP_OFFSET UNITYSDK_OFFSET(0xBF30920)
#define IPPKELGCMOO_ALAIKLFDNDO_OFFSET UNITYSDK_OFFSET(0xBF30740)
#define IPPKELGCMOO_KKBBFAIDFHP_OFFSET UNITYSDK_OFFSET(0xBF30970)
#define IPPKELGCMOO_NPAPIGMIPAD_OFFSET UNITYSDK_OFFSET(0xBF30A00)
#define IPPKELGCMOO_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0xBF30AC0)
#define IPPKELGCMOO_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0xBF30C00)

namespace offsets {
struct IPPKELGCMOO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74767u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IFKCCHIFMOC = 0x68u;
    static constexpr ::std::size_t kField_OOIDBIDKNOD = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF30D20u;
    static constexpr ::std::uintptr_t kRva_m_InitVarOnce = 0xBF30530u;
    static constexpr int kSlot_m_InitVarOnce = 8;
    static constexpr ::std::uintptr_t kRva_OCNMAKONNMG = 0xBF306A0u;
    static constexpr ::std::uintptr_t kRva_HOHDMDMELOP = 0xBF30920u;
    static constexpr ::std::uintptr_t kRva_ALAIKLFDNDO = 0xBF30740u;
    static constexpr ::std::uintptr_t kRva_KKBBFAIDFHP = 0xBF30970u;
    static constexpr ::std::uintptr_t kRva_NPAPIGMIPAD = 0xBF30A00u;
    static constexpr ::std::uintptr_t kRva_AutoBindCallback = 0xBF30AC0u;
    static constexpr int kSlot_AutoBindCallback = 20;
    static constexpr ::std::uintptr_t kRva_AutoRemoveCallback = 0xBF30C00u;
    static constexpr int kSlot_AutoRemoveCallback = 21;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IPPKELGCMOO_TypeDefinitionIndex = 74767u;
#pragma pack(push, 1)
class IPPKELGCMOO : public ::FMPCODLIOLG {
public:
    ::RPG::GameCore::BattleInstance* IFKCCHIFMOC; // 0x68
    ::RPG::GameCore::LevelDataComponent* OOIDBIDKNOD; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF30D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPPKELGCMOO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPPKELGCMOO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitVarOnce = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitVarOnce { static constexpr ::std::uintptr_t rva = 0xBF30530u; static constexpr int slot = 8; static constexpr ::std::string_view name = "_InitVarOnce"; using Fn = Fn_m_InitVarOnce; };
    ::System::Void m_InitVarOnce(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPPKELGCMOO_INITVARONCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPPKELGCMOO_INITVARONCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_InitVarOnce() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OCNMAKONNMG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OCNMAKONNMG { static constexpr ::std::uintptr_t rva = 0xBF306A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCNMAKONNMG"; using Fn = Fn_OCNMAKONNMG; };
    ::System::Void OCNMAKONNMG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPPKELGCMOO_OCNMAKONNMG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPPKELGCMOO_OCNMAKONNMG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HOHDMDMELOP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HOHDMDMELOP { static constexpr ::std::uintptr_t rva = 0xBF30920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOHDMDMELOP"; using Fn = Fn_HOHDMDMELOP; };
    ::System::Void HOHDMDMELOP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPPKELGCMOO_HOHDMDMELOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPPKELGCMOO_HOHDMDMELOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ALAIKLFDNDO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ALAIKLFDNDO { static constexpr ::std::uintptr_t rva = 0xBF30740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALAIKLFDNDO"; using Fn = Fn_ALAIKLFDNDO; };
    ::System::Void ALAIKLFDNDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPPKELGCMOO_ALAIKLFDNDO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPPKELGCMOO_ALAIKLFDNDO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KKBBFAIDFHP = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KKBBFAIDFHP { static constexpr ::std::uintptr_t rva = 0xBF30970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKBBFAIDFHP"; using Fn = Fn_KKBBFAIDFHP; };
    ::System::Void KKBBFAIDFHP(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPPKELGCMOO_KKBBFAIDFHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPPKELGCMOO_KKBBFAIDFHP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NPAPIGMIPAD = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NPAPIGMIPAD { static constexpr ::std::uintptr_t rva = 0xBF30A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPAPIGMIPAD"; using Fn = Fn_NPAPIGMIPAD; };
    ::System::Void NPAPIGMIPAD(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPPKELGCMOO_NPAPIGMIPAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPPKELGCMOO_NPAPIGMIPAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoBindCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoBindCallback { static constexpr ::std::uintptr_t rva = 0xBF30AC0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "AutoBindCallback"; using Fn = Fn_AutoBindCallback; };
    ::System::Void AutoBindCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPPKELGCMOO_AUTOBINDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPPKELGCMOO_AUTOBINDCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoBindCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_AutoRemoveCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoRemoveCallback { static constexpr ::std::uintptr_t rva = 0xBF30C00u; static constexpr int slot = 21; static constexpr ::std::string_view name = "AutoRemoveCallback"; using Fn = Fn_AutoRemoveCallback; };
    ::System::Void AutoRemoveCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPPKELGCMOO_AUTOREMOVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPPKELGCMOO_AUTOREMOVECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoRemoveCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IPPKELGCMOO) == 0x78, "IPPKELGCMOO size mismatch");
static_assert(offsetof(IPPKELGCMOO, IFKCCHIFMOC) == 0x68, "IPPKELGCMOO.IFKCCHIFMOC offset mismatch");
static_assert(offsetof(IPPKELGCMOO, OOIDBIDKNOD) == 0x70, "IPPKELGCMOO.OOIDBIDKNOD offset mismatch");
UNITYSDK_DIAG_POP
