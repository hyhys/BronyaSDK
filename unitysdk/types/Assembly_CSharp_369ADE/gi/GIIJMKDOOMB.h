#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define GIIJMKDOOMB_CTOR_OFFSET UNITYSDK_OFFSET(0x174CF270)
#define GIIJMKDOOMB_DISPOSE_OFFSET UNITYSDK_OFFSET(0x174CF460)
#define GIIJMKDOOMB_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x174CF700)
#define GIIJMKDOOMB_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x174CF840)
#define GIIJMKDOOMB_TICK_OFFSET UNITYSDK_OFFSET(0x174CF9E0)
#define GIIJMKDOOMB_KKHAEKMFIOC_OFFSET UNITYSDK_OFFSET(0x174CFC50)
#define GIIJMKDOOMB_ANIOHCLHMKL_OFFSET UNITYSDK_OFFSET(0x174CF6B0)

namespace offsets {
struct GIIJMKDOOMB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57450u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HFHILHOCPNL = 0x18u;
    static constexpr ::std::size_t kField_OJAHLJGABMJ = 0x20u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x28u;
    static constexpr ::std::size_t kField_FFKBFPKEPEN = 0x30u;
    static constexpr ::std::size_t kField_NMPLHCJKEOI = 0x38u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x40u;
    static constexpr ::std::size_t kField_NJGMBIDODOC = 0x48u;
    static constexpr ::std::size_t kField_CFDILKDNDPO = 0x4Cu;
    static constexpr ::std::size_t kField_KLHLDDIKAMB = 0x4Du;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174CF270u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x174CF460u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x174CF700u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x174CF840u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x174CF9E0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_KKHAEKMFIOC = 0x174CFC50u;
    static constexpr ::std::uintptr_t kRva_ANIOHCLHMKL = 0x174CF6B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GIIJMKDOOMB_TypeDefinitionIndex = 57450u;
#pragma pack(push, 1)
class GIIJMKDOOMB : public ::GELIALJDFBL {
public:
    ::Il2CppObject* HFHILHOCPNL; // 0x18
    ::RPG::GameCore::GameEntity* OJAHLJGABMJ; // 0x20
    ::RPG::GameCore::ListenPropInAnimState* OFKGLJOAMLD; // 0x28
    ::KFELGAIGHAP* FFKBFPKEPEN; // 0x30
    ::KFELGAIGHAP* NMPLHCJKEOI; // 0x38
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x40
    ::System::UInt32 NJGMBIDODOC; // 0x48
    ::System::Boolean CFDILKDNDPO; // 0x4C
    ::System::Boolean KLHLDDIKAMB; // 0x4D
    ::std::uint8_t _tail_pad_0x4E[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ListenPropInAnimState*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174CF270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ListenPropInAnimState* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIIJMKDOOMB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ListenPropInAnimState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIIJMKDOOMB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x174CF460u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIIJMKDOOMB_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIIJMKDOOMB_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x174CF700u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIIJMKDOOMB_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIIJMKDOOMB_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x174CF840u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIIJMKDOOMB_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIIJMKDOOMB_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x174CF9E0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIIJMKDOOMB_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIIJMKDOOMB_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_KKHAEKMFIOC = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KKHAEKMFIOC { static constexpr ::std::uintptr_t rva = 0x174CFC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKHAEKMFIOC"; using Fn = Fn_KKHAEKMFIOC; };
    ::System::Void KKHAEKMFIOC(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIIJMKDOOMB_KKHAEKMFIOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIIJMKDOOMB_KKHAEKMFIOC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ANIOHCLHMKL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ANIOHCLHMKL { static constexpr ::std::uintptr_t rva = 0x174CF6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANIOHCLHMKL"; using Fn = Fn_ANIOHCLHMKL; };
    ::System::Void ANIOHCLHMKL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIIJMKDOOMB_ANIOHCLHMKL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIIJMKDOOMB_ANIOHCLHMKL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GIIJMKDOOMB) == 0x50, "GIIJMKDOOMB size mismatch");
static_assert(offsetof(GIIJMKDOOMB, HFHILHOCPNL) == 0x18, "GIIJMKDOOMB.HFHILHOCPNL offset mismatch");
static_assert(offsetof(GIIJMKDOOMB, OJAHLJGABMJ) == 0x20, "GIIJMKDOOMB.OJAHLJGABMJ offset mismatch");
static_assert(offsetof(GIIJMKDOOMB, OFKGLJOAMLD) == 0x28, "GIIJMKDOOMB.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(GIIJMKDOOMB, FFKBFPKEPEN) == 0x30, "GIIJMKDOOMB.FFKBFPKEPEN offset mismatch");
static_assert(offsetof(GIIJMKDOOMB, NMPLHCJKEOI) == 0x38, "GIIJMKDOOMB.NMPLHCJKEOI offset mismatch");
static_assert(offsetof(GIIJMKDOOMB, DDDNLILNMKA) == 0x40, "GIIJMKDOOMB.DDDNLILNMKA offset mismatch");
static_assert(offsetof(GIIJMKDOOMB, NJGMBIDODOC) == 0x48, "GIIJMKDOOMB.NJGMBIDODOC offset mismatch");
static_assert(offsetof(GIIJMKDOOMB, CFDILKDNDPO) == 0x4C, "GIIJMKDOOMB.CFDILKDNDPO offset mismatch");
static_assert(offsetof(GIIJMKDOOMB, KLHLDDIKAMB) == 0x4D, "GIIJMKDOOMB.KLHLDDIKAMB offset mismatch");
UNITYSDK_DIAG_POP
