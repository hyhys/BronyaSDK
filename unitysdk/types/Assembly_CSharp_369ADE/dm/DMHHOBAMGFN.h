#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define DMHHOBAMGFN_CTOR_OFFSET UNITYSDK_OFFSET(0x11CC1ED0)
#define DMHHOBAMGFN_DISPOSE_OFFSET UNITYSDK_OFFSET(0x11CC1EE0)
#define DMHHOBAMGFN_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x11CC1F20)
#define DMHHOBAMGFN_GJBIJCAFLJH_OFFSET UNITYSDK_OFFSET(0x11CC23C0)
#define DMHHOBAMGFN_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x11CC2990)
#define DMHHOBAMGFN_TICK_OFFSET UNITYSDK_OFFSET(0x11CC29E0)
#define DMHHOBAMGFN_GETCONFIG_OFFSET UNITYSDK_OFFSET(0x11CC2A40)
#define DMHHOBAMGFN_MNONPFEGMPH_OFFSET UNITYSDK_OFFSET(0x11CC2210)

namespace offsets {
struct DMHHOBAMGFN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60577u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x18u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x11CC1ED0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x11CC1EE0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x11CC1F20u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_GJBIJCAFLJH = 0x11CC23C0u;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x11CC2990u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x11CC29E0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_GetConfig = 0x11CC2A40u;
    static constexpr int kSlot_GetConfig = 9;
    static constexpr ::std::uintptr_t kRva_MNONPFEGMPH = 0x11CC2210u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DMHHOBAMGFN_TypeDefinitionIndex = 60577u;
#pragma pack(push, 1)
class DMHHOBAMGFN : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::LittleGameAbilityPixAirFireLaser* OFKGLJOAMLD; // 0x18
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::LittleGameAbilityPixAirFireLaser*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x11CC1ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::LittleGameAbilityPixAirFireLaser* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMHHOBAMGFN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::LittleGameAbilityPixAirFireLaser*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMHHOBAMGFN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x11CC1EE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMHHOBAMGFN_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMHHOBAMGFN_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x11CC1F20u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMHHOBAMGFN_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMHHOBAMGFN_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GJBIJCAFLJH = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GJBIJCAFLJH { static constexpr ::std::uintptr_t rva = 0x11CC23C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJBIJCAFLJH"; using Fn = Fn_GJBIJCAFLJH; };
    ::System::Void GJBIJCAFLJH(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMHHOBAMGFN_GJBIJCAFLJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMHHOBAMGFN_GJBIJCAFLJH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x11CC2990u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMHHOBAMGFN_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMHHOBAMGFN_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x11CC29E0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMHHOBAMGFN_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMHHOBAMGFN_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_GetConfig = ::RPG::GameCore::TaskConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_GetConfig { static constexpr ::std::uintptr_t rva = 0x11CC2A40u; static constexpr int slot = 9; static constexpr ::std::string_view name = "GetConfig"; using Fn = Fn_GetConfig; };
    ::RPG::GameCore::TaskConfig* GetConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMHHOBAMGFN_GETCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TaskConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMHHOBAMGFN_GETCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::TaskConfig* CallVirtual_GetConfig() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::TaskConfig*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_MNONPFEGMPH = ::Il2CppObject* (*)(void*, ::IOGNBKGNPFD*, const ::MethodInfo*);
    struct Hook_MNONPFEGMPH { static constexpr ::std::uintptr_t rva = 0x11CC2210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNONPFEGMPH"; using Fn = Fn_MNONPFEGMPH; };
    ::Il2CppObject* MNONPFEGMPH(::IOGNBKGNPFD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMHHOBAMGFN_MNONPFEGMPH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::IOGNBKGNPFD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMHHOBAMGFN_MNONPFEGMPH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DMHHOBAMGFN) == 0x28, "DMHHOBAMGFN size mismatch");
static_assert(offsetof(DMHHOBAMGFN, OFKGLJOAMLD) == 0x18, "DMHHOBAMGFN.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(DMHHOBAMGFN, DDDNLILNMKA) == 0x20, "DMHHOBAMGFN.DDDNLILNMKA offset mismatch");
UNITYSDK_DIAG_POP
