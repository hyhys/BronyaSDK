#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/th/ThreadTaskType.h"

#define DJDBDBIIBNM_CTOR_OFFSET UNITYSDK_OFFSET(0x11017380)
#define DJDBDBIIBNM_EMPLLOGIDLL_OFFSET UNITYSDK_OFFSET(0x11017460)
#define DJDBDBIIBNM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x11017700)
#define DJDBDBIIBNM_LHOGKMNEGGP_OFFSET UNITYSDK_OFFSET(0x11017750)
#define DJDBDBIIBNM_COLLECT_OFFSET UNITYSDK_OFFSET(0x11017790)
#define DJDBDBIIBNM_FLUSH_OFFSET UNITYSDK_OFFSET(0x11017820)
#define DJDBDBIIBNM_ONENABLE_OFFSET UNITYSDK_OFFSET(0x11017890)
#define DJDBDBIIBNM_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x110178D0)
#define DJDBDBIIBNM_KGGEGKEHAJB_OFFSET UNITYSDK_OFFSET(0x110174C0)
#define DJDBDBIIBNM_IIFINBAGBDG_OFFSET UNITYSDK_OFFSET(0x11017400)
#define DJDBDBIIBNM_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0x11017910)
#define DJDBDBIIBNM_SET_CONFIG_OFFSET UNITYSDK_OFFSET(0x11017920)

