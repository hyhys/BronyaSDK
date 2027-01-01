#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/eo/EOOIJAGNMHI.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/th/ThreadTaskType.h"

#define LJONMOGLMIB_CTOR_OFFSET UNITYSDK_OFFSET(0xC723C30)
#define LJONMOGLMIB_EMPLLOGIDLL_OFFSET UNITYSDK_OFFSET(0xC723D10)
#define LJONMOGLMIB_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC723DF0)
#define LJONMOGLMIB_PBBNMGPIMFM_OFFSET UNITYSDK_OFFSET(0xC723E40)
#define LJONMOGLMIB_EFKFDDOCCJG_OFFSET UNITYSDK_OFFSET(0xC723EF0)
#define LJONMOGLMIB_IEHOPDKOMMO_OFFSET UNITYSDK_OFFSET(0xC723F40)
#define LJONMOGLMIB_LHOGKMNEGGP_OFFSET UNITYSDK_OFFSET(0xC723FE0)
#define LJONMOGLMIB_COLLECT_OFFSET UNITYSDK_OFFSET(0xC724020)
#define LJONMOGLMIB_FLUSH_OFFSET UNITYSDK_OFFSET(0xC724100)
#define LJONMOGLMIB_ONENABLE_OFFSET UNITYSDK_OFFSET(0xC7241D0)
#define LJONMOGLMIB_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xC724210)
#define LJONMOGLMIB_ILMDFBMODDI_OFFSET UNITYSDK_OFFSET(0xC724250)
#define LJONMOGLMIB_IIFINBAGBDG_OFFSET UNITYSDK_OFFSET(0xC723CB0)
#define LJONMOGLMIB_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0xC7242B0)
#define LJONMOGLMIB_SET_CONFIG_OFFSET UNITYSDK_OFFSET(0xC7242C0)

