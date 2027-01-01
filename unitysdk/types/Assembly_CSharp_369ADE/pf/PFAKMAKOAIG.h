#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define PFAKMAKOAIG_CTOR_OFFSET UNITYSDK_OFFSET(0xD333DF0)
#define PFAKMAKOAIG_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD333E00)
#define PFAKMAKOAIG_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xD333EC0)
#define PFAKMAKOAIG_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xD3340C0)
#define PFAKMAKOAIG_JBFDKJHIDOK_OFFSET UNITYSDK_OFFSET(0xD334190)
#define PFAKMAKOAIG_TICK_OFFSET UNITYSDK_OFFSET(0xD334330)
#define PFAKMAKOAIG_GETCONFIG_OFFSET UNITYSDK_OFFSET(0xD334390)

namespace offsets {
struct PFAKMAKOAIG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57386u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OJMMJIALPON = 0x18u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x20u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD333DF0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD333E00u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xD333EC0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xD3340C0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_JBFDKJHIDOK = 0xD334190u;
    static constexpr int kSlot_JBFDKJHIDOK = 10;
    static constexpr ::std::uintptr_t kRva_Tick = 0xD334330u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_GetConfig = 0xD334390u;
    static constexpr int kSlot_GetConfig = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PFAKMAKOAIG_TypeDefinitionIndex = 57386u;
#pragma pack(push, 1)
class PFAKMAKOAIG : public ::GELIALJDFBL {
public:
    ::BDHLCHMLPDL* OJMMJIALPON; // 0x18
    ::EEANPGAPLDB* OFKGLJOAMLD; // 0x20
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::EEANPGAPLDB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD333DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::EEANPGAPLDB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFAKMAKOAIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::EEANPGAPLDB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFAKMAKOAIG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD333E00u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFAKMAKOAIG_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFAKMAKOAIG_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xD333EC0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFAKMAKOAIG_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFAKMAKOAIG_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xD3340C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFAKMAKOAIG_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFAKMAKOAIG_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_JBFDKJHIDOK = ::System::Void (*)(void*, ::RPG::GameCore::JsonEnum*, ::RPG::GameCore::JsonEnum*, const ::MethodInfo*);
    struct Hook_JBFDKJHIDOK { static constexpr ::std::uintptr_t rva = 0xD334190u; static constexpr int slot = 10; static constexpr ::std::string_view name = "JBFDKJHIDOK"; using Fn = Fn_JBFDKJHIDOK; };
    ::System::Void JBFDKJHIDOK(::RPG::GameCore::JsonEnum* a1, ::RPG::GameCore::JsonEnum* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFAKMAKOAIG_JBFDKJHIDOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::JsonEnum*, ::RPG::GameCore::JsonEnum*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFAKMAKOAIG_JBFDKJHIDOK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_JBFDKJHIDOK(::RPG::GameCore::JsonEnum* a1, ::RPG::GameCore::JsonEnum* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xD334330u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFAKMAKOAIG_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFAKMAKOAIG_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_GetConfig = ::RPG::GameCore::TaskConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_GetConfig { static constexpr ::std::uintptr_t rva = 0xD334390u; static constexpr int slot = 9; static constexpr ::std::string_view name = "GetConfig"; using Fn = Fn_GetConfig; };
    ::RPG::GameCore::TaskConfig* GetConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFAKMAKOAIG_GETCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TaskConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFAKMAKOAIG_GETCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::TaskConfig* CallVirtual_GetConfig() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::TaskConfig*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PFAKMAKOAIG) == 0x30, "PFAKMAKOAIG size mismatch");
static_assert(offsetof(PFAKMAKOAIG, OJMMJIALPON) == 0x18, "PFAKMAKOAIG.OJMMJIALPON offset mismatch");
static_assert(offsetof(PFAKMAKOAIG, OFKGLJOAMLD) == 0x20, "PFAKMAKOAIG.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(PFAKMAKOAIG, DDDNLILNMKA) == 0x28, "PFAKMAKOAIG.DDDNLILNMKA offset mismatch");
UNITYSDK_DIAG_POP
