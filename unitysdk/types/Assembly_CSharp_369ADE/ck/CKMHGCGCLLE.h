#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define CKMHGCGCLLE_CTOR_OFFSET UNITYSDK_OFFSET(0xEAACBC0)
#define CKMHGCGCLLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xEAACBD0)
#define CKMHGCGCLLE_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xEAACC10)
#define CKMHGCGCLLE_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xEAACE50)
#define CKMHGCGCLLE_TICK_OFFSET UNITYSDK_OFFSET(0xEAACEA0)
#define CKMHGCGCLLE_GETCONFIG_OFFSET UNITYSDK_OFFSET(0xEAACF00)
#define CKMHGCGCLLE_PCGAGKNFLLJ_OFFSET UNITYSDK_OFFSET(0xEAACC70)
#define CKMHGCGCLLE_PBFEEAJMMHB_OFFSET UNITYSDK_OFFSET(0xEAACDA0)

namespace offsets {
struct CKMHGCGCLLE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60806u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x18u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEAACBC0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xEAACBD0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xEAACC10u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xEAACE50u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xEAACEA0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_GetConfig = 0xEAACF00u;
    static constexpr int kSlot_GetConfig = 9;
    static constexpr ::std::uintptr_t kRva_PCGAGKNFLLJ = 0xEAACC70u;
    static constexpr ::std::uintptr_t kRva_PBFEEAJMMHB = 0xEAACDA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CKMHGCGCLLE_TypeDefinitionIndex = 60806u;
#pragma pack(push, 1)
class CKMHGCGCLLE : public ::GELIALJDFBL {
public:
    ::RPG::Client::RoadRashGameModifier_AddUltimateEnergyOnce* OFKGLJOAMLD; // 0x18
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::Client::RoadRashGameModifier_AddUltimateEnergyOnce*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEAACBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::Client::RoadRashGameModifier_AddUltimateEnergyOnce* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKMHGCGCLLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::Client::RoadRashGameModifier_AddUltimateEnergyOnce*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKMHGCGCLLE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xEAACBD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKMHGCGCLLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKMHGCGCLLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xEAACC10u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKMHGCGCLLE_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKMHGCGCLLE_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xEAACE50u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKMHGCGCLLE_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKMHGCGCLLE_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xEAACEA0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKMHGCGCLLE_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKMHGCGCLLE_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_GetConfig = ::RPG::GameCore::TaskConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_GetConfig { static constexpr ::std::uintptr_t rva = 0xEAACF00u; static constexpr int slot = 9; static constexpr ::std::string_view name = "GetConfig"; using Fn = Fn_GetConfig; };
    ::RPG::GameCore::TaskConfig* GetConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKMHGCGCLLE_GETCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TaskConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKMHGCGCLLE_GETCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::TaskConfig* CallVirtual_GetConfig() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::TaskConfig*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_PCGAGKNFLLJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PCGAGKNFLLJ { static constexpr ::std::uintptr_t rva = 0xEAACC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCGAGKNFLLJ"; using Fn = Fn_PCGAGKNFLLJ; };
    ::System::Void PCGAGKNFLLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKMHGCGCLLE_PCGAGKNFLLJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKMHGCGCLLE_PCGAGKNFLLJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PBFEEAJMMHB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PBFEEAJMMHB { static constexpr ::std::uintptr_t rva = 0xEAACDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBFEEAJMMHB"; using Fn = Fn_PBFEEAJMMHB; };
    ::System::Void PBFEEAJMMHB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKMHGCGCLLE_PBFEEAJMMHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKMHGCGCLLE_PBFEEAJMMHB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CKMHGCGCLLE) == 0x28, "CKMHGCGCLLE size mismatch");
static_assert(offsetof(CKMHGCGCLLE, OFKGLJOAMLD) == 0x18, "CKMHGCGCLLE.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(CKMHGCGCLLE, DDDNLILNMKA) == 0x20, "CKMHGCGCLLE.DDDNLILNMKA offset mismatch");
UNITYSDK_DIAG_POP
