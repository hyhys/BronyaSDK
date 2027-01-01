#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/th/ThreadTaskType.h"

#define DDCIAPIJLIE_CTOR_OFFSET UNITYSDK_OFFSET(0xFB5D7E0)
#define DDCIAPIJLIE_EMPLLOGIDLL_OFFSET UNITYSDK_OFFSET(0xFB5D980)
#define DDCIAPIJLIE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xFB5D9D0)
#define DDCIAPIJLIE_LHOGKMNEGGP_OFFSET UNITYSDK_OFFSET(0xFB5DA30)
#define DDCIAPIJLIE_COLLECT_OFFSET UNITYSDK_OFFSET(0xFB5DA70)
#define DDCIAPIJLIE_FLUSH_OFFSET UNITYSDK_OFFSET(0xFB5DB00)
#define DDCIAPIJLIE_ONENABLE_OFFSET UNITYSDK_OFFSET(0xFB5DB60)
#define DDCIAPIJLIE_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xFB5DBA0)
#define DDCIAPIJLIE_KEFGLLPDHLK_OFFSET UNITYSDK_OFFSET(0xFB5D8B0)
#define DDCIAPIJLIE_IIFINBAGBDG_OFFSET UNITYSDK_OFFSET(0xFB5D910)
#define DDCIAPIJLIE_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0xFB5DBE0)
#define DDCIAPIJLIE_SET_CONFIG_OFFSET UNITYSDK_OFFSET(0xFB5DBF0)

