#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define NLNGDGPHKCJ_CTOR_OFFSET UNITYSDK_OFFSET(0xCD13180)
#define NLNGDGPHKCJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCD13190)
#define NLNGDGPHKCJ_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCD13250)
#define NLNGDGPHKCJ_TICK_OFFSET UNITYSDK_OFFSET(0xCD135B0)
#define NLNGDGPHKCJ_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xCD13610)
#define NLNGDGPHKCJ_BHEIANKOOPN_OFFSET UNITYSDK_OFFSET(0xCD134F0)
#define NLNGDGPHKCJ_IDBIMHPJLOO_OFFSET UNITYSDK_OFFSET(0xCD13660)

namespace offsets {
struct NLNGDGPHKCJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61182u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x18u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD13180u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCD13190u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xCD13250u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_Tick = 0xCD135B0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xCD13610u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_BHEIANKOOPN = 0xCD134F0u;
    static constexpr ::std::uintptr_t kRva_IDBIMHPJLOO = 0xCD13660u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NLNGDGPHKCJ_TypeDefinitionIndex = 61182u;
#pragma pack(push, 1)
class NLNGDGPHKCJ : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
    ::RPG::GameCore::TriggerDrinkMakerBartendInMainMission* OFKGLJOAMLD; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TriggerDrinkMakerBartendInMainMission*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD13180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::TriggerDrinkMakerBartendInMainMission* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLNGDGPHKCJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TriggerDrinkMakerBartendInMainMission*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLNGDGPHKCJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCD13190u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLNGDGPHKCJ_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLNGDGPHKCJ_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xCD13250u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLNGDGPHKCJ_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLNGDGPHKCJ_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xCD135B0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLNGDGPHKCJ_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLNGDGPHKCJ_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xCD13610u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLNGDGPHKCJ_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLNGDGPHKCJ_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_BHEIANKOOPN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BHEIANKOOPN { static constexpr ::std::uintptr_t rva = 0xCD134F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHEIANKOOPN"; using Fn = Fn_BHEIANKOOPN; };
    ::System::Void BHEIANKOOPN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLNGDGPHKCJ_BHEIANKOOPN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLNGDGPHKCJ_BHEIANKOOPN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IDBIMHPJLOO = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IDBIMHPJLOO { static constexpr ::std::uintptr_t rva = 0xCD13660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDBIMHPJLOO"; using Fn = Fn_IDBIMHPJLOO; };
    ::System::Void IDBIMHPJLOO(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLNGDGPHKCJ_IDBIMHPJLOO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLNGDGPHKCJ_IDBIMHPJLOO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NLNGDGPHKCJ) == 0x28, "NLNGDGPHKCJ size mismatch");
static_assert(offsetof(NLNGDGPHKCJ, DDDNLILNMKA) == 0x18, "NLNGDGPHKCJ.DDDNLILNMKA offset mismatch");
static_assert(offsetof(NLNGDGPHKCJ, OFKGLJOAMLD) == 0x20, "NLNGDGPHKCJ.OFKGLJOAMLD offset mismatch");
UNITYSDK_DIAG_POP
