#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define KGADDOLJEDI_CTOR_OFFSET UNITYSDK_OFFSET(0xC3479A0)
#define KGADDOLJEDI_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC3479B0)
#define KGADDOLJEDI_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC3479F0)
#define KGADDOLJEDI_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC347EA0)
#define KGADDOLJEDI_TICK_OFFSET UNITYSDK_OFFSET(0xC347EF0)
#define KGADDOLJEDI_IEBLFNEEPFE_OFFSET UNITYSDK_OFFSET(0xC347D40)
#define KGADDOLJEDI_LHHJODPHMON_OFFSET UNITYSDK_OFFSET(0xC347F50)
#define KGADDOLJEDI_JCGIJABMBAA_OFFSET UNITYSDK_OFFSET(0xC348030)

namespace offsets {
struct KGADDOLJEDI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57242u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x18u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC3479A0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC3479B0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC3479F0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xC347EA0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC347EF0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_IEBLFNEEPFE = 0xC347D40u;
    static constexpr ::std::uintptr_t kRva_LHHJODPHMON = 0xC347F50u;
    static constexpr ::std::uintptr_t kRva_JCGIJABMBAA = 0xC348030u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KGADDOLJEDI_TypeDefinitionIndex = 57242u;
#pragma pack(push, 1)
class KGADDOLJEDI : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
    ::RPG::GameCore::CharacterPlayVO* OFKGLJOAMLD; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::CharacterPlayVO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC3479A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::CharacterPlayVO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGADDOLJEDI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::CharacterPlayVO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGADDOLJEDI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC3479B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGADDOLJEDI_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGADDOLJEDI_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC3479F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGADDOLJEDI_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGADDOLJEDI_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xC347EA0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGADDOLJEDI_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGADDOLJEDI_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC347EF0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGADDOLJEDI_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGADDOLJEDI_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_IEBLFNEEPFE = ::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*);
    struct Hook_IEBLFNEEPFE { static constexpr ::std::uintptr_t rva = 0xC347D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEBLFNEEPFE"; using Fn = Fn_IEBLFNEEPFE; };
    ::System::Void IEBLFNEEPFE(::Il2CppList<::RPG::GameCore::GameEntity*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGADDOLJEDI_IEBLFNEEPFE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGADDOLJEDI_IEBLFNEEPFE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LHHJODPHMON = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_LHHJODPHMON { static constexpr ::std::uintptr_t rva = 0xC347F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHHJODPHMON"; using Fn = Fn_LHHJODPHMON; };
    ::System::UInt32 LHHJODPHMON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGADDOLJEDI_LHHJODPHMON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGADDOLJEDI_LHHJODPHMON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JCGIJABMBAA = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JCGIJABMBAA { static constexpr ::std::uintptr_t rva = 0xC348030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCGIJABMBAA"; using Fn = Fn_JCGIJABMBAA; };
    ::System::Void JCGIJABMBAA(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGADDOLJEDI_JCGIJABMBAA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGADDOLJEDI_JCGIJABMBAA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KGADDOLJEDI) == 0x28, "KGADDOLJEDI size mismatch");
static_assert(offsetof(KGADDOLJEDI, DDDNLILNMKA) == 0x18, "KGADDOLJEDI.DDDNLILNMKA offset mismatch");
static_assert(offsetof(KGADDOLJEDI, OFKGLJOAMLD) == 0x20, "KGADDOLJEDI.OFKGLJOAMLD offset mismatch");
UNITYSDK_DIAG_POP
