#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define DDMKMJIFNHE_CTOR_OFFSET UNITYSDK_OFFSET(0xFB730F0)
#define DDMKMJIFNHE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xFB73100)
#define DDMKMJIFNHE_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xFB73140)
#define DDMKMJIFNHE_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xFB73670)
#define DDMKMJIFNHE_TICK_OFFSET UNITYSDK_OFFSET(0xFB736C0)
#define DDMKMJIFNHE_AOAAJAPJKOK_OFFSET UNITYSDK_OFFSET(0xFB73490)
#define DDMKMJIFNHE_NDIDDNPAKBO_OFFSET UNITYSDK_OFFSET(0xFB73540)

namespace offsets {
struct DDMKMJIFNHE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61254u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x18u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFB730F0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xFB73100u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xFB73140u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xFB73670u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xFB736C0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_AOAAJAPJKOK = 0xFB73490u;
    static constexpr ::std::uintptr_t kRva_NDIDDNPAKBO = 0xFB73540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DDMKMJIFNHE_TypeDefinitionIndex = 61254u;
#pragma pack(push, 1)
class DDMKMJIFNHE : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
    ::RPG::GameCore::VerifyInteractingEntity* OFKGLJOAMLD; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::VerifyInteractingEntity*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFB730F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::VerifyInteractingEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDMKMJIFNHE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::VerifyInteractingEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDMKMJIFNHE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xFB73100u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDMKMJIFNHE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDMKMJIFNHE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xFB73140u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDMKMJIFNHE_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDMKMJIFNHE_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xFB73670u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDMKMJIFNHE_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDMKMJIFNHE_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xFB736C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDMKMJIFNHE_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDMKMJIFNHE_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_AOAAJAPJKOK = ::RPG::Client::MapEntityDef* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_AOAAJAPJKOK { static constexpr ::std::uintptr_t rva = 0xFB73490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOAAJAPJKOK"; using Fn = Fn_AOAAJAPJKOK; };
    ::RPG::Client::MapEntityDef* AOAAJAPJKOK(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDMKMJIFNHE_AOAAJAPJKOK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MapEntityDef* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDMKMJIFNHE_AOAAJAPJKOK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NDIDDNPAKBO = ::System::Void (*)(void*, ::RPG::Client::MapEntityDef*, const ::MethodInfo*);
    struct Hook_NDIDDNPAKBO { static constexpr ::std::uintptr_t rva = 0xFB73540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDIDDNPAKBO"; using Fn = Fn_NDIDDNPAKBO; };
    ::System::Void NDIDDNPAKBO(::RPG::Client::MapEntityDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDMKMJIFNHE_NDIDDNPAKBO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MapEntityDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDMKMJIFNHE_NDIDDNPAKBO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DDMKMJIFNHE) == 0x28, "DDMKMJIFNHE size mismatch");
static_assert(offsetof(DDMKMJIFNHE, DDDNLILNMKA) == 0x18, "DDMKMJIFNHE.DDDNLILNMKA offset mismatch");
static_assert(offsetof(DDMKMJIFNHE, OFKGLJOAMLD) == 0x20, "DDMKMJIFNHE.OFKGLJOAMLD offset mismatch");
UNITYSDK_DIAG_POP
