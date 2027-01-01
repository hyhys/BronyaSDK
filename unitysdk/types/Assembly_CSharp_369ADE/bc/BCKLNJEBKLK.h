#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/th/ThreadTaskType.h"

#define BCKLNJEBKLK_CTOR_OFFSET UNITYSDK_OFFSET(0xBB103B0)
#define BCKLNJEBKLK_GNDIAAIKIIN_OFFSET UNITYSDK_OFFSET(0xBB10550)
#define BCKLNJEBKLK_OBJLILINFGN_OFFSET UNITYSDK_OFFSET(0xBB105D0)
#define BCKLNJEBKLK_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBB10670)
#define BCKLNJEBKLK_ONENABLE_OFFSET UNITYSDK_OFFSET(0xBB106D0)
#define BCKLNJEBKLK_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xBB10710)
#define BCKLNJEBKLK_LHOGKMNEGGP_OFFSET UNITYSDK_OFFSET(0xBB10750)
#define BCKLNJEBKLK_COLLECT_OFFSET UNITYSDK_OFFSET(0xBB10790)
#define BCKLNJEBKLK_FLUSH_OFFSET UNITYSDK_OFFSET(0xBB10830)
#define BCKLNJEBKLK_IACLEPIECDI_OFFSET UNITYSDK_OFFSET(0xBB10930)
#define BCKLNJEBKLK_KEFGLLPDHLK_OFFSET UNITYSDK_OFFSET(0xBB10480)
#define BCKLNJEBKLK_GFGONBPODFK_OFFSET UNITYSDK_OFFSET(0xBB10A00)
#define BCKLNJEBKLK_IIFINBAGBDG_OFFSET UNITYSDK_OFFSET(0xBB104F0)
#define BCKLNJEBKLK_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0xBB10A10)
#define BCKLNJEBKLK_SET_CONFIG_OFFSET UNITYSDK_OFFSET(0xBB10A20)

