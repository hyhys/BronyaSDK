#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define JAMPFIHLEDG_CTOR_OFFSET UNITYSDK_OFFSET(0xBF69640)
#define JAMPFIHLEDG_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBF69650)
#define JAMPFIHLEDG_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xBF69690)
#define JAMPFIHLEDG_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xBF699D0)
#define JAMPFIHLEDG_TICK_OFFSET UNITYSDK_OFFSET(0xBF69A20)
#define JAMPFIHLEDG_GNHDPFKBDGD_OFFSET UNITYSDK_OFFSET(0xBF697E0)
#define JAMPFIHLEDG_KDAIGBAOCEK_OFFSET UNITYSDK_OFFSET(0xBF69A80)

namespace offsets {
struct JAMPFIHLEDG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54864u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x18u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF69640u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBF69650u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xBF69690u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xBF699D0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xBF69A20u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_GNHDPFKBDGD = 0xBF697E0u;
    static constexpr ::std::uintptr_t kRva_KDAIGBAOCEK = 0xBF69A80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JAMPFIHLEDG_TypeDefinitionIndex = 54864u;
#pragma pack(push, 1)
class JAMPFIHLEDG : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
    ::RPG::GameCore::CalculateMissionCustomValue* OFKGLJOAMLD; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::CalculateMissionCustomValue*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF69640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::CalculateMissionCustomValue* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAMPFIHLEDG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::CalculateMissionCustomValue*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAMPFIHLEDG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBF69650u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAMPFIHLEDG_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAMPFIHLEDG_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xBF69690u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAMPFIHLEDG_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAMPFIHLEDG_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xBF699D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAMPFIHLEDG_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAMPFIHLEDG_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xBF69A20u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAMPFIHLEDG_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAMPFIHLEDG_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_GNHDPFKBDGD = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GNHDPFKBDGD { static constexpr ::std::uintptr_t rva = 0xBF697E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNHDPFKBDGD"; using Fn = Fn_GNHDPFKBDGD; };
    ::System::UInt32 GNHDPFKBDGD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAMPFIHLEDG_GNHDPFKBDGD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAMPFIHLEDG_GNHDPFKBDGD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KDAIGBAOCEK = ::System::UInt32 (*)(void*, ::RPG::GameCore::MissionCustomValuePair*, const ::MethodInfo*);
    struct Hook_KDAIGBAOCEK { static constexpr ::std::uintptr_t rva = 0xBF69A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDAIGBAOCEK"; using Fn = Fn_KDAIGBAOCEK; };
    ::System::UInt32 KDAIGBAOCEK(::RPG::GameCore::MissionCustomValuePair* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAMPFIHLEDG_KDAIGBAOCEK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::MissionCustomValuePair*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAMPFIHLEDG_KDAIGBAOCEK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JAMPFIHLEDG) == 0x28, "JAMPFIHLEDG size mismatch");
static_assert(offsetof(JAMPFIHLEDG, DDDNLILNMKA) == 0x18, "JAMPFIHLEDG.DDDNLILNMKA offset mismatch");
static_assert(offsetof(JAMPFIHLEDG, OFKGLJOAMLD) == 0x20, "JAMPFIHLEDG.OFKGLJOAMLD offset mismatch");
UNITYSDK_DIAG_POP
