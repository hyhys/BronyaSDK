#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define GAMKBJGPINC_CTOR_OFFSET UNITYSDK_OFFSET(0x17376130)
#define GAMKBJGPINC_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x17376140)
#define GAMKBJGPINC_TICK_OFFSET UNITYSDK_OFFSET(0x173763B0)
#define GAMKBJGPINC_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x17376410)
#define GAMKBJGPINC_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17376460)

namespace offsets {
struct GAMKBJGPINC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57213u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x18u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17376130u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x17376140u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_Tick = 0x173763B0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x17376410u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17376460u;
    static constexpr int kSlot_Dispose = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GAMKBJGPINC_TypeDefinitionIndex = 57213u;
#pragma pack(push, 1)
class GAMKBJGPINC : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
    ::RPG::GameCore::ChangeActionEntityToObserveState* OFKGLJOAMLD; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ChangeActionEntityToObserveState*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17376130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ChangeActionEntityToObserveState* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAMKBJGPINC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ChangeActionEntityToObserveState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAMKBJGPINC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x17376140u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAMKBJGPINC_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAMKBJGPINC_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x173763B0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAMKBJGPINC_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAMKBJGPINC_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x17376410u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAMKBJGPINC_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAMKBJGPINC_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17376460u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAMKBJGPINC_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAMKBJGPINC_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GAMKBJGPINC) == 0x28, "GAMKBJGPINC size mismatch");
static_assert(offsetof(GAMKBJGPINC, DDDNLILNMKA) == 0x18, "GAMKBJGPINC.DDDNLILNMKA offset mismatch");
static_assert(offsetof(GAMKBJGPINC, OFKGLJOAMLD) == 0x20, "GAMKBJGPINC.OFKGLJOAMLD offset mismatch");
UNITYSDK_DIAG_POP
