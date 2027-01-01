#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/th/ThreadTaskType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CIGEFGHOKPI_CTOR_OFFSET UNITYSDK_OFFSET(0xE2CFEE0)
#define CIGEFGHOKPI_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE2D01A0)
#define CIGEFGHOKPI_LHOGKMNEGGP_OFFSET UNITYSDK_OFFSET(0xE2D01F0)
#define CIGEFGHOKPI_AJEMEFAKOHM_OFFSET UNITYSDK_OFFSET(0xE2D0230)
#define CIGEFGHOKPI_NOJEHEGKIHN_OFFSET UNITYSDK_OFFSET(0xE2D0340)
#define CIGEFGHOKPI_COLLECT_OFFSET UNITYSDK_OFFSET(0xE2D03C0)
#define CIGEFGHOKPI_FLUSH_OFFSET UNITYSDK_OFFSET(0xE2D0530)
#define CIGEFGHOKPI_ONENABLE_OFFSET UNITYSDK_OFFSET(0xE2D06F0)
#define CIGEFGHOKPI_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xE2D0730)
#define CIGEFGHOKPI_KEFGLLPDHLK_OFFSET UNITYSDK_OFFSET(0xE2D0140)
#define CIGEFGHOKPI_IIFINBAGBDG_OFFSET UNITYSDK_OFFSET(0xE2D00E0)
#define CIGEFGHOKPI_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0xE2D0770)
#define CIGEFGHOKPI_SET_CONFIG_OFFSET UNITYSDK_OFFSET(0xE2D0780)

