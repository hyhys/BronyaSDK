#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define GICNLDAPKBN_CTOR_OFFSET UNITYSDK_OFFSET(0x174C4900)
#define GICNLDAPKBN_DISPOSE_OFFSET UNITYSDK_OFFSET(0x174C4930)
#define GICNLDAPKBN_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x174C4980)
#define GICNLDAPKBN_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x174C49F0)
#define GICNLDAPKBN_TICK_OFFSET UNITYSDK_OFFSET(0x174C4A40)
#define GICNLDAPKBN_KNPDGDKEFAM_OFFSET UNITYSDK_OFFSET(0x174C4B50)

namespace offsets {
struct GICNLDAPKBN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60435u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x18u;
    static constexpr ::std::size_t kField_LEDGIJDBGIA = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174C4900u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x174C4930u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x174C4980u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x174C49F0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x174C4A40u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_KNPDGDKEFAM = 0x174C4B50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GICNLDAPKBN_TypeDefinitionIndex = 60435u;
#pragma pack(push, 1)
class GICNLDAPKBN : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
    ::System::UInt32 LEDGIJDBGIA; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::KIMKPNKNHFI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174C4900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::KIMKPNKNHFI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GICNLDAPKBN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::KIMKPNKNHFI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GICNLDAPKBN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x174C4930u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GICNLDAPKBN_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GICNLDAPKBN_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x174C4980u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GICNLDAPKBN_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GICNLDAPKBN_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x174C49F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GICNLDAPKBN_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GICNLDAPKBN_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x174C4A40u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GICNLDAPKBN_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GICNLDAPKBN_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_KNPDGDKEFAM = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_KNPDGDKEFAM { static constexpr ::std::uintptr_t rva = 0x174C4B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNPDGDKEFAM"; using Fn = Fn_KNPDGDKEFAM; };
    ::System::Void KNPDGDKEFAM(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GICNLDAPKBN_KNPDGDKEFAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GICNLDAPKBN_KNPDGDKEFAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GICNLDAPKBN) == 0x28, "GICNLDAPKBN size mismatch");
static_assert(offsetof(GICNLDAPKBN, DDDNLILNMKA) == 0x18, "GICNLDAPKBN.DDDNLILNMKA offset mismatch");
static_assert(offsetof(GICNLDAPKBN, LEDGIJDBGIA) == 0x20, "GICNLDAPKBN.LEDGIJDBGIA offset mismatch");
UNITYSDK_DIAG_POP
