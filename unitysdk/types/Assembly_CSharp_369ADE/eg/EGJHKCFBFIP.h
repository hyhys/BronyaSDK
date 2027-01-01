#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define EGJHKCFBFIP_CTOR_OFFSET UNITYSDK_OFFSET(0x16BE9910)
#define EGJHKCFBFIP_DISPOSE_OFFSET UNITYSDK_OFFSET(0x16BE9920)
#define EGJHKCFBFIP_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x16BE9960)
#define EGJHKCFBFIP_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x16BE9C10)
#define EGJHKCFBFIP_TICK_OFFSET UNITYSDK_OFFSET(0x16BE9C60)
#define EGJHKCFBFIP_DHDOFJLPGDC_OFFSET UNITYSDK_OFFSET(0x16BE9AD0)
#define EGJHKCFBFIP_OALDKNMMFCD_OFFSET UNITYSDK_OFFSET(0x16BE9CC0)
#define EGJHKCFBFIP_IPKNOCPECCK_OFFSET UNITYSDK_OFFSET(0x16BE9D90)

namespace offsets {
struct EGJHKCFBFIP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54538u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x18u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16BE9910u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x16BE9920u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x16BE9960u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x16BE9C10u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x16BE9C60u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_DHDOFJLPGDC = 0x16BE9AD0u;
    static constexpr ::std::uintptr_t kRva_OALDKNMMFCD = 0x16BE9CC0u;
    static constexpr ::std::uintptr_t kRva_IPKNOCPECCK = 0x16BE9D90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EGJHKCFBFIP_TypeDefinitionIndex = 54538u;
#pragma pack(push, 1)
class EGJHKCFBFIP : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::AddFinishMissionData_PlayMessage* OFKGLJOAMLD; // 0x18
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AddFinishMissionData_PlayMessage*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16BE9910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::AddFinishMissionData_PlayMessage* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGJHKCFBFIP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AddFinishMissionData_PlayMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGJHKCFBFIP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x16BE9920u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGJHKCFBFIP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGJHKCFBFIP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x16BE9960u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGJHKCFBFIP_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGJHKCFBFIP_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x16BE9C10u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGJHKCFBFIP_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGJHKCFBFIP_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x16BE9C60u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGJHKCFBFIP_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGJHKCFBFIP_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_DHDOFJLPGDC = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DHDOFJLPGDC { static constexpr ::std::uintptr_t rva = 0x16BE9AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHDOFJLPGDC"; using Fn = Fn_DHDOFJLPGDC; };
    ::System::Void DHDOFJLPGDC(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGJHKCFBFIP_DHDOFJLPGDC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGJHKCFBFIP_DHDOFJLPGDC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OALDKNMMFCD = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OALDKNMMFCD { static constexpr ::std::uintptr_t rva = 0x16BE9CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OALDKNMMFCD"; using Fn = Fn_OALDKNMMFCD; };
    ::System::Void OALDKNMMFCD(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGJHKCFBFIP_OALDKNMMFCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGJHKCFBFIP_OALDKNMMFCD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IPKNOCPECCK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IPKNOCPECCK { static constexpr ::std::uintptr_t rva = 0x16BE9D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPKNOCPECCK"; using Fn = Fn_IPKNOCPECCK; };
    ::System::Void IPKNOCPECCK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGJHKCFBFIP_IPKNOCPECCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGJHKCFBFIP_IPKNOCPECCK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EGJHKCFBFIP) == 0x28, "EGJHKCFBFIP size mismatch");
static_assert(offsetof(EGJHKCFBFIP, OFKGLJOAMLD) == 0x18, "EGJHKCFBFIP.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(EGJHKCFBFIP, DDDNLILNMKA) == 0x20, "EGJHKCFBFIP.DDDNLILNMKA offset mismatch");
UNITYSDK_DIAG_POP
