#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define OOOIFLEEDLJ_CTOR_OFFSET UNITYSDK_OFFSET(0xD098F70)
#define OOOIFLEEDLJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD098F80)
#define OOOIFLEEDLJ_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xD0990C0)
#define OOOIFLEEDLJ_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xD0998D0)
#define OOOIFLEEDLJ_TICK_OFFSET UNITYSDK_OFFSET(0xD099980)
#define OOOIFLEEDLJ_LHLCJGODHJE_OFFSET UNITYSDK_OFFSET(0xD099030)
#define OOOIFLEEDLJ_ONCCIMKKFFB_OFFSET UNITYSDK_OFFSET(0xD0997C0)

namespace offsets {
struct OOOIFLEEDLJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58068u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x18u;
    static constexpr ::std::size_t kField_KLBJAHFMKHD = 0x20u;
    static constexpr ::std::size_t kField_HFOFIODMFGB = 0x28u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD098F70u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD098F80u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xD0990C0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xD0998D0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xD099980u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_LHLCJGODHJE = 0xD099030u;
    static constexpr ::std::uintptr_t kRva_ONCCIMKKFFB = 0xD0997C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OOOIFLEEDLJ_TypeDefinitionIndex = 58068u;
#pragma pack(push, 1)
class OOOIFLEEDLJ : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
    ::RPG::GameCore::TargetAlias* KLBJAHFMKHD; // 0x20
    ::KFELGAIGHAP* HFOFIODMFGB; // 0x28
    ::RPG::GameCore::TriggerEntityColliderCameraConfig* OFKGLJOAMLD; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TriggerEntityColliderCameraConfig*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD098F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::TriggerEntityColliderCameraConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOOIFLEEDLJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TriggerEntityColliderCameraConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOOIFLEEDLJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD098F80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOOIFLEEDLJ_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOOIFLEEDLJ_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xD0990C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOOIFLEEDLJ_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOOIFLEEDLJ_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xD0998D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOOIFLEEDLJ_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOOIFLEEDLJ_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xD099980u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOOIFLEEDLJ_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOOIFLEEDLJ_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_LHLCJGODHJE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LHLCJGODHJE { static constexpr ::std::uintptr_t rva = 0xD099030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHLCJGODHJE"; using Fn = Fn_LHLCJGODHJE; };
    ::System::Void LHLCJGODHJE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOOIFLEEDLJ_LHLCJGODHJE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOOIFLEEDLJ_LHLCJGODHJE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ONCCIMKKFFB = ::RPG::GameCore::CharacterConfig* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_ONCCIMKKFFB { static constexpr ::std::uintptr_t rva = 0xD0997C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONCCIMKKFFB"; using Fn = Fn_ONCCIMKKFFB; };
    ::RPG::GameCore::CharacterConfig* ONCCIMKKFFB(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOOIFLEEDLJ_ONCCIMKKFFB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CharacterConfig* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOOIFLEEDLJ_ONCCIMKKFFB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OOOIFLEEDLJ) == 0x38, "OOOIFLEEDLJ size mismatch");
static_assert(offsetof(OOOIFLEEDLJ, DDDNLILNMKA) == 0x18, "OOOIFLEEDLJ.DDDNLILNMKA offset mismatch");
static_assert(offsetof(OOOIFLEEDLJ, KLBJAHFMKHD) == 0x20, "OOOIFLEEDLJ.KLBJAHFMKHD offset mismatch");
static_assert(offsetof(OOOIFLEEDLJ, HFOFIODMFGB) == 0x28, "OOOIFLEEDLJ.HFOFIODMFGB offset mismatch");
static_assert(offsetof(OOOIFLEEDLJ, OFKGLJOAMLD) == 0x30, "OOOIFLEEDLJ.OFKGLJOAMLD offset mismatch");
UNITYSDK_DIAG_POP
