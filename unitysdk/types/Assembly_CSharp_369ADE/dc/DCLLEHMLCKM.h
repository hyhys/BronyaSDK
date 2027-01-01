#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define DCLLEHMLCKM_CTOR_OFFSET UNITYSDK_OFFSET(0xF870ED0)
#define DCLLEHMLCKM_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xF870EE0)
#define DCLLEHMLCKM_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xF871250)
#define DCLLEHMLCKM_TICK_OFFSET UNITYSDK_OFFSET(0xF8712A0)
#define DCLLEHMLCKM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF871300)
#define DCLLEHMLCKM_NIIJDKJLMJD_OFFSET UNITYSDK_OFFSET(0xF8713C0)
#define DCLLEHMLCKM_FEDEMHPFPLO_OFFSET UNITYSDK_OFFSET(0xF871130)
#define DCLLEHMLCKM_BPEAAOINNBL_OFFSET UNITYSDK_OFFSET(0xF871420)

namespace offsets {
struct DCLLEHMLCKM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60854u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x18u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF870ED0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xF870EE0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xF871250u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xF8712A0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF871300u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_NIIJDKJLMJD = 0xF8713C0u;
    static constexpr ::std::uintptr_t kRva_FEDEMHPFPLO = 0xF871130u;
    static constexpr ::std::uintptr_t kRva_BPEAAOINNBL = 0xF871420u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DCLLEHMLCKM_TypeDefinitionIndex = 60854u;
#pragma pack(push, 1)
class DCLLEHMLCKM : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::RogueFinish* OFKGLJOAMLD; // 0x18
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::RogueFinish*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF870ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::RogueFinish* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCLLEHMLCKM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::RogueFinish*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCLLEHMLCKM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xF870EE0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCLLEHMLCKM_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCLLEHMLCKM_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xF871250u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCLLEHMLCKM_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCLLEHMLCKM_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xF8712A0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCLLEHMLCKM_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCLLEHMLCKM_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF871300u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCLLEHMLCKM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCLLEHMLCKM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_NIIJDKJLMJD = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NIIJDKJLMJD { static constexpr ::std::uintptr_t rva = 0xF8713C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIIJDKJLMJD"; using Fn = Fn_NIIJDKJLMJD; };
    ::System::Void NIIJDKJLMJD(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCLLEHMLCKM_NIIJDKJLMJD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCLLEHMLCKM_NIIJDKJLMJD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FEDEMHPFPLO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FEDEMHPFPLO { static constexpr ::std::uintptr_t rva = 0xF871130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEDEMHPFPLO"; using Fn = Fn_FEDEMHPFPLO; };
    ::System::Void FEDEMHPFPLO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCLLEHMLCKM_FEDEMHPFPLO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCLLEHMLCKM_FEDEMHPFPLO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPEAAOINNBL = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BPEAAOINNBL { static constexpr ::std::uintptr_t rva = 0xF871420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPEAAOINNBL"; using Fn = Fn_BPEAAOINNBL; };
    ::System::Void BPEAAOINNBL(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCLLEHMLCKM_BPEAAOINNBL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCLLEHMLCKM_BPEAAOINNBL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DCLLEHMLCKM) == 0x28, "DCLLEHMLCKM size mismatch");
static_assert(offsetof(DCLLEHMLCKM, OFKGLJOAMLD) == 0x18, "DCLLEHMLCKM.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(DCLLEHMLCKM, DDDNLILNMKA) == 0x20, "DCLLEHMLCKM.DDDNLILNMKA offset mismatch");
UNITYSDK_DIAG_POP
