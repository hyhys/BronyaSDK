#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define GEELJHLDJOE_CTOR_OFFSET UNITYSDK_OFFSET(0x17459370)
#define GEELJHLDJOE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17459380)
#define GEELJHLDJOE_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x17459440)
#define GEELJHLDJOE_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x174598F0)
#define GEELJHLDJOE_TICK_OFFSET UNITYSDK_OFFSET(0x17459940)
#define GEELJHLDJOE_ONFINISHIMMEDIATELYINPERFORMANCE_OFFSET UNITYSDK_OFFSET(0x174599A0)
#define GEELJHLDJOE_PFEODCIJKPH_OFFSET UNITYSDK_OFFSET(0x17459A00)
#define GEELJHLDJOE_LLDKMAMCNIA_OFFSET UNITYSDK_OFFSET(0x17459AC0)
#define GEELJHLDJOE_JHMJNGHAKBF_OFFSET UNITYSDK_OFFSET(0x174597F0)

namespace offsets {
struct GEELJHLDJOE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60664u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IJMGEMMNNPI = 0x18u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x20u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17459370u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17459380u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x17459440u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x174598F0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x17459940u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnFinishImmediatelyInPerformance = 0x174599A0u;
    static constexpr int kSlot_OnFinishImmediatelyInPerformance = 10;
    static constexpr ::std::uintptr_t kRva_PFEODCIJKPH = 0x17459A00u;
    static constexpr ::std::uintptr_t kRva_LLDKMAMCNIA = 0x17459AC0u;
    static constexpr ::std::uintptr_t kRva_JHMJNGHAKBF = 0x174597F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GEELJHLDJOE_TypeDefinitionIndex = 60664u;
#pragma pack(push, 1)
class GEELJHLDJOE : public ::GELIALJDFBL {
public:
    ::System::String* IJMGEMMNNPI; // 0x18
    ::RPG::GameCore::PlayNPCSingleBubbleTalk* OFKGLJOAMLD; // 0x20
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PlayNPCSingleBubbleTalk*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17459370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::PlayNPCSingleBubbleTalk* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEELJHLDJOE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PlayNPCSingleBubbleTalk*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEELJHLDJOE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17459380u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEELJHLDJOE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEELJHLDJOE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x17459440u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEELJHLDJOE_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEELJHLDJOE_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x174598F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEELJHLDJOE_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEELJHLDJOE_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x17459940u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEELJHLDJOE_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEELJHLDJOE_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnFinishImmediatelyInPerformance = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_OnFinishImmediatelyInPerformance { static constexpr ::std::uintptr_t rva = 0x174599A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OnFinishImmediatelyInPerformance"; using Fn = Fn_OnFinishImmediatelyInPerformance; };
    ::System::Void OnFinishImmediatelyInPerformance(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEELJHLDJOE_ONFINISHIMMEDIATELYINPERFORMANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEELJHLDJOE_ONFINISHIMMEDIATELYINPERFORMANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnFinishImmediatelyInPerformance(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_PFEODCIJKPH = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PFEODCIJKPH { static constexpr ::std::uintptr_t rva = 0x17459A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFEODCIJKPH"; using Fn = Fn_PFEODCIJKPH; };
    ::System::Void PFEODCIJKPH(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEELJHLDJOE_PFEODCIJKPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEELJHLDJOE_PFEODCIJKPH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LLDKMAMCNIA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LLDKMAMCNIA { static constexpr ::std::uintptr_t rva = 0x17459AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLDKMAMCNIA"; using Fn = Fn_LLDKMAMCNIA; };
    ::System::Void LLDKMAMCNIA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEELJHLDJOE_LLDKMAMCNIA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEELJHLDJOE_LLDKMAMCNIA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JHMJNGHAKBF = ::System::Void (*)(void*, ::RPG::GameCore::BubbleTalkInfo*, const ::MethodInfo*);
    struct Hook_JHMJNGHAKBF { static constexpr ::std::uintptr_t rva = 0x174597F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHMJNGHAKBF"; using Fn = Fn_JHMJNGHAKBF; };
    ::System::Void JHMJNGHAKBF(::RPG::GameCore::BubbleTalkInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEELJHLDJOE_JHMJNGHAKBF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BubbleTalkInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEELJHLDJOE_JHMJNGHAKBF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GEELJHLDJOE) == 0x30, "GEELJHLDJOE size mismatch");
static_assert(offsetof(GEELJHLDJOE, IJMGEMMNNPI) == 0x18, "GEELJHLDJOE.IJMGEMMNNPI offset mismatch");
static_assert(offsetof(GEELJHLDJOE, OFKGLJOAMLD) == 0x20, "GEELJHLDJOE.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(GEELJHLDJOE, DDDNLILNMKA) == 0x28, "GEELJHLDJOE.DDDNLILNMKA offset mismatch");
UNITYSDK_DIAG_POP
