#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define EFJKDMPHNGO_CTOR_OFFSET UNITYSDK_OFFSET(0x162E9600)
#define EFJKDMPHNGO_DISPOSE_OFFSET UNITYSDK_OFFSET(0x162E9760)
#define EFJKDMPHNGO_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x162E98C0)
#define EFJKDMPHNGO_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x162E9960)
#define EFJKDMPHNGO_TICK_OFFSET UNITYSDK_OFFSET(0x162E9A30)

namespace offsets {
struct EFJKDMPHNGO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58144u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FOFLNCAEEOM = 0x18u;
    static constexpr ::std::size_t kField_ODHAMLOAKEE = 0x20u;
    static constexpr ::std::size_t kField_PIKHPDDHLHO = 0x28u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x30u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x38u;
    static constexpr ::std::size_t kField_HFHILHOCPNL = 0x40u;
    static constexpr ::std::size_t kField_JFKEJBNEINL = 0x44u;
    static constexpr ::std::size_t kField_CFDILKDNDPO = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x162E9600u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x162E9760u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x162E98C0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x162E9960u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x162E9A30u;
    static constexpr int kSlot_Tick = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EFJKDMPHNGO_TypeDefinitionIndex = 58144u;
#pragma pack(push, 1)
class EFJKDMPHNGO : public ::GELIALJDFBL {
public:
    ::KFELGAIGHAP* FOFLNCAEEOM; // 0x18
    ::PKLHDDGKKOC* ODHAMLOAKEE; // 0x20
    ::KFELGAIGHAP* PIKHPDDHLHO; // 0x28
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x30
    ::RPG::GameCore::WaitPropAnimState* OFKGLJOAMLD; // 0x38
    ::System::Int32 HFHILHOCPNL; // 0x40
    ::System::Single JFKEJBNEINL; // 0x44
    ::System::Boolean CFDILKDNDPO; // 0x48
    ::std::uint8_t _tail_pad_0x49[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitPropAnimState*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x162E9600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::WaitPropAnimState* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFJKDMPHNGO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitPropAnimState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFJKDMPHNGO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x162E9760u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFJKDMPHNGO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFJKDMPHNGO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x162E98C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFJKDMPHNGO_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFJKDMPHNGO_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x162E9960u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFJKDMPHNGO_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFJKDMPHNGO_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x162E9A30u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFJKDMPHNGO_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFJKDMPHNGO_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EFJKDMPHNGO) == 0x50, "EFJKDMPHNGO size mismatch");
static_assert(offsetof(EFJKDMPHNGO, FOFLNCAEEOM) == 0x18, "EFJKDMPHNGO.FOFLNCAEEOM offset mismatch");
static_assert(offsetof(EFJKDMPHNGO, ODHAMLOAKEE) == 0x20, "EFJKDMPHNGO.ODHAMLOAKEE offset mismatch");
static_assert(offsetof(EFJKDMPHNGO, PIKHPDDHLHO) == 0x28, "EFJKDMPHNGO.PIKHPDDHLHO offset mismatch");
static_assert(offsetof(EFJKDMPHNGO, DDDNLILNMKA) == 0x30, "EFJKDMPHNGO.DDDNLILNMKA offset mismatch");
static_assert(offsetof(EFJKDMPHNGO, OFKGLJOAMLD) == 0x38, "EFJKDMPHNGO.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(EFJKDMPHNGO, HFHILHOCPNL) == 0x40, "EFJKDMPHNGO.HFHILHOCPNL offset mismatch");
static_assert(offsetof(EFJKDMPHNGO, JFKEJBNEINL) == 0x44, "EFJKDMPHNGO.JFKEJBNEINL offset mismatch");
static_assert(offsetof(EFJKDMPHNGO, CFDILKDNDPO) == 0x48, "EFJKDMPHNGO.CFDILKDNDPO offset mismatch");
UNITYSDK_DIAG_POP
