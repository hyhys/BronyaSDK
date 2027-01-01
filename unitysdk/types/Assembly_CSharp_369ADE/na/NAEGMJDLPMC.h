#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define NAEGMJDLPMC_CTOR_OFFSET UNITYSDK_OFFSET(0xCABA350)
#define NAEGMJDLPMC_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCABA360)
#define NAEGMJDLPMC_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCABA3A0)
#define NAEGMJDLPMC_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xCABA4F0)
#define NAEGMJDLPMC_TICK_OFFSET UNITYSDK_OFFSET(0xCABA540)
#define NAEGMJDLPMC_GET_FORCESKIP_OFFSET UNITYSDK_OFFSET(0xCABA5A0)
#define NAEGMJDLPMC_ONSKIP_OFFSET UNITYSDK_OFFSET(0xCABA5B0)
#define NAEGMJDLPMC_HOGGAEBPJGO_OFFSET UNITYSDK_OFFSET(0xCABA3F0)

namespace offsets {
struct NAEGMJDLPMC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60444u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x18u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCABA350u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCABA360u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xCABA3A0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xCABA4F0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xCABA540u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_get_ForceSkip = 0xCABA5A0u;
    static constexpr int kSlot_get_ForceSkip = 10;
    static constexpr ::std::uintptr_t kRva_OnSkip = 0xCABA5B0u;
    static constexpr int kSlot_OnSkip = 11;
    static constexpr ::std::uintptr_t kRva_HOGGAEBPJGO = 0xCABA3F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NAEGMJDLPMC_TypeDefinitionIndex = 60444u;
#pragma pack(push, 1)
class NAEGMJDLPMC : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::DestroyCharacter* OFKGLJOAMLD; // 0x18
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::DestroyCharacter*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCABA350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::DestroyCharacter* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAEGMJDLPMC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::DestroyCharacter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAEGMJDLPMC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCABA360u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAEGMJDLPMC_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAEGMJDLPMC_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xCABA3A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAEGMJDLPMC_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAEGMJDLPMC_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xCABA4F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAEGMJDLPMC_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAEGMJDLPMC_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xCABA540u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAEGMJDLPMC_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAEGMJDLPMC_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_get_ForceSkip = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ForceSkip { static constexpr ::std::uintptr_t rva = 0xCABA5A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_ForceSkip"; using Fn = Fn_get_ForceSkip; };
    ::System::Boolean get_ForceSkip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAEGMJDLPMC_GET_FORCESKIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAEGMJDLPMC_GET_FORCESKIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_ForceSkip() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OnSkip = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnSkip { static constexpr ::std::uintptr_t rva = 0xCABA5B0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "OnSkip"; using Fn = Fn_OnSkip; };
    ::System::Void OnSkip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAEGMJDLPMC_ONSKIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAEGMJDLPMC_ONSKIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSkip() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_HOGGAEBPJGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HOGGAEBPJGO { static constexpr ::std::uintptr_t rva = 0xCABA3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOGGAEBPJGO"; using Fn = Fn_HOGGAEBPJGO; };
    ::System::Void HOGGAEBPJGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAEGMJDLPMC_HOGGAEBPJGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAEGMJDLPMC_HOGGAEBPJGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NAEGMJDLPMC) == 0x28, "NAEGMJDLPMC size mismatch");
static_assert(offsetof(NAEGMJDLPMC, OFKGLJOAMLD) == 0x18, "NAEGMJDLPMC.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(NAEGMJDLPMC, DDDNLILNMKA) == 0x20, "NAEGMJDLPMC.DDDNLILNMKA offset mismatch");
UNITYSDK_DIAG_POP
