#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define JDMNOJLCIAI_CTOR_OFFSET UNITYSDK_OFFSET(0xC000230)
#define JDMNOJLCIAI_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC000240)
#define JDMNOJLCIAI_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC0002C0)
#define JDMNOJLCIAI_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC000570)
#define JDMNOJLCIAI_TICK_OFFSET UNITYSDK_OFFSET(0xC0005C0)
#define JDMNOJLCIAI_DHDOFJLPGDC_OFFSET UNITYSDK_OFFSET(0xC000420)
#define JDMNOJLCIAI_OALDKNMMFCD_OFFSET UNITYSDK_OFFSET(0xC000620)
#define JDMNOJLCIAI_IPKNOCPECCK_OFFSET UNITYSDK_OFFSET(0xC0006D0)

namespace offsets {
struct JDMNOJLCIAI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54542u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC000230u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC000240u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC0002C0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xC000570u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC0005C0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_DHDOFJLPGDC = 0xC000420u;
    static constexpr ::std::uintptr_t kRva_OALDKNMMFCD = 0xC000620u;
    static constexpr ::std::uintptr_t kRva_IPKNOCPECCK = 0xC0006D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JDMNOJLCIAI_TypeDefinitionIndex = 54542u;
#pragma pack(push, 1)
class JDMNOJLCIAI : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::AddFinishMissionData_PlayMessageAdaptive* OFKGLJOAMLD; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AddFinishMissionData_PlayMessageAdaptive*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC000230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::AddFinishMissionData_PlayMessageAdaptive* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDMNOJLCIAI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AddFinishMissionData_PlayMessageAdaptive*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDMNOJLCIAI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC000240u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDMNOJLCIAI_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDMNOJLCIAI_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC0002C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDMNOJLCIAI_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDMNOJLCIAI_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xC000570u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDMNOJLCIAI_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDMNOJLCIAI_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC0005C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDMNOJLCIAI_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDMNOJLCIAI_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_DHDOFJLPGDC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DHDOFJLPGDC { static constexpr ::std::uintptr_t rva = 0xC000420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHDOFJLPGDC"; using Fn = Fn_DHDOFJLPGDC; };
    ::System::Void DHDOFJLPGDC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDMNOJLCIAI_DHDOFJLPGDC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDMNOJLCIAI_DHDOFJLPGDC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OALDKNMMFCD = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OALDKNMMFCD { static constexpr ::std::uintptr_t rva = 0xC000620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OALDKNMMFCD"; using Fn = Fn_OALDKNMMFCD; };
    ::System::Void OALDKNMMFCD(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDMNOJLCIAI_OALDKNMMFCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDMNOJLCIAI_OALDKNMMFCD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IPKNOCPECCK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IPKNOCPECCK { static constexpr ::std::uintptr_t rva = 0xC0006D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPKNOCPECCK"; using Fn = Fn_IPKNOCPECCK; };
    ::System::Void IPKNOCPECCK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDMNOJLCIAI_IPKNOCPECCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDMNOJLCIAI_IPKNOCPECCK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JDMNOJLCIAI) == 0x20, "JDMNOJLCIAI size mismatch");
static_assert(offsetof(JDMNOJLCIAI, OFKGLJOAMLD) == 0x18, "JDMNOJLCIAI.OFKGLJOAMLD offset mismatch");
UNITYSDK_DIAG_POP
