#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define AMJKHOCLEGG_CTOR_OFFSET UNITYSDK_OFFSET(0x1709D710)
#define AMJKHOCLEGG_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1709D720)
#define AMJKHOCLEGG_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x1709D760)
#define AMJKHOCLEGG_ACOINIPGLFH_OFFSET UNITYSDK_OFFSET(0x1709D8A0)
#define AMJKHOCLEGG_JNKMHPNJOID_OFFSET UNITYSDK_OFFSET(0x1709D7D0)
#define AMJKHOCLEGG_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x1709E060)
#define AMJKHOCLEGG_TICK_OFFSET UNITYSDK_OFFSET(0x1709E0B0)
#define AMJKHOCLEGG_CNLOPPIFPFA_OFFSET UNITYSDK_OFFSET(0x1709DC20)

namespace offsets {
struct AMJKHOCLEGG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58782u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x18u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1709D710u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1709D720u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x1709D760u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_ACOINIPGLFH = 0x1709D8A0u;
    static constexpr ::std::uintptr_t kRva_JNKMHPNJOID = 0x1709D7D0u;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x1709E060u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x1709E0B0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_CNLOPPIFPFA = 0x1709DC20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AMJKHOCLEGG_TypeDefinitionIndex = 58782u;
#pragma pack(push, 1)
class AMJKHOCLEGG : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::SetTeamFormation* OFKGLJOAMLD; // 0x18
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetTeamFormation*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1709D710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::SetTeamFormation* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMJKHOCLEGG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetTeamFormation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMJKHOCLEGG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1709D720u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMJKHOCLEGG_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMJKHOCLEGG_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x1709D760u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMJKHOCLEGG_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMJKHOCLEGG_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_ACOINIPGLFH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ACOINIPGLFH { static constexpr ::std::uintptr_t rva = 0x1709D8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACOINIPGLFH"; using Fn = Fn_ACOINIPGLFH; };
    ::System::Void ACOINIPGLFH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMJKHOCLEGG_ACOINIPGLFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMJKHOCLEGG_ACOINIPGLFH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JNKMHPNJOID = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JNKMHPNJOID { static constexpr ::std::uintptr_t rva = 0x1709D7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNKMHPNJOID"; using Fn = Fn_JNKMHPNJOID; };
    ::System::Void JNKMHPNJOID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMJKHOCLEGG_JNKMHPNJOID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMJKHOCLEGG_JNKMHPNJOID_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x1709E060u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMJKHOCLEGG_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMJKHOCLEGG_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x1709E0B0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMJKHOCLEGG_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMJKHOCLEGG_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_CNLOPPIFPFA = ::System::Void (*)(void*, ::RPG::GameCore::TeamType, const ::MethodInfo*);
    struct Hook_CNLOPPIFPFA { static constexpr ::std::uintptr_t rva = 0x1709DC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNLOPPIFPFA"; using Fn = Fn_CNLOPPIFPFA; };
    ::System::Void CNLOPPIFPFA(::RPG::GameCore::TeamType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMJKHOCLEGG_CNLOPPIFPFA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TeamType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMJKHOCLEGG_CNLOPPIFPFA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AMJKHOCLEGG) == 0x28, "AMJKHOCLEGG size mismatch");
static_assert(offsetof(AMJKHOCLEGG, OFKGLJOAMLD) == 0x18, "AMJKHOCLEGG.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(AMJKHOCLEGG, DDDNLILNMKA) == 0x20, "AMJKHOCLEGG.DDDNLILNMKA offset mismatch");
UNITYSDK_DIAG_POP