namespace offsets {
struct LJONMOGLMIB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74290u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Config_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_ADBKFDIGBOO = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC723C30u;
    static constexpr ::std::uintptr_t kRva_EMPLLOGIDLL = 0xC723D10u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC723DF0u;
    static constexpr int kSlot_Dispose = 20;
    static constexpr ::std::uintptr_t kRva_PBBNMGPIMFM = 0xC723E40u;
    static constexpr ::std::uintptr_t kRva_EFKFDDOCCJG = 0xC723EF0u;
    static constexpr ::std::uintptr_t kRva_IEHOPDKOMMO = 0xC723F40u;
    static constexpr ::std::uintptr_t kRva_LHOGKMNEGGP = 0xC723FE0u;
    static constexpr ::std::uintptr_t kRva_Collect = 0xC724020u;
    static constexpr int kSlot_Collect = 21;
    static constexpr ::std::uintptr_t kRva_Flush = 0xC724100u;
    static constexpr int kSlot_Flush = 23;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xC7241D0u;
    static constexpr int kSlot_OnEnable = 24;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xC724210u;
    static constexpr int kSlot_OnDisable = 25;
    static constexpr ::std::uintptr_t kRva_ILMDFBMODDI = 0xC724250u;
    static constexpr ::std::uintptr_t kRva_IIFINBAGBDG = 0xC723CB0u;
    static constexpr ::std::uintptr_t kRva_get_Config = 0xC7242B0u;
    static constexpr ::std::uintptr_t kRva_set_Config = 0xC7242C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LJONMOGLMIB_TypeDefinitionIndex = 74290u;
#pragma pack(push, 1)
class LJONMOGLMIB : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x30];
    ::RPG::GameCore::ThreadTaskConfig* m_Config_k_u_BackingField; // 0x40
    ::RPG::GameCore::ThreadTaskType ADBKFDIGBOO; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC723C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJONMOGLMIB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJONMOGLMIB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EMPLLOGIDLL = ::System::Void (*)(void*, ::LJFHKAJPFNE*, const ::MethodInfo*);
    struct Hook_EMPLLOGIDLL { static constexpr ::std::uintptr_t rva = 0xC723D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMPLLOGIDLL"; using Fn = Fn_EMPLLOGIDLL; };
    ::System::Void EMPLLOGIDLL(::LJFHKAJPFNE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJONMOGLMIB_EMPLLOGIDLL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LJFHKAJPFNE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJONMOGLMIB_EMPLLOGIDLL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC723DF0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJONMOGLMIB_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJONMOGLMIB_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_PBBNMGPIMFM = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PBBNMGPIMFM { static constexpr ::std::uintptr_t rva = 0xC723E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBBNMGPIMFM"; using Fn = Fn_PBBNMGPIMFM; };
    ::System::Void PBBNMGPIMFM(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJONMOGLMIB_PBBNMGPIMFM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJONMOGLMIB_PBBNMGPIMFM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EFKFDDOCCJG = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_EFKFDDOCCJG { static constexpr ::std::uintptr_t rva = 0xC723EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFKFDDOCCJG"; using Fn = Fn_EFKFDDOCCJG; };
    ::System::Void EFKFDDOCCJG(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJONMOGLMIB_EFKFDDOCCJG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJONMOGLMIB_EFKFDDOCCJG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IEHOPDKOMMO = ::System::Void (*)(void*, ::System::Int32, ::EOOIJAGNMHI, const ::MethodInfo*);
    struct Hook_IEHOPDKOMMO { static constexpr ::std::uintptr_t rva = 0xC723F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEHOPDKOMMO"; using Fn = Fn_IEHOPDKOMMO; };
    ::System::Void IEHOPDKOMMO(::System::Int32 a1, ::EOOIJAGNMHI a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJONMOGLMIB_IEHOPDKOMMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::EOOIJAGNMHI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJONMOGLMIB_IEHOPDKOMMO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LHOGKMNEGGP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LHOGKMNEGGP { static constexpr ::std::uintptr_t rva = 0xC723FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHOGKMNEGGP"; using Fn = Fn_LHOGKMNEGGP; };
    ::System::Void LHOGKMNEGGP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJONMOGLMIB_LHOGKMNEGGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJONMOGLMIB_LHOGKMNEGGP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Collect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Collect { static constexpr ::std::uintptr_t rva = 0xC724020u; static constexpr int slot = 21; static constexpr ::std::string_view name = "Collect"; using Fn = Fn_Collect; };
    ::System::Void Collect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJONMOGLMIB_COLLECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJONMOGLMIB_COLLECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Collect() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_Flush = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Flush { static constexpr ::std::uintptr_t rva = 0xC724100u; static constexpr int slot = 23; static constexpr ::std::string_view name = "Flush"; using Fn = Fn_Flush; };
    ::System::Void Flush(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJONMOGLMIB_FLUSH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJONMOGLMIB_FLUSH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Flush() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xC7241D0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJONMOGLMIB_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJONMOGLMIB_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xC724210u; static constexpr int slot = 25; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJONMOGLMIB_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJONMOGLMIB_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDisable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_ILMDFBMODDI = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_ILMDFBMODDI { static constexpr ::std::uintptr_t rva = 0xC724250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILMDFBMODDI"; using Fn = Fn_ILMDFBMODDI; };
    ::Il2CppObject* ILMDFBMODDI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJONMOGLMIB_ILMDFBMODDI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJONMOGLMIB_ILMDFBMODDI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IIFINBAGBDG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IIFINBAGBDG { static constexpr ::std::uintptr_t rva = 0xC723CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIFINBAGBDG"; using Fn = Fn_IIFINBAGBDG; };
    ::System::Void IIFINBAGBDG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJONMOGLMIB_IIFINBAGBDG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJONMOGLMIB_IIFINBAGBDG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Config = ::RPG::GameCore::ThreadTaskConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Config { static constexpr ::std::uintptr_t rva = 0xC7242B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Config"; using Fn = Fn_get_Config; };
    ::RPG::GameCore::ThreadTaskConfig* get_Config(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJONMOGLMIB_GET_CONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ThreadTaskConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJONMOGLMIB_GET_CONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Config = ::System::Void (*)(void*, ::RPG::GameCore::ThreadTaskConfig*, const ::MethodInfo*);
    struct Hook_set_Config { static constexpr ::std::uintptr_t rva = 0xC7242C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Config"; using Fn = Fn_set_Config; };
    ::System::Void set_Config(::RPG::GameCore::ThreadTaskConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJONMOGLMIB_SET_CONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ThreadTaskConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJONMOGLMIB_SET_CONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LJONMOGLMIB) == 0x50, "LJONMOGLMIB size mismatch");
static_assert(offsetof(LJONMOGLMIB, m_Config_k_u_BackingField) == 0x40, "LJONMOGLMIB.m_Config_k_u_BackingField offset mismatch");
static_assert(offsetof(LJONMOGLMIB, ADBKFDIGBOO) == 0x48, "LJONMOGLMIB.ADBKFDIGBOO offset mismatch");
UNITYSDK_DIAG_POP