namespace offsets {
struct BCKLNJEBKLK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74278u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_COKDGBEABHP = 0x28u;
    static constexpr ::std::size_t kField_m_Config_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_LDHAGDIDMKB = 0x38u;
    static constexpr ::std::size_t kField_ADBKFDIGBOO = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBB103B0u;
    static constexpr ::std::uintptr_t kRva_GNDIAAIKIIN = 0xBB10550u;
    static constexpr ::std::uintptr_t kRva_OBJLILINFGN = 0xBB105D0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBB10670u;
    static constexpr int kSlot_Dispose = 20;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xBB106D0u;
    static constexpr int kSlot_OnEnable = 24;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xBB10710u;
    static constexpr int kSlot_OnDisable = 25;
    static constexpr ::std::uintptr_t kRva_LHOGKMNEGGP = 0xBB10750u;
    static constexpr ::std::uintptr_t kRva_Collect = 0xBB10790u;
    static constexpr int kSlot_Collect = 21;
    static constexpr ::std::uintptr_t kRva_Flush = 0xBB10830u;
    static constexpr int kSlot_Flush = 23;
    static constexpr ::std::uintptr_t kRva_IACLEPIECDI = 0xBB10930u;
    static constexpr ::std::uintptr_t kRva_KEFGLLPDHLK = 0xBB10480u;
    static constexpr ::std::uintptr_t kRva_GFGONBPODFK = 0xBB10A00u;
    static constexpr ::std::uintptr_t kRva_IIFINBAGBDG = 0xBB104F0u;
    static constexpr ::std::uintptr_t kRva_get_Config = 0xBB10A10u;
    static constexpr ::std::uintptr_t kRva_set_Config = 0xBB10A20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BCKLNJEBKLK_TypeDefinitionIndex = 74278u;
#pragma pack(push, 1)
class BCKLNJEBKLK : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::BJPKCHPDJBO* COKDGBEABHP; // 0x28
    ::RPG::GameCore::ThreadTaskConfig* m_Config_k_u_BackingField; // 0x30
    ::RPG::GameCore::AdventureCharacterController* LDHAGDIDMKB; // 0x38
    ::RPG::GameCore::ThreadTaskType ADBKFDIGBOO; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBB103B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCKLNJEBKLK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCKLNJEBKLK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GNDIAAIKIIN = ::System::Void (*)(void*, ::RPG::GameCore::AdventureCharacterController*, const ::MethodInfo*);
    struct Hook_GNDIAAIKIIN { static constexpr ::std::uintptr_t rva = 0xBB10550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNDIAAIKIIN"; using Fn = Fn_GNDIAAIKIIN; };
    ::System::Void GNDIAAIKIIN(::RPG::GameCore::AdventureCharacterController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCKLNJEBKLK_GNDIAAIKIIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AdventureCharacterController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCKLNJEBKLK_GNDIAAIKIIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OBJLILINFGN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OBJLILINFGN { static constexpr ::std::uintptr_t rva = 0xBB105D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBJLILINFGN"; using Fn = Fn_OBJLILINFGN; };
    ::System::Void OBJLILINFGN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCKLNJEBKLK_OBJLILINFGN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCKLNJEBKLK_OBJLILINFGN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBB10670u; static constexpr int slot = 20; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCKLNJEBKLK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCKLNJEBKLK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xBB106D0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCKLNJEBKLK_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCKLNJEBKLK_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xBB10710u; static constexpr int slot = 25; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCKLNJEBKLK_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCKLNJEBKLK_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDisable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_LHOGKMNEGGP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LHOGKMNEGGP { static constexpr ::std::uintptr_t rva = 0xBB10750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHOGKMNEGGP"; using Fn = Fn_LHOGKMNEGGP; };
    ::System::Void LHOGKMNEGGP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCKLNJEBKLK_LHOGKMNEGGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCKLNJEBKLK_LHOGKMNEGGP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Collect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Collect { static constexpr ::std::uintptr_t rva = 0xBB10790u; static constexpr int slot = 21; static constexpr ::std::string_view name = "Collect"; using Fn = Fn_Collect; };
    ::System::Void Collect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCKLNJEBKLK_COLLECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCKLNJEBKLK_COLLECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Collect() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_Flush = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Flush { static constexpr ::std::uintptr_t rva = 0xBB10830u; static constexpr int slot = 23; static constexpr ::std::string_view name = "Flush"; using Fn = Fn_Flush; };
    ::System::Void Flush(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCKLNJEBKLK_FLUSH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCKLNJEBKLK_FLUSH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Flush() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_IACLEPIECDI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IACLEPIECDI { static constexpr ::std::uintptr_t rva = 0xBB10930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IACLEPIECDI"; using Fn = Fn_IACLEPIECDI; };
    ::System::Void IACLEPIECDI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCKLNJEBKLK_IACLEPIECDI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCKLNJEBKLK_IACLEPIECDI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KEFGLLPDHLK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KEFGLLPDHLK { static constexpr ::std::uintptr_t rva = 0xBB10480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KEFGLLPDHLK"; using Fn = Fn_KEFGLLPDHLK; };
    ::System::Void KEFGLLPDHLK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCKLNJEBKLK_KEFGLLPDHLK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCKLNJEBKLK_KEFGLLPDHLK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GFGONBPODFK = ::BJPKCHPDJBO* (*)(void*, const ::MethodInfo*);
    struct Hook_GFGONBPODFK { static constexpr ::std::uintptr_t rva = 0xBB10A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFGONBPODFK"; using Fn = Fn_GFGONBPODFK; };
    ::BJPKCHPDJBO* GFGONBPODFK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCKLNJEBKLK_GFGONBPODFK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BJPKCHPDJBO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCKLNJEBKLK_GFGONBPODFK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IIFINBAGBDG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IIFINBAGBDG { static constexpr ::std::uintptr_t rva = 0xBB104F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIFINBAGBDG"; using Fn = Fn_IIFINBAGBDG; };
    ::System::Void IIFINBAGBDG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCKLNJEBKLK_IIFINBAGBDG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCKLNJEBKLK_IIFINBAGBDG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Config = ::RPG::GameCore::ThreadTaskConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Config { static constexpr ::std::uintptr_t rva = 0xBB10A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Config"; using Fn = Fn_get_Config; };
    ::RPG::GameCore::ThreadTaskConfig* get_Config(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCKLNJEBKLK_GET_CONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ThreadTaskConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCKLNJEBKLK_GET_CONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Config = ::System::Void (*)(void*, ::RPG::GameCore::ThreadTaskConfig*, const ::MethodInfo*);
    struct Hook_set_Config { static constexpr ::std::uintptr_t rva = 0xBB10A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Config"; using Fn = Fn_set_Config; };
    ::System::Void set_Config(::RPG::GameCore::ThreadTaskConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCKLNJEBKLK_SET_CONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ThreadTaskConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCKLNJEBKLK_SET_CONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BCKLNJEBKLK) == 0x48, "BCKLNJEBKLK size mismatch");
static_assert(offsetof(BCKLNJEBKLK, COKDGBEABHP) == 0x28, "BCKLNJEBKLK.COKDGBEABHP offset mismatch");
static_assert(offsetof(BCKLNJEBKLK, m_Config_k_u_BackingField) == 0x30, "BCKLNJEBKLK.m_Config_k_u_BackingField offset mismatch");
static_assert(offsetof(BCKLNJEBKLK, LDHAGDIDMKB) == 0x38, "BCKLNJEBKLK.LDHAGDIDMKB offset mismatch");
static_assert(offsetof(BCKLNJEBKLK, ADBKFDIGBOO) == 0x40, "BCKLNJEBKLK.ADBKFDIGBOO offset mismatch");
UNITYSDK_DIAG_POP