namespace offsets {
struct CIGEFGHOKPI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74274u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LOCBAFAHGIL = 0x50u;
    static constexpr ::std::size_t kField_FCIENEOKGDA = 0x58u;
    static constexpr ::std::size_t kField_m_Config_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_ADBKFDIGBOO = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2CFEE0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE2D01A0u;
    static constexpr int kSlot_Dispose = 20;
    static constexpr ::std::uintptr_t kRva_LHOGKMNEGGP = 0xE2D01F0u;
    static constexpr ::std::uintptr_t kRva_AJEMEFAKOHM = 0xE2D0230u;
    static constexpr ::std::uintptr_t kRva_NOJEHEGKIHN = 0xE2D0340u;
    static constexpr ::std::uintptr_t kRva_Collect = 0xE2D03C0u;
    static constexpr int kSlot_Collect = 21;
    static constexpr ::std::uintptr_t kRva_Flush = 0xE2D0530u;
    static constexpr int kSlot_Flush = 23;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xE2D06F0u;
    static constexpr int kSlot_OnEnable = 24;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xE2D0730u;
    static constexpr int kSlot_OnDisable = 25;
    static constexpr ::std::uintptr_t kRva_KEFGLLPDHLK = 0xE2D0140u;
    static constexpr ::std::uintptr_t kRva_IIFINBAGBDG = 0xE2D00E0u;
    static constexpr ::std::uintptr_t kRva_get_Config = 0xE2D0770u;
    static constexpr ::std::uintptr_t kRva_set_Config = 0xE2D0780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CIGEFGHOKPI_TypeDefinitionIndex = 74274u;
#pragma pack(push, 1)
class CIGEFGHOKPI : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x40];
    ::Il2CppList<::CEBBKBDGLLB>* LOCBAFAHGIL; // 0x50
    ::Il2CppList<::CNEKNGIFAPK>* FCIENEOKGDA; // 0x58
    ::RPG::GameCore::ThreadTaskConfig* m_Config_k_u_BackingField; // 0x60
    ::RPG::GameCore::ThreadTaskType ADBKFDIGBOO; // 0x68
    ::std::uint8_t _tail_pad_0x6C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2CFEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIGEFGHOKPI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIGEFGHOKPI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE2D01A0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIGEFGHOKPI_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIGEFGHOKPI_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_LHOGKMNEGGP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LHOGKMNEGGP { static constexpr ::std::uintptr_t rva = 0xE2D01F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHOGKMNEGGP"; using Fn = Fn_LHOGKMNEGGP; };
    ::System::Void LHOGKMNEGGP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIGEFGHOKPI_LHOGKMNEGGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIGEFGHOKPI_LHOGKMNEGGP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AJEMEFAKOHM = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_AJEMEFAKOHM { static constexpr ::std::uintptr_t rva = 0xE2D0230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJEMEFAKOHM"; using Fn = Fn_AJEMEFAKOHM; };
    ::System::Void AJEMEFAKOHM(::UnityEngine::Vector3 a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIGEFGHOKPI_AJEMEFAKOHM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIGEFGHOKPI_AJEMEFAKOHM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_NOJEHEGKIHN = ::System::Void (*)(void*, ::Il2CppList<::CNEKNGIFAPK>*, const ::MethodInfo*);
    struct Hook_NOJEHEGKIHN { static constexpr ::std::uintptr_t rva = 0xE2D0340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOJEHEGKIHN"; using Fn = Fn_NOJEHEGKIHN; };
    ::System::Void NOJEHEGKIHN(::Il2CppList<::CNEKNGIFAPK>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIGEFGHOKPI_NOJEHEGKIHN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::CNEKNGIFAPK>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIGEFGHOKPI_NOJEHEGKIHN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Collect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Collect { static constexpr ::std::uintptr_t rva = 0xE2D03C0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "Collect"; using Fn = Fn_Collect; };
    ::System::Void Collect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIGEFGHOKPI_COLLECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIGEFGHOKPI_COLLECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Collect() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_Flush = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Flush { static constexpr ::std::uintptr_t rva = 0xE2D0530u; static constexpr int slot = 23; static constexpr ::std::string_view name = "Flush"; using Fn = Fn_Flush; };
    ::System::Void Flush(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIGEFGHOKPI_FLUSH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIGEFGHOKPI_FLUSH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Flush() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xE2D06F0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIGEFGHOKPI_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIGEFGHOKPI_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xE2D0730u; static constexpr int slot = 25; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIGEFGHOKPI_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIGEFGHOKPI_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDisable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_KEFGLLPDHLK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KEFGLLPDHLK { static constexpr ::std::uintptr_t rva = 0xE2D0140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KEFGLLPDHLK"; using Fn = Fn_KEFGLLPDHLK; };
    ::System::Void KEFGLLPDHLK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIGEFGHOKPI_KEFGLLPDHLK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIGEFGHOKPI_KEFGLLPDHLK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IIFINBAGBDG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IIFINBAGBDG { static constexpr ::std::uintptr_t rva = 0xE2D00E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIFINBAGBDG"; using Fn = Fn_IIFINBAGBDG; };
    ::System::Void IIFINBAGBDG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIGEFGHOKPI_IIFINBAGBDG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIGEFGHOKPI_IIFINBAGBDG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Config = ::RPG::GameCore::ThreadTaskConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Config { static constexpr ::std::uintptr_t rva = 0xE2D0770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Config"; using Fn = Fn_get_Config; };
    ::RPG::GameCore::ThreadTaskConfig* get_Config(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIGEFGHOKPI_GET_CONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ThreadTaskConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIGEFGHOKPI_GET_CONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Config = ::System::Void (*)(void*, ::RPG::GameCore::ThreadTaskConfig*, const ::MethodInfo*);
    struct Hook_set_Config { static constexpr ::std::uintptr_t rva = 0xE2D0780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Config"; using Fn = Fn_set_Config; };
    ::System::Void set_Config(::RPG::GameCore::ThreadTaskConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIGEFGHOKPI_SET_CONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ThreadTaskConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIGEFGHOKPI_SET_CONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CIGEFGHOKPI) == 0x70, "CIGEFGHOKPI size mismatch");
static_assert(offsetof(CIGEFGHOKPI, LOCBAFAHGIL) == 0x50, "CIGEFGHOKPI.LOCBAFAHGIL offset mismatch");
static_assert(offsetof(CIGEFGHOKPI, FCIENEOKGDA) == 0x58, "CIGEFGHOKPI.FCIENEOKGDA offset mismatch");
static_assert(offsetof(CIGEFGHOKPI, m_Config_k_u_BackingField) == 0x60, "CIGEFGHOKPI.m_Config_k_u_BackingField offset mismatch");
static_assert(offsetof(CIGEFGHOKPI, ADBKFDIGBOO) == 0x68, "CIGEFGHOKPI.ADBKFDIGBOO offset mismatch");
UNITYSDK_DIAG_POP
