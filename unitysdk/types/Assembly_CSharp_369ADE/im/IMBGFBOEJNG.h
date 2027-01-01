#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/th/ThreadTaskType.h"

#define IMBGFBOEJNG_CTOR_OFFSET UNITYSDK_OFFSET(0xBE82090)
#define IMBGFBOEJNG_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBE821F0)
#define IMBGFBOEJNG_LHOGKMNEGGP_OFFSET UNITYSDK_OFFSET(0xBE82240)
#define IMBGFBOEJNG_COLLECT_OFFSET UNITYSDK_OFFSET(0xBE822B0)
#define IMBGFBOEJNG_FLUSH_OFFSET UNITYSDK_OFFSET(0xBE82310)
#define IMBGFBOEJNG_ONENABLE_OFFSET UNITYSDK_OFFSET(0xBE82370)
#define IMBGFBOEJNG_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xBE823B0)
#define IMBGFBOEJNG_HFEBDNEPEKC_OFFSET UNITYSDK_OFFSET(0xBE823F0)
#define IMBGFBOEJNG_KEFGLLPDHLK_OFFSET UNITYSDK_OFFSET(0xBE82140)
#define IMBGFBOEJNG_IIFINBAGBDG_OFFSET UNITYSDK_OFFSET(0xBE82190)
#define IMBGFBOEJNG_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0xBE82450)
#define IMBGFBOEJNG_SET_CONFIG_OFFSET UNITYSDK_OFFSET(0xBE82460)

namespace offsets {
struct IMBGFBOEJNG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74264u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Config_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_ADBKFDIGBOO = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE82090u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBE821F0u;
    static constexpr int kSlot_Dispose = 20;
    static constexpr ::std::uintptr_t kRva_LHOGKMNEGGP = 0xBE82240u;
    static constexpr ::std::uintptr_t kRva_Collect = 0xBE822B0u;
    static constexpr int kSlot_Collect = 21;
    static constexpr ::std::uintptr_t kRva_Flush = 0xBE82310u;
    static constexpr int kSlot_Flush = 23;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xBE82370u;
    static constexpr int kSlot_OnEnable = 24;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xBE823B0u;
    static constexpr int kSlot_OnDisable = 25;
    static constexpr ::std::uintptr_t kRva_HFEBDNEPEKC = 0xBE823F0u;
    static constexpr ::std::uintptr_t kRva_KEFGLLPDHLK = 0xBE82140u;
    static constexpr ::std::uintptr_t kRva_IIFINBAGBDG = 0xBE82190u;
    static constexpr ::std::uintptr_t kRva_get_Config = 0xBE82450u;
    static constexpr ::std::uintptr_t kRva_set_Config = 0xBE82460u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IMBGFBOEJNG_TypeDefinitionIndex = 74264u;
#pragma pack(push, 1)
class IMBGFBOEJNG : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::RPG::GameCore::ThreadTaskConfig* m_Config_k_u_BackingField; // 0x30
    ::RPG::GameCore::ThreadTaskType ADBKFDIGBOO; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE82090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMBGFBOEJNG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMBGFBOEJNG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBE821F0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMBGFBOEJNG_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMBGFBOEJNG_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_LHOGKMNEGGP = ::System::Void (*)(void*, ::RPG::GameCore::AdventureCharacterController*, ::KKIGPBMNMMB*, const ::MethodInfo*);
    struct Hook_LHOGKMNEGGP { static constexpr ::std::uintptr_t rva = 0xBE82240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHOGKMNEGGP"; using Fn = Fn_LHOGKMNEGGP; };
    ::System::Void LHOGKMNEGGP(::RPG::GameCore::AdventureCharacterController* a1, ::KKIGPBMNMMB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMBGFBOEJNG_LHOGKMNEGGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AdventureCharacterController*, ::KKIGPBMNMMB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMBGFBOEJNG_LHOGKMNEGGP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Collect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Collect { static constexpr ::std::uintptr_t rva = 0xBE822B0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "Collect"; using Fn = Fn_Collect; };
    ::System::Void Collect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMBGFBOEJNG_COLLECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMBGFBOEJNG_COLLECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Collect() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_Flush = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Flush { static constexpr ::std::uintptr_t rva = 0xBE82310u; static constexpr int slot = 23; static constexpr ::std::string_view name = "Flush"; using Fn = Fn_Flush; };
    ::System::Void Flush(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMBGFBOEJNG_FLUSH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMBGFBOEJNG_FLUSH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Flush() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xBE82370u; static constexpr int slot = 24; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMBGFBOEJNG_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMBGFBOEJNG_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xBE823B0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMBGFBOEJNG_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMBGFBOEJNG_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDisable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_HFEBDNEPEKC = ::System::Void (*)(void*, ::Il2CppList<::KMEOMKNPNCC*>*, const ::MethodInfo*);
    struct Hook_HFEBDNEPEKC { static constexpr ::std::uintptr_t rva = 0xBE823F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFEBDNEPEKC"; using Fn = Fn_HFEBDNEPEKC; };
    ::System::Void HFEBDNEPEKC(::Il2CppList<::KMEOMKNPNCC*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMBGFBOEJNG_HFEBDNEPEKC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::KMEOMKNPNCC*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMBGFBOEJNG_HFEBDNEPEKC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KEFGLLPDHLK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KEFGLLPDHLK { static constexpr ::std::uintptr_t rva = 0xBE82140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KEFGLLPDHLK"; using Fn = Fn_KEFGLLPDHLK; };
    ::System::Void KEFGLLPDHLK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMBGFBOEJNG_KEFGLLPDHLK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMBGFBOEJNG_KEFGLLPDHLK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IIFINBAGBDG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IIFINBAGBDG { static constexpr ::std::uintptr_t rva = 0xBE82190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIFINBAGBDG"; using Fn = Fn_IIFINBAGBDG; };
    ::System::Void IIFINBAGBDG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMBGFBOEJNG_IIFINBAGBDG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMBGFBOEJNG_IIFINBAGBDG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Config = ::RPG::GameCore::ThreadTaskConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Config { static constexpr ::std::uintptr_t rva = 0xBE82450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Config"; using Fn = Fn_get_Config; };
    ::RPG::GameCore::ThreadTaskConfig* get_Config(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMBGFBOEJNG_GET_CONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ThreadTaskConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMBGFBOEJNG_GET_CONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Config = ::System::Void (*)(void*, ::RPG::GameCore::ThreadTaskConfig*, const ::MethodInfo*);
    struct Hook_set_Config { static constexpr ::std::uintptr_t rva = 0xBE82460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Config"; using Fn = Fn_set_Config; };
    ::System::Void set_Config(::RPG::GameCore::ThreadTaskConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMBGFBOEJNG_SET_CONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ThreadTaskConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMBGFBOEJNG_SET_CONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IMBGFBOEJNG) == 0x40, "IMBGFBOEJNG size mismatch");
static_assert(offsetof(IMBGFBOEJNG, m_Config_k_u_BackingField) == 0x30, "IMBGFBOEJNG.m_Config_k_u_BackingField offset mismatch");
static_assert(offsetof(IMBGFBOEJNG, ADBKFDIGBOO) == 0x38, "IMBGFBOEJNG.ADBKFDIGBOO offset mismatch");
UNITYSDK_DIAG_POP
