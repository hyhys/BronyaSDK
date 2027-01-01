#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hb/HBCMHADMLOP.h"

#define KPOBNILOOKO_CTOR_OFFSET UNITYSDK_OFFSET(0xC593220)
#define KPOBNILOOKO_ONINIT_OFFSET UNITYSDK_OFFSET(0xC5921E0)
#define KPOBNILOOKO_ONUNINIT_OFFSET UNITYSDK_OFFSET(0xC592220)
#define KPOBNILOOKO_AEEKJMLKKLH_OFFSET UNITYSDK_OFFSET(0xC592B30)
#define KPOBNILOOKO_PEJIBJMDHPH_OFFSET UNITYSDK_OFFSET(0xC592E50)
#define KPOBNILOOKO_FPJOIGNNIAB_OFFSET UNITYSDK_OFFSET(0xC592320)
#define KPOBNILOOKO_HPNKDJDJMLN_OFFSET UNITYSDK_OFFSET(0xC593080)

namespace offsets {
struct KPOBNILOOKO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76689u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JBJEHKEBCJI = 0x20u;
    static constexpr ::std::size_t kField_HHAAOGJBFHD = 0x28u;
    static constexpr ::std::size_t kField_FCBNHELBMMM = 0x30u;
    static constexpr ::std::size_t kField_IMLAADIJHMD = 0x38u;
    static constexpr ::std::size_t kField_AINFEIKOOAA = 0x39u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC593220u;
    static constexpr ::std::uintptr_t kRva_OnInit = 0xC5921E0u;
    static constexpr int kSlot_OnInit = 4;
    static constexpr ::std::uintptr_t kRva_OnUninit = 0xC592220u;
    static constexpr int kSlot_OnUninit = 5;
    static constexpr ::std::uintptr_t kRva_AEEKJMLKKLH = 0xC592B30u;
    static constexpr ::std::uintptr_t kRva_PEJIBJMDHPH = 0xC592E50u;
    static constexpr ::std::uintptr_t kRva_FPJOIGNNIAB = 0xC592320u;
    static constexpr ::std::uintptr_t kRva_HPNKDJDJMLN = 0xC593080u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KPOBNILOOKO_TypeDefinitionIndex = 76689u;
#pragma pack(push, 1)
class KPOBNILOOKO : public ::HBCMHADMLOP {
public:
    using ONNHINDPIEK = ::KPOBNILOOKO__ONNHINDPIEK;
    using EMCNFLGBCOP = ::KPOBNILOOKO__EMCNFLGBCOP;
    ::Il2CppList<::KPOBNILOOKO__ONNHINDPIEK*>* JBJEHKEBCJI; // 0x20
    ::Il2CppList<::RPG::GameCore::GameEntity*>* HHAAOGJBFHD; // 0x28
    ::Il2CppDictionary<::RPG::GameCore::GameEntity*, ::KPOBNILOOKO__EMCNFLGBCOP*>* FCBNHELBMMM; // 0x30
    ::System::Boolean IMLAADIJHMD; // 0x38
    ::System::Boolean AINFEIKOOAA; // 0x39
    ::std::uint8_t _tail_pad_0x3A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC593220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPOBNILOOKO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPOBNILOOKO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnInit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnInit { static constexpr ::std::uintptr_t rva = 0xC5921E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnInit"; using Fn = Fn_OnInit; };
    ::System::Void OnInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPOBNILOOKO_ONINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPOBNILOOKO_ONINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnInit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnUninit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnUninit { static constexpr ::std::uintptr_t rva = 0xC592220u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnUninit"; using Fn = Fn_OnUninit; };
    ::System::Void OnUninit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPOBNILOOKO_ONUNINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPOBNILOOKO_ONUNINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnUninit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_AEEKJMLKKLH = ::System::Void (*)(void*, ::System::String*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_AEEKJMLKKLH { static constexpr ::std::uintptr_t rva = 0xC592B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEEKJMLKKLH"; using Fn = Fn_AEEKJMLKKLH; };
    ::System::Void AEEKJMLKKLH(::System::String* a1, ::Il2CppList<::RPG::GameCore::GameEntity*>* a2, ::Il2CppList<::RPG::GameCore::GameEntity*>* a3, ::System::Int32 a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPOBNILOOKO_AEEKJMLKKLH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPOBNILOOKO_AEEKJMLKKLH_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_PEJIBJMDHPH = ::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_PEJIBJMDHPH { static constexpr ::std::uintptr_t rva = 0xC592E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEJIBJMDHPH"; using Fn = Fn_PEJIBJMDHPH; };
    ::System::Void PEJIBJMDHPH(::System::String* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPOBNILOOKO_PEJIBJMDHPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPOBNILOOKO_PEJIBJMDHPH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FPJOIGNNIAB = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_FPJOIGNNIAB { static constexpr ::std::uintptr_t rva = 0xC592320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPJOIGNNIAB"; using Fn = Fn_FPJOIGNNIAB; };
    ::System::Void FPJOIGNNIAB(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPOBNILOOKO_FPJOIGNNIAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPOBNILOOKO_FPJOIGNNIAB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HPNKDJDJMLN = ::KPOBNILOOKO__EMCNFLGBCOP* (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HPNKDJDJMLN { static constexpr ::std::uintptr_t rva = 0xC593080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPNKDJDJMLN"; using Fn = Fn_HPNKDJDJMLN; };
    ::KPOBNILOOKO__EMCNFLGBCOP* HPNKDJDJMLN(::RPG::GameCore::GameEntity* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPOBNILOOKO_HPNKDJDJMLN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KPOBNILOOKO__EMCNFLGBCOP* (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPOBNILOOKO_HPNKDJDJMLN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KPOBNILOOKO) == 0x40, "KPOBNILOOKO size mismatch");
static_assert(offsetof(KPOBNILOOKO, JBJEHKEBCJI) == 0x20, "KPOBNILOOKO.JBJEHKEBCJI offset mismatch");
static_assert(offsetof(KPOBNILOOKO, HHAAOGJBFHD) == 0x28, "KPOBNILOOKO.HHAAOGJBFHD offset mismatch");
static_assert(offsetof(KPOBNILOOKO, FCBNHELBMMM) == 0x30, "KPOBNILOOKO.FCBNHELBMMM offset mismatch");
static_assert(offsetof(KPOBNILOOKO, IMLAADIJHMD) == 0x38, "KPOBNILOOKO.IMLAADIJHMD offset mismatch");
static_assert(offsetof(KPOBNILOOKO, AINFEIKOOAA) == 0x39, "KPOBNILOOKO.AINFEIKOOAA offset mismatch");
UNITYSDK_DIAG_POP
