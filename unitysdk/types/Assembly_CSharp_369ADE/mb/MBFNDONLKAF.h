#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define MBFNDONLKAF_CTOR_OFFSET UNITYSDK_OFFSET(0xC882D00)
#define MBFNDONLKAF_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC882D10)
#define MBFNDONLKAF_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC882E80)
#define MBFNDONLKAF_TICK_OFFSET UNITYSDK_OFFSET(0xC882ED0)
#define MBFNDONLKAF_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC882F30)
#define MBFNDONLKAF_NIIJDKJLMJD_OFFSET UNITYSDK_OFFSET(0xC882FF0)
#define MBFNDONLKAF_FEDEMHPFPLO_OFFSET UNITYSDK_OFFSET(0xC882D60)
#define MBFNDONLKAF_BPEAAOINNBL_OFFSET UNITYSDK_OFFSET(0xC883050)

namespace offsets {
struct MBFNDONLKAF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61194u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x18u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC882D00u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC882D10u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xC882E80u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC882ED0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC882F30u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_NIIJDKJLMJD = 0xC882FF0u;
    static constexpr ::std::uintptr_t kRva_FEDEMHPFPLO = 0xC882D60u;
    static constexpr ::std::uintptr_t kRva_BPEAAOINNBL = 0xC883050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MBFNDONLKAF_TypeDefinitionIndex = 61194u;
#pragma pack(push, 1)
class MBFNDONLKAF : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TriggerLeaveChessRogue* OFKGLJOAMLD; // 0x18
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TriggerLeaveChessRogue*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC882D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::TriggerLeaveChessRogue* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBFNDONLKAF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TriggerLeaveChessRogue*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBFNDONLKAF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC882D10u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBFNDONLKAF_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBFNDONLKAF_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xC882E80u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBFNDONLKAF_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBFNDONLKAF_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC882ED0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBFNDONLKAF_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBFNDONLKAF_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC882F30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBFNDONLKAF_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBFNDONLKAF_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_NIIJDKJLMJD = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NIIJDKJLMJD { static constexpr ::std::uintptr_t rva = 0xC882FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIIJDKJLMJD"; using Fn = Fn_NIIJDKJLMJD; };
    ::System::Void NIIJDKJLMJD(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBFNDONLKAF_NIIJDKJLMJD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBFNDONLKAF_NIIJDKJLMJD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FEDEMHPFPLO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FEDEMHPFPLO { static constexpr ::std::uintptr_t rva = 0xC882D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEDEMHPFPLO"; using Fn = Fn_FEDEMHPFPLO; };
    ::System::Void FEDEMHPFPLO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBFNDONLKAF_FEDEMHPFPLO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBFNDONLKAF_FEDEMHPFPLO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPEAAOINNBL = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BPEAAOINNBL { static constexpr ::std::uintptr_t rva = 0xC883050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPEAAOINNBL"; using Fn = Fn_BPEAAOINNBL; };
    ::System::Void BPEAAOINNBL(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBFNDONLKAF_BPEAAOINNBL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBFNDONLKAF_BPEAAOINNBL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MBFNDONLKAF) == 0x28, "MBFNDONLKAF size mismatch");
static_assert(offsetof(MBFNDONLKAF, OFKGLJOAMLD) == 0x18, "MBFNDONLKAF.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(MBFNDONLKAF, DDDNLILNMKA) == 0x20, "MBFNDONLKAF.DDDNLILNMKA offset mismatch");
UNITYSDK_DIAG_POP
