#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define PKEMAKDLHMK_CTOR_OFFSET UNITYSDK_OFFSET(0xD404160)
#define PKEMAKDLHMK_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD404170)
#define PKEMAKDLHMK_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xD404220)
#define PKEMAKDLHMK_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xD4042E0)
#define PKEMAKDLHMK_TICK_OFFSET UNITYSDK_OFFSET(0xD404330)
#define PKEMAKDLHMK_LCLJHMOCHJD_OFFSET UNITYSDK_OFFSET(0xD4043A0)

namespace offsets {
struct PKEMAKDLHMK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55006u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EJJEEJENLDA = 0x18u;
    static constexpr ::std::size_t kField_APKCDIIEJLO = 0x20u;
    static constexpr ::std::size_t kField_HDHOHOOHBPF = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD404160u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD404170u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xD404220u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xD4042E0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xD404330u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_LCLJHMOCHJD = 0xD4043A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PKEMAKDLHMK_TypeDefinitionIndex = 55006u;
#pragma pack(push, 1)
class PKEMAKDLHMK : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::DevPlayPerformanceE* EJJEEJENLDA; // 0x18
    ::RPG::GameCore::TaskContext* APKCDIIEJLO; // 0x20
    ::RPG::GameCore::LevelGraphComponent* HDHOHOOHBPF; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::DevPlayPerformanceE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD404160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::DevPlayPerformanceE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKEMAKDLHMK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::DevPlayPerformanceE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKEMAKDLHMK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD404170u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKEMAKDLHMK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKEMAKDLHMK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xD404220u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKEMAKDLHMK_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKEMAKDLHMK_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xD4042E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKEMAKDLHMK_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKEMAKDLHMK_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xD404330u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKEMAKDLHMK_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKEMAKDLHMK_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_LCLJHMOCHJD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LCLJHMOCHJD { static constexpr ::std::uintptr_t rva = 0xD4043A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCLJHMOCHJD"; using Fn = Fn_LCLJHMOCHJD; };
    ::System::Void LCLJHMOCHJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKEMAKDLHMK_LCLJHMOCHJD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKEMAKDLHMK_LCLJHMOCHJD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PKEMAKDLHMK) == 0x30, "PKEMAKDLHMK size mismatch");
static_assert(offsetof(PKEMAKDLHMK, EJJEEJENLDA) == 0x18, "PKEMAKDLHMK.EJJEEJENLDA offset mismatch");
static_assert(offsetof(PKEMAKDLHMK, APKCDIIEJLO) == 0x20, "PKEMAKDLHMK.APKCDIIEJLO offset mismatch");
static_assert(offsetof(PKEMAKDLHMK, HDHOHOOHBPF) == 0x28, "PKEMAKDLHMK.HDHOHOOHBPF offset mismatch");
UNITYSDK_DIAG_POP
