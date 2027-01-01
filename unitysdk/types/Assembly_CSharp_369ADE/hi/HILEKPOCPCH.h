#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define HILEKPOCPCH_CTOR_OFFSET UNITYSDK_OFFSET(0x177C0D00)
#define HILEKPOCPCH_DISPOSE_OFFSET UNITYSDK_OFFSET(0x177C0DF0)
#define HILEKPOCPCH_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x177C0FC0)
#define HILEKPOCPCH_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x177C1560)
#define HILEKPOCPCH_TICK_OFFSET UNITYSDK_OFFSET(0x177C1640)
#define HILEKPOCPCH_KEAMOLIEKBE_OFFSET UNITYSDK_OFFSET(0x177C16F0)
#define HILEKPOCPCH_OMOJNFEMELN_OFFSET UNITYSDK_OFFSET(0x177C17D0)
#define HILEKPOCPCH_LEBCFBEHNDK_OFFSET UNITYSDK_OFFSET(0x177C10B0)
#define HILEKPOCPCH_HOPBLCDGFIN_OFFSET UNITYSDK_OFFSET(0x177C1A50)
#define HILEKPOCPCH_GDJCOKGKIGA_OFFSET UNITYSDK_OFFSET(0x177C1950)
#define HILEKPOCPCH_BKGCGEEDHDI_OFFSET UNITYSDK_OFFSET(0x177C1AC0)
#define HILEKPOCPCH_NIDHPKONFEI_OFFSET UNITYSDK_OFFSET(0x177C1430)
#define HILEKPOCPCH_HBLGHOCOHAL_OFFSET UNITYSDK_OFFSET(0x177C1C30)

