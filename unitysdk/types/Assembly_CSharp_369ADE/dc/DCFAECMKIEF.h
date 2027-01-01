#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/th/ThreadTaskType.h"

#define DCFAECMKIEF_CTOR_OFFSET UNITYSDK_OFFSET(0xF85FC30)
#define DCFAECMKIEF_EMPLLOGIDLL_OFFSET UNITYSDK_OFFSET(0xF85FD00)
#define DCFAECMKIEF_FEBHPNNPELD_OFFSET UNITYSDK_OFFSET(0xF85FDE0)
#define DCFAECMKIEF_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF85FEE0)
#define DCFAECMKIEF_LHOGKMNEGGP_OFFSET UNITYSDK_OFFSET(0xF85FF20)
#define DCFAECMKIEF_COLLECT_OFFSET UNITYSDK_OFFSET(0xF85FF60)
#define DCFAECMKIEF_FLUSH_OFFSET UNITYSDK_OFFSET(0xF85FFA0)
#define DCFAECMKIEF_ONENABLE_OFFSET UNITYSDK_OFFSET(0xF860070)
#define DCFAECMKIEF_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xF8600B0)
#define DCFAECMKIEF_IIFINBAGBDG_OFFSET UNITYSDK_OFFSET(0xF85FCA0)
#define DCFAECMKIEF_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0xF8600F0)
#define DCFAECMKIEF_SET_CONFIG_OFFSET UNITYSDK_OFFSET(0xF860100)

namespace offsets {
struct DCFAECMKIEF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74292u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Config_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_ADBKFDIGBOO = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF85FC30u;
    static constexpr ::std::uintptr_t kRva_EMPLLOGIDLL = 0xF85FD00u;
    static constexpr ::std::uintptr_t kRva_FEBHPNNPELD = 0xF85FDE0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF85FEE0u;
    static constexpr int kSlot_Dispose = 20;
    static constexpr ::std::uintptr_t kRva_LHOGKMNEGGP = 0xF85FF20u;
    static constexpr ::std::uintptr_t kRva_Collect = 0xF85FF60u;
    static constexpr int kSlot_Collect = 21;
    static constexpr ::std::uintptr_t kRva_Flush = 0xF85FFA0u;
    static constexpr int kSlot_Flush = 23;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xF860070u;
    static constexpr int kSlot_OnEnable = 24;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xF8600B0u;
    static constexpr int kSlot_OnDisable = 25;
    static constexpr ::std::uintptr_t kRva_IIFINBAGBDG = 0xF85FCA0u;
    static constexpr ::std::uintptr_t kRva_get_Config = 0xF8600F0u;
    static constexpr ::std::uintptr_t kRva_set_Config = 0xF860100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DCFAECMKIEF_TypeDefinitionIndex = 74292u;
#pragma pack(push, 1)
class DCFAECMKIEF : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::RPG::GameCore::ThreadTaskConfig* m_Config_k_u_BackingField; // 0x28
    ::RPG::GameCore::ThreadTaskType ADBKFDIGBOO; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF85FC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCFAECMKIEF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCFAECMKIEF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EMPLLOGIDLL = ::System::Void (*)(void*, ::LJFHKAJPFNE*, const ::MethodInfo*);
    struct Hook_EMPLLOGIDLL { static constexpr ::std::uintptr_t rva = 0xF85FD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMPLLOGIDLL"; using Fn = Fn_EMPLLOGIDLL; };
    ::System::Void EMPLLOGIDLL(::LJFHKAJPFNE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCFAECMKIEF_EMPLLOGIDLL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LJFHKAJPFNE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCFAECMKIEF_EMPLLOGIDLL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FEBHPNNPELD = ::System::Void (*)(void*, ::LJONMOGLMIB*, const ::MethodInfo*);
    struct Hook_FEBHPNNPELD { static constexpr ::std::uintptr_t rva = 0xF85FDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEBHPNNPELD"; using Fn = Fn_FEBHPNNPELD; };
    ::System::Void FEBHPNNPELD(::LJONMOGLMIB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCFAECMKIEF_FEBHPNNPELD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LJONMOGLMIB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCFAECMKIEF_FEBHPNNPELD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF85FEE0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCFAECMKIEF_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCFAECMKIEF_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_LHOGKMNEGGP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LHOGKMNEGGP { static constexpr ::std::uintptr_t rva = 0xF85FF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHOGKMNEGGP"; using Fn = Fn_LHOGKMNEGGP; };
    ::System::Void LHOGKMNEGGP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCFAECMKIEF_LHOGKMNEGGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCFAECMKIEF_LHOGKMNEGGP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Collect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Collect { static constexpr ::std::uintptr_t rva = 0xF85FF60u; static constexpr int slot = 21; static constexpr ::std::string_view name = "Collect"; using Fn = Fn_Collect; };
    ::System::Void Collect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCFAECMKIEF_COLLECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCFAECMKIEF_COLLECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Collect() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_Flush = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Flush { static constexpr ::std::uintptr_t rva = 0xF85FFA0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "Flush"; using Fn = Fn_Flush; };
    ::System::Void Flush(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCFAECMKIEF_FLUSH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCFAECMKIEF_FLUSH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Flush() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xF860070u; static constexpr int slot = 24; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCFAECMKIEF_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCFAECMKIEF_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xF8600B0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCFAECMKIEF_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCFAECMKIEF_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDisable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_IIFINBAGBDG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IIFINBAGBDG { static constexpr ::std::uintptr_t rva = 0xF85FCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIFINBAGBDG"; using Fn = Fn_IIFINBAGBDG; };
    ::System::Void IIFINBAGBDG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCFAECMKIEF_IIFINBAGBDG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCFAECMKIEF_IIFINBAGBDG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Config = ::RPG::GameCore::ThreadTaskConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Config { static constexpr ::std::uintptr_t rva = 0xF8600F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Config"; using Fn = Fn_get_Config; };
    ::RPG::GameCore::ThreadTaskConfig* get_Config(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCFAECMKIEF_GET_CONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ThreadTaskConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCFAECMKIEF_GET_CONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Config = ::System::Void (*)(void*, ::RPG::GameCore::ThreadTaskConfig*, const ::MethodInfo*);
    struct Hook_set_Config { static constexpr ::std::uintptr_t rva = 0xF860100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Config"; using Fn = Fn_set_Config; };
    ::System::Void set_Config(::RPG::GameCore::ThreadTaskConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCFAECMKIEF_SET_CONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ThreadTaskConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCFAECMKIEF_SET_CONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DCFAECMKIEF) == 0x38, "DCFAECMKIEF size mismatch");
static_assert(offsetof(DCFAECMKIEF, m_Config_k_u_BackingField) == 0x28, "DCFAECMKIEF.m_Config_k_u_BackingField offset mismatch");
static_assert(offsetof(DCFAECMKIEF, ADBKFDIGBOO) == 0x30, "DCFAECMKIEF.ADBKFDIGBOO offset mismatch");
UNITYSDK_DIAG_POP
