#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define PFFKIKDHPNH_CTOR_OFFSET UNITYSDK_OFFSET(0xD340E20)
#define PFFKIKDHPNH_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD340E30)
#define PFFKIKDHPNH_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xD340E70)
#define PFFKIKDHPNH_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xD340EC0)
#define PFFKIKDHPNH_TICK_OFFSET UNITYSDK_OFFSET(0xD340F10)
#define PFFKIKDHPNH_GETCONFIG_OFFSET UNITYSDK_OFFSET(0xD341040)

namespace offsets {
struct PFFKIKDHPNH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60822u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x18u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x20u;
    static constexpr ::std::size_t kField_BPAIDCADMDO = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD340E20u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD340E30u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xD340E70u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xD340EC0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xD340F10u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_GetConfig = 0xD341040u;
    static constexpr int kSlot_GetConfig = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PFFKIKDHPNH_TypeDefinitionIndex = 60822u;
#pragma pack(push, 1)
class PFFKIKDHPNH : public ::GELIALJDFBL {
public:
    ::RPG::Client::RoadRashGameModifier_TimedState* OFKGLJOAMLD; // 0x18
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
    ::System::Single BPAIDCADMDO; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::Client::RoadRashGameModifier_TimedState*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD340E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::Client::RoadRashGameModifier_TimedState* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFFKIKDHPNH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::Client::RoadRashGameModifier_TimedState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFFKIKDHPNH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD340E30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFFKIKDHPNH_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFFKIKDHPNH_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xD340E70u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFFKIKDHPNH_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFFKIKDHPNH_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xD340EC0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFFKIKDHPNH_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFFKIKDHPNH_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xD340F10u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFFKIKDHPNH_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFFKIKDHPNH_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_GetConfig = ::RPG::GameCore::TaskConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_GetConfig { static constexpr ::std::uintptr_t rva = 0xD341040u; static constexpr int slot = 9; static constexpr ::std::string_view name = "GetConfig"; using Fn = Fn_GetConfig; };
    ::RPG::GameCore::TaskConfig* GetConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFFKIKDHPNH_GETCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TaskConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFFKIKDHPNH_GETCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::TaskConfig* CallVirtual_GetConfig() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::TaskConfig*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PFFKIKDHPNH) == 0x30, "PFFKIKDHPNH size mismatch");
static_assert(offsetof(PFFKIKDHPNH, OFKGLJOAMLD) == 0x18, "PFFKIKDHPNH.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(PFFKIKDHPNH, DDDNLILNMKA) == 0x20, "PFFKIKDHPNH.DDDNLILNMKA offset mismatch");
static_assert(offsetof(PFFKIKDHPNH, BPAIDCADMDO) == 0x28, "PFFKIKDHPNH.BPAIDCADMDO offset mismatch");
UNITYSDK_DIAG_POP