namespace offsets {
struct HILEKPOCPCH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54537u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IKNPCLDDCDI = 0x18u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x20u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x28u;
    static constexpr ::std::size_t kField_KPHGLEKEALH = 0x30u;
    static constexpr ::std::size_t kField_EFLMIIAAEGP = 0x38u;
    static constexpr ::std::size_t kField_JOABCNLPPGI = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x177C0D00u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x177C0DF0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x177C0FC0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x177C1560u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x177C1640u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_KEAMOLIEKBE = 0x177C16F0u;
    static constexpr ::std::uintptr_t kRva_OMOJNFEMELN = 0x177C17D0u;
    static constexpr ::std::uintptr_t kRva_LEBCFBEHNDK = 0x177C10B0u;
    static constexpr ::std::uintptr_t kRva_HOPBLCDGFIN = 0x177C1A50u;
    static constexpr ::std::uintptr_t kRva_GDJCOKGKIGA = 0x177C1950u;
    static constexpr ::std::uintptr_t kRva_BKGCGEEDHDI = 0x177C1AC0u;
    static constexpr ::std::uintptr_t kRva_NIDHPKONFEI = 0x177C1430u;
    static constexpr ::std::uintptr_t kRva_HBLGHOCOHAL = 0x177C1C30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HILEKPOCPCH_TypeDefinitionIndex = 54537u;
#pragma pack(push, 1)
class HILEKPOCPCH : public ::GELIALJDFBL {
public:
    ::KFELGAIGHAP* IKNPCLDDCDI; // 0x18
    ::RPG::GameCore::AddFinishMissionData_ConsumeItem* OFKGLJOAMLD; // 0x20
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x28
    ::KFELGAIGHAP* KPHGLEKEALH; // 0x30
    ::RPG::GameCore::SubMissionRow* EFLMIIAAEGP; // 0x38
    ::KFELGAIGHAP* JOABCNLPPGI; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AddFinishMissionData_ConsumeItem*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x177C0D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::AddFinishMissionData_ConsumeItem* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HILEKPOCPCH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AddFinishMissionData_ConsumeItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HILEKPOCPCH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x177C0DF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HILEKPOCPCH_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HILEKPOCPCH_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x177C0FC0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HILEKPOCPCH_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HILEKPOCPCH_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x177C1560u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HILEKPOCPCH_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HILEKPOCPCH_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x177C1640u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HILEKPOCPCH_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HILEKPOCPCH_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_KEAMOLIEKBE = ::Il2CppArray<::RPG::GameCore::MissionItemConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_KEAMOLIEKBE { static constexpr ::std::uintptr_t rva = 0x177C16F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KEAMOLIEKBE"; using Fn = Fn_KEAMOLIEKBE; };
    ::Il2CppArray<::RPG::GameCore::MissionItemConfig*>* KEAMOLIEKBE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HILEKPOCPCH_KEAMOLIEKBE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::MissionItemConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HILEKPOCPCH_KEAMOLIEKBE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OMOJNFEMELN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OMOJNFEMELN { static constexpr ::std::uintptr_t rva = 0x177C17D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMOJNFEMELN"; using Fn = Fn_OMOJNFEMELN; };
    ::System::Boolean OMOJNFEMELN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HILEKPOCPCH_OMOJNFEMELN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HILEKPOCPCH_OMOJNFEMELN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LEBCFBEHNDK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LEBCFBEHNDK { static constexpr ::std::uintptr_t rva = 0x177C10B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEBCFBEHNDK"; using Fn = Fn_LEBCFBEHNDK; };
    ::System::Void LEBCFBEHNDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HILEKPOCPCH_LEBCFBEHNDK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HILEKPOCPCH_LEBCFBEHNDK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HOPBLCDGFIN = ::System::Void (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_HOPBLCDGFIN { static constexpr ::std::uintptr_t rva = 0x177C1A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOPBLCDGFIN"; using Fn = Fn_HOPBLCDGFIN; };
    ::System::Void HOPBLCDGFIN(::Il2CppArray<::Il2CppObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HILEKPOCPCH_HOPBLCDGFIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HILEKPOCPCH_HOPBLCDGFIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GDJCOKGKIGA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GDJCOKGKIGA { static constexpr ::std::uintptr_t rva = 0x177C1950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GDJCOKGKIGA"; using Fn = Fn_GDJCOKGKIGA; };
    ::System::Void GDJCOKGKIGA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HILEKPOCPCH_GDJCOKGKIGA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HILEKPOCPCH_GDJCOKGKIGA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BKGCGEEDHDI = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BKGCGEEDHDI { static constexpr ::std::uintptr_t rva = 0x177C1AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKGCGEEDHDI"; using Fn = Fn_BKGCGEEDHDI; };
    ::System::Void BKGCGEEDHDI(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HILEKPOCPCH_BKGCGEEDHDI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HILEKPOCPCH_BKGCGEEDHDI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NIDHPKONFEI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NIDHPKONFEI { static constexpr ::std::uintptr_t rva = 0x177C1430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIDHPKONFEI"; using Fn = Fn_NIDHPKONFEI; };
    ::System::Void NIDHPKONFEI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HILEKPOCPCH_NIDHPKONFEI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HILEKPOCPCH_NIDHPKONFEI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HBLGHOCOHAL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HBLGHOCOHAL { static constexpr ::std::uintptr_t rva = 0x177C1C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBLGHOCOHAL"; using Fn = Fn_HBLGHOCOHAL; };
    ::System::Void HBLGHOCOHAL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HILEKPOCPCH_HBLGHOCOHAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HILEKPOCPCH_HBLGHOCOHAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HILEKPOCPCH) == 0x48, "HILEKPOCPCH size mismatch");
static_assert(offsetof(HILEKPOCPCH, IKNPCLDDCDI) == 0x18, "HILEKPOCPCH.IKNPCLDDCDI offset mismatch");
static_assert(offsetof(HILEKPOCPCH, OFKGLJOAMLD) == 0x20, "HILEKPOCPCH.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(HILEKPOCPCH, DDDNLILNMKA) == 0x28, "HILEKPOCPCH.DDDNLILNMKA offset mismatch");
static_assert(offsetof(HILEKPOCPCH, KPHGLEKEALH) == 0x30, "HILEKPOCPCH.KPHGLEKEALH offset mismatch");
static_assert(offsetof(HILEKPOCPCH, EFLMIIAAEGP) == 0x38, "HILEKPOCPCH.EFLMIIAAEGP offset mismatch");
static_assert(offsetof(HILEKPOCPCH, JOABCNLPPGI) == 0x40, "HILEKPOCPCH.JOABCNLPPGI offset mismatch");
UNITYSDK_DIAG_POP