namespace offsets {
struct DJDBDBIIBNM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74282u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MCCFHEPLEGM = 0x30u;
    static constexpr ::std::size_t kField_m_Config_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_MMGDBGOIJEC = 0x40u;
    static constexpr ::std::size_t kField_CLGLOGJNKOI = 0x48u;
    static constexpr ::std::size_t kField_EEBHGENEICK = 0x50u;
    static constexpr ::std::size_t kField_DNOOKOOHLIA = 0x58u;
    static constexpr ::std::size_t kField_DFGJNFPLKGG = 0x60u;
    static constexpr ::std::size_t kField_ADBKFDIGBOO = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x11017380u;
    static constexpr ::std::uintptr_t kRva_EMPLLOGIDLL = 0x11017460u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x11017700u;
    static constexpr int kSlot_Dispose = 20;
    static constexpr ::std::uintptr_t kRva_LHOGKMNEGGP = 0x11017750u;
    static constexpr ::std::uintptr_t kRva_Collect = 0x11017790u;
    static constexpr int kSlot_Collect = 21;
    static constexpr ::std::uintptr_t kRva_Flush = 0x11017820u;
    static constexpr int kSlot_Flush = 23;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x11017890u;
    static constexpr int kSlot_OnEnable = 24;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x110178D0u;
    static constexpr int kSlot_OnDisable = 25;
    static constexpr ::std::uintptr_t kRva_KGGEGKEHAJB = 0x110174C0u;
    static constexpr ::std::uintptr_t kRva_IIFINBAGBDG = 0x11017400u;
    static constexpr ::std::uintptr_t kRva_get_Config = 0x11017910u;
    static constexpr ::std::uintptr_t kRva_set_Config = 0x11017920u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DJDBDBIIBNM_TypeDefinitionIndex = 74282u;
#pragma pack(push, 1)
class DJDBDBIIBNM : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::Il2CppList<::UnityEngine::Transform*>* MCCFHEPLEGM; // 0x30
    ::RPG::GameCore::ThreadTaskConfig* m_Config_k_u_BackingField; // 0x38
    ::UnityChan::SpringManager* MMGDBGOIJEC; // 0x40
    ::BCKLNJEBKLK* CLGLOGJNKOI; // 0x48
    ::Il2CppList<::UnityEngine::Transform*>* EEBHGENEICK; // 0x50
    ::OKIPLLDOPCA* DNOOKOOHLIA; // 0x58
    ::Il2CppList<::UnityChan::SpringCollider*>* DFGJNFPLKGG; // 0x60
    ::RPG::GameCore::ThreadTaskType ADBKFDIGBOO; // 0x68
    ::std::uint8_t _tail_pad_0x6C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x11017380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJDBDBIIBNM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJDBDBIIBNM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EMPLLOGIDLL = ::System::Void (*)(void*, ::UnityChan::SpringManager*, ::BCKLNJEBKLK*, const ::MethodInfo*);
    struct Hook_EMPLLOGIDLL { static constexpr ::std::uintptr_t rva = 0x11017460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMPLLOGIDLL"; using Fn = Fn_EMPLLOGIDLL; };
    ::System::Void EMPLLOGIDLL(::UnityChan::SpringManager* a1, ::BCKLNJEBKLK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJDBDBIIBNM_EMPLLOGIDLL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityChan::SpringManager*, ::BCKLNJEBKLK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJDBDBIIBNM_EMPLLOGIDLL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x11017700u; static constexpr int slot = 20; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJDBDBIIBNM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJDBDBIIBNM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_LHOGKMNEGGP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LHOGKMNEGGP { static constexpr ::std::uintptr_t rva = 0x11017750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHOGKMNEGGP"; using Fn = Fn_LHOGKMNEGGP; };
    ::System::Void LHOGKMNEGGP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJDBDBIIBNM_LHOGKMNEGGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJDBDBIIBNM_LHOGKMNEGGP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Collect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Collect { static constexpr ::std::uintptr_t rva = 0x11017790u; static constexpr int slot = 21; static constexpr ::std::string_view name = "Collect"; using Fn = Fn_Collect; };
    ::System::Void Collect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJDBDBIIBNM_COLLECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJDBDBIIBNM_COLLECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Collect() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_Flush = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Flush { static constexpr ::std::uintptr_t rva = 0x11017820u; static constexpr int slot = 23; static constexpr ::std::string_view name = "Flush"; using Fn = Fn_Flush; };
    ::System::Void Flush(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJDBDBIIBNM_FLUSH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJDBDBIIBNM_FLUSH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Flush() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x11017890u; static constexpr int slot = 24; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJDBDBIIBNM_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJDBDBIIBNM_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x110178D0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJDBDBIIBNM_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJDBDBIIBNM_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDisable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_KGGEGKEHAJB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KGGEGKEHAJB { static constexpr ::std::uintptr_t rva = 0x110174C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGGEGKEHAJB"; using Fn = Fn_KGGEGKEHAJB; };
    ::System::Void KGGEGKEHAJB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJDBDBIIBNM_KGGEGKEHAJB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJDBDBIIBNM_KGGEGKEHAJB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IIFINBAGBDG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IIFINBAGBDG { static constexpr ::std::uintptr_t rva = 0x11017400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIFINBAGBDG"; using Fn = Fn_IIFINBAGBDG; };
    ::System::Void IIFINBAGBDG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJDBDBIIBNM_IIFINBAGBDG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJDBDBIIBNM_IIFINBAGBDG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Config = ::RPG::GameCore::ThreadTaskConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Config { static constexpr ::std::uintptr_t rva = 0x11017910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Config"; using Fn = Fn_get_Config; };
    ::RPG::GameCore::ThreadTaskConfig* get_Config(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJDBDBIIBNM_GET_CONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ThreadTaskConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJDBDBIIBNM_GET_CONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Config = ::System::Void (*)(void*, ::RPG::GameCore::ThreadTaskConfig*, const ::MethodInfo*);
    struct Hook_set_Config { static constexpr ::std::uintptr_t rva = 0x11017920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Config"; using Fn = Fn_set_Config; };
    ::System::Void set_Config(::RPG::GameCore::ThreadTaskConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJDBDBIIBNM_SET_CONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ThreadTaskConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJDBDBIIBNM_SET_CONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DJDBDBIIBNM) == 0x70, "DJDBDBIIBNM size mismatch");
static_assert(offsetof(DJDBDBIIBNM, MCCFHEPLEGM) == 0x30, "DJDBDBIIBNM.MCCFHEPLEGM offset mismatch");
static_assert(offsetof(DJDBDBIIBNM, m_Config_k_u_BackingField) == 0x38, "DJDBDBIIBNM.m_Config_k_u_BackingField offset mismatch");
static_assert(offsetof(DJDBDBIIBNM, MMGDBGOIJEC) == 0x40, "DJDBDBIIBNM.MMGDBGOIJEC offset mismatch");
static_assert(offsetof(DJDBDBIIBNM, CLGLOGJNKOI) == 0x48, "DJDBDBIIBNM.CLGLOGJNKOI offset mismatch");
static_assert(offsetof(DJDBDBIIBNM, EEBHGENEICK) == 0x50, "DJDBDBIIBNM.EEBHGENEICK offset mismatch");
static_assert(offsetof(DJDBDBIIBNM, DNOOKOOHLIA) == 0x58, "DJDBDBIIBNM.DNOOKOOHLIA offset mismatch");
static_assert(offsetof(DJDBDBIIBNM, DFGJNFPLKGG) == 0x60, "DJDBDBIIBNM.DFGJNFPLKGG offset mismatch");
static_assert(offsetof(DJDBDBIIBNM, ADBKFDIGBOO) == 0x68, "DJDBDBIIBNM.ADBKFDIGBOO offset mismatch");
UNITYSDK_DIAG_POP
