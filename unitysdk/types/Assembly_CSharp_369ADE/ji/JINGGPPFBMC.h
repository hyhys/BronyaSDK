#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define JINGGPPFBMC_CTOR_OFFSET UNITYSDK_OFFSET(0xC1082A0)
#define JINGGPPFBMC_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC108390)
#define JINGGPPFBMC_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC108580)
#define JINGGPPFBMC_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC108AC0)
#define JINGGPPFBMC_TICK_OFFSET UNITYSDK_OFFSET(0xC108BA0)
#define JINGGPPFBMC_LEBCFBEHNDK_OFFSET UNITYSDK_OFFSET(0xC108670)
#define JINGGPPFBMC_BKGCGEEDHDI_OFFSET UNITYSDK_OFFSET(0xC108C50)
#define JINGGPPFBMC_NIDHPKONFEI_OFFSET UNITYSDK_OFFSET(0xC108940)
#define JINGGPPFBMC_HBLGHOCOHAL_OFFSET UNITYSDK_OFFSET(0xC108E00)

namespace offsets {
struct JINGGPPFBMC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54972u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EFLMIIAAEGP = 0x18u;
    static constexpr ::std::size_t kField_IKNPCLDDCDI = 0x20u;
    static constexpr ::std::size_t kField_JOABCNLPPGI = 0x28u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x30u;
    static constexpr ::std::size_t kField_KPHGLEKEALH = 0x38u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1082A0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC108390u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC108580u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xC108AC0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC108BA0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_LEBCFBEHNDK = 0xC108670u;
    static constexpr ::std::uintptr_t kRva_BKGCGEEDHDI = 0xC108C50u;
    static constexpr ::std::uintptr_t kRva_NIDHPKONFEI = 0xC108940u;
    static constexpr ::std::uintptr_t kRva_HBLGHOCOHAL = 0xC108E00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JINGGPPFBMC_TypeDefinitionIndex = 54972u;
#pragma pack(push, 1)
class JINGGPPFBMC : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::SubMissionRow* EFLMIIAAEGP; // 0x18
    ::KFELGAIGHAP* IKNPCLDDCDI; // 0x20
    ::KFELGAIGHAP* JOABCNLPPGI; // 0x28
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x30
    ::KFELGAIGHAP* KPHGLEKEALH; // 0x38
    ::RPG::GameCore::ConsumeMissionItemPerformance* OFKGLJOAMLD; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ConsumeMissionItemPerformance*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1082A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ConsumeMissionItemPerformance* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JINGGPPFBMC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ConsumeMissionItemPerformance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JINGGPPFBMC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC108390u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JINGGPPFBMC_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JINGGPPFBMC_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC108580u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JINGGPPFBMC_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JINGGPPFBMC_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xC108AC0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JINGGPPFBMC_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JINGGPPFBMC_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC108BA0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JINGGPPFBMC_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JINGGPPFBMC_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_LEBCFBEHNDK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LEBCFBEHNDK { static constexpr ::std::uintptr_t rva = 0xC108670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEBCFBEHNDK"; using Fn = Fn_LEBCFBEHNDK; };
    ::System::Void LEBCFBEHNDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JINGGPPFBMC_LEBCFBEHNDK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JINGGPPFBMC_LEBCFBEHNDK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BKGCGEEDHDI = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BKGCGEEDHDI { static constexpr ::std::uintptr_t rva = 0xC108C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKGCGEEDHDI"; using Fn = Fn_BKGCGEEDHDI; };
    ::System::Void BKGCGEEDHDI(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JINGGPPFBMC_BKGCGEEDHDI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JINGGPPFBMC_BKGCGEEDHDI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NIDHPKONFEI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NIDHPKONFEI { static constexpr ::std::uintptr_t rva = 0xC108940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIDHPKONFEI"; using Fn = Fn_NIDHPKONFEI; };
    ::System::Void NIDHPKONFEI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JINGGPPFBMC_NIDHPKONFEI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JINGGPPFBMC_NIDHPKONFEI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HBLGHOCOHAL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HBLGHOCOHAL { static constexpr ::std::uintptr_t rva = 0xC108E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBLGHOCOHAL"; using Fn = Fn_HBLGHOCOHAL; };
    ::System::Void HBLGHOCOHAL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JINGGPPFBMC_HBLGHOCOHAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JINGGPPFBMC_HBLGHOCOHAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JINGGPPFBMC) == 0x48, "JINGGPPFBMC size mismatch");
static_assert(offsetof(JINGGPPFBMC, EFLMIIAAEGP) == 0x18, "JINGGPPFBMC.EFLMIIAAEGP offset mismatch");
static_assert(offsetof(JINGGPPFBMC, IKNPCLDDCDI) == 0x20, "JINGGPPFBMC.IKNPCLDDCDI offset mismatch");
static_assert(offsetof(JINGGPPFBMC, JOABCNLPPGI) == 0x28, "JINGGPPFBMC.JOABCNLPPGI offset mismatch");
static_assert(offsetof(JINGGPPFBMC, DDDNLILNMKA) == 0x30, "JINGGPPFBMC.DDDNLILNMKA offset mismatch");
static_assert(offsetof(JINGGPPFBMC, KPHGLEKEALH) == 0x38, "JINGGPPFBMC.KPHGLEKEALH offset mismatch");
static_assert(offsetof(JINGGPPFBMC, OFKGLJOAMLD) == 0x40, "JINGGPPFBMC.OFKGLJOAMLD offset mismatch");
UNITYSDK_DIAG_POP
