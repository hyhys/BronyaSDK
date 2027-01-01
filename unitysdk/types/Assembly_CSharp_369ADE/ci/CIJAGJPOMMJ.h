#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mj/MJKLAEILHPK.h"

#define CIJAGJPOMMJ_CTOR_OFFSET UNITYSDK_OFFSET(0xE55D570)
#define CIJAGJPOMMJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE55D580)
#define CIJAGJPOMMJ_TICK_OFFSET UNITYSDK_OFFSET(0xE55D6A0)
#define CIJAGJPOMMJ_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xE55D860)
#define CIJAGJPOMMJ_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xE55DEA0)
#define CIJAGJPOMMJ_IMANALPNPDM_OFFSET UNITYSDK_OFFSET(0xE55DD10)
#define CIJAGJPOMMJ_AEMILEDDCIP_OFFSET UNITYSDK_OFFSET(0xE55D8D0)

namespace offsets {
struct CIJAGJPOMMJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55487u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x18u;
    static constexpr ::std::size_t kField_JJODLPFGBHE = 0x20u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x28u;
    static constexpr ::std::size_t kField_OLMFJLICIIA = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE55D570u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE55D580u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0xE55D6A0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xE55D860u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xE55DEA0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_IMANALPNPDM = 0xE55DD10u;
    static constexpr ::std::uintptr_t kRva_AEMILEDDCIP = 0xE55D8D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CIJAGJPOMMJ_TypeDefinitionIndex = 55487u;
#pragma pack(push, 1)
class CIJAGJPOMMJ : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
    ::KFELGAIGHAP* JJODLPFGBHE; // 0x20
    ::RPG::GameCore::RandomSelector* OFKGLJOAMLD; // 0x28
    ::MJKLAEILHPK OLMFJLICIIA; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::RandomSelector*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE55D570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::RandomSelector* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIJAGJPOMMJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::RandomSelector*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIJAGJPOMMJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE55D580u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIJAGJPOMMJ_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIJAGJPOMMJ_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xE55D6A0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIJAGJPOMMJ_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIJAGJPOMMJ_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xE55D860u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIJAGJPOMMJ_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIJAGJPOMMJ_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xE55DEA0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIJAGJPOMMJ_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIJAGJPOMMJ_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_IMANALPNPDM = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::TaskConfig*>*, const ::MethodInfo*);
    struct Hook_IMANALPNPDM { static constexpr ::std::uintptr_t rva = 0xE55DD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMANALPNPDM"; using Fn = Fn_IMANALPNPDM; };
    ::System::Void IMANALPNPDM(::Il2CppArray<::RPG::GameCore::TaskConfig*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIJAGJPOMMJ_IMANALPNPDM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::TaskConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIJAGJPOMMJ_IMANALPNPDM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AEMILEDDCIP = ::RPG::GameCore::RandomSelectorCase* (*)(void*, const ::MethodInfo*);
    struct Hook_AEMILEDDCIP { static constexpr ::std::uintptr_t rva = 0xE55D8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEMILEDDCIP"; using Fn = Fn_AEMILEDDCIP; };
    ::RPG::GameCore::RandomSelectorCase* AEMILEDDCIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIJAGJPOMMJ_AEMILEDDCIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RandomSelectorCase* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIJAGJPOMMJ_AEMILEDDCIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CIJAGJPOMMJ) == 0x60, "CIJAGJPOMMJ size mismatch");
static_assert(offsetof(CIJAGJPOMMJ, DDDNLILNMKA) == 0x18, "CIJAGJPOMMJ.DDDNLILNMKA offset mismatch");
static_assert(offsetof(CIJAGJPOMMJ, JJODLPFGBHE) == 0x20, "CIJAGJPOMMJ.JJODLPFGBHE offset mismatch");
static_assert(offsetof(CIJAGJPOMMJ, OFKGLJOAMLD) == 0x28, "CIJAGJPOMMJ.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(CIJAGJPOMMJ, OLMFJLICIIA) == 0x30, "CIJAGJPOMMJ.OLMFJLICIIA offset mismatch");
UNITYSDK_DIAG_POP