namespace offsets {
struct DDCIAPIJLIE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74269u;
    static constexpr ::std::size_t kSize = 0x130u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Config_k_u_BackingField = 0x118u;
    static constexpr ::std::size_t kField_CFKHNPGEAJA = 0x120u;
    static constexpr ::std::size_t kField_ADBKFDIGBOO = 0x128u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFB5D7E0u;
    static constexpr ::std::uintptr_t kRva_EMPLLOGIDLL = 0xFB5D980u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xFB5D9D0u;
    static constexpr int kSlot_Dispose = 20;
    static constexpr ::std::uintptr_t kRva_LHOGKMNEGGP = 0xFB5DA30u;
    static constexpr ::std::uintptr_t kRva_Collect = 0xFB5DA70u;
    static constexpr int kSlot_Collect = 21;
    static constexpr ::std::uintptr_t kRva_Flush = 0xFB5DB00u;
    static constexpr int kSlot_Flush = 23;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xFB5DB60u;
    static constexpr int kSlot_OnEnable = 24;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xFB5DBA0u;
    static constexpr int kSlot_OnDisable = 25;
    static constexpr ::std::uintptr_t kRva_KEFGLLPDHLK = 0xFB5D8B0u;
    static constexpr ::std::uintptr_t kRva_IIFINBAGBDG = 0xFB5D910u;
    static constexpr ::std::uintptr_t kRva_get_Config = 0xFB5DBE0u;
    static constexpr ::std::uintptr_t kRva_set_Config = 0xFB5DBF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DDCIAPIJLIE_TypeDefinitionIndex = 74269u;
#pragma pack(push, 1)
class DDCIAPIJLIE : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x108];
    ::RPG::GameCore::ThreadTaskConfig* m_Config_k_u_BackingField; // 0x118
    ::RPG::Client::Effect_FallingAnimatorBehavior* CFKHNPGEAJA; // 0x120
    ::RPG::GameCore::ThreadTaskType ADBKFDIGBOO; // 0x128
    ::std::uint8_t _tail_pad_0x12C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFB5D7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDCIAPIJLIE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDCIAPIJLIE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EMPLLOGIDLL = ::System::Void (*)(void*, ::RPG::Client::Effect_FallingAnimatorBehavior*, const ::MethodInfo*);
    struct Hook_EMPLLOGIDLL { static constexpr ::std::uintptr_t rva = 0xFB5D980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMPLLOGIDLL"; using Fn = Fn_EMPLLOGIDLL; };
    ::System::Void EMPLLOGIDLL(::RPG::Client::Effect_FallingAnimatorBehavior* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDCIAPIJLIE_EMPLLOGIDLL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Effect_FallingAnimatorBehavior*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDCIAPIJLIE_EMPLLOGIDLL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xFB5D9D0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDCIAPIJLIE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDCIAPIJLIE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_LHOGKMNEGGP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LHOGKMNEGGP { static constexpr ::std::uintptr_t rva = 0xFB5DA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHOGKMNEGGP"; using Fn = Fn_LHOGKMNEGGP; };
    ::System::Void LHOGKMNEGGP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDCIAPIJLIE_LHOGKMNEGGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDCIAPIJLIE_LHOGKMNEGGP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Collect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Collect { static constexpr ::std::uintptr_t rva = 0xFB5DA70u; static constexpr int slot = 21; static constexpr ::std::string_view name = "Collect"; using Fn = Fn_Collect; };
    ::System::Void Collect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDCIAPIJLIE_COLLECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDCIAPIJLIE_COLLECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Collect() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_Flush = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Flush { static constexpr ::std::uintptr_t rva = 0xFB5DB00u; static constexpr int slot = 23; static constexpr ::std::string_view name = "Flush"; using Fn = Fn_Flush; };
    ::System::Void Flush(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDCIAPIJLIE_FLUSH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDCIAPIJLIE_FLUSH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Flush() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xFB5DB60u; static constexpr int slot = 24; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDCIAPIJLIE_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDCIAPIJLIE_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xFB5DBA0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDCIAPIJLIE_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDCIAPIJLIE_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDisable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_KEFGLLPDHLK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KEFGLLPDHLK { static constexpr ::std::uintptr_t rva = 0xFB5D8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KEFGLLPDHLK"; using Fn = Fn_KEFGLLPDHLK; };
    ::System::Void KEFGLLPDHLK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDCIAPIJLIE_KEFGLLPDHLK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDCIAPIJLIE_KEFGLLPDHLK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IIFINBAGBDG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IIFINBAGBDG { static constexpr ::std::uintptr_t rva = 0xFB5D910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIFINBAGBDG"; using Fn = Fn_IIFINBAGBDG; };
    ::System::Void IIFINBAGBDG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDCIAPIJLIE_IIFINBAGBDG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDCIAPIJLIE_IIFINBAGBDG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Config = ::RPG::GameCore::ThreadTaskConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Config { static constexpr ::std::uintptr_t rva = 0xFB5DBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Config"; using Fn = Fn_get_Config; };
    ::RPG::GameCore::ThreadTaskConfig* get_Config(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDCIAPIJLIE_GET_CONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ThreadTaskConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDCIAPIJLIE_GET_CONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Config = ::System::Void (*)(void*, ::RPG::GameCore::ThreadTaskConfig*, const ::MethodInfo*);
    struct Hook_set_Config { static constexpr ::std::uintptr_t rva = 0xFB5DBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Config"; using Fn = Fn_set_Config; };
    ::System::Void set_Config(::RPG::GameCore::ThreadTaskConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDCIAPIJLIE_SET_CONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ThreadTaskConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDCIAPIJLIE_SET_CONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DDCIAPIJLIE) == 0x130, "DDCIAPIJLIE size mismatch");
static_assert(offsetof(DDCIAPIJLIE, m_Config_k_u_BackingField) == 0x118, "DDCIAPIJLIE.m_Config_k_u_BackingField offset mismatch");
static_assert(offsetof(DDCIAPIJLIE, CFKHNPGEAJA) == 0x120, "DDCIAPIJLIE.CFKHNPGEAJA offset mismatch");
static_assert(offsetof(DDCIAPIJLIE, ADBKFDIGBOO) == 0x128, "DDCIAPIJLIE.ADBKFDIGBOO offset mismatch");
UNITYSDK_DIAG_POP
