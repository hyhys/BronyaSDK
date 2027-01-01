#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pj/PJPIEKNGCMC.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/th/ThreadTaskType.h"

#define DEJJFDCPGBD_CTOR_OFFSET UNITYSDK_OFFSET(0xFBA12F0)
#define DEJJFDCPGBD_HPDIGBHFMPG_OFFSET UNITYSDK_OFFSET(0xFBA13D0)
#define DEJJFDCPGBD_HJKIHKDOJHJ_OFFSET UNITYSDK_OFFSET(0xFBA14E0)
#define DEJJFDCPGBD_HGACIJOJEND_OFFSET UNITYSDK_OFFSET(0xFBA1620)
#define DEJJFDCPGBD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xFBA1830)
#define DEJJFDCPGBD_COLLECT_OFFSET UNITYSDK_OFFSET(0xFBA1880)
#define DEJJFDCPGBD_FLUSH_OFFSET UNITYSDK_OFFSET(0xFBA1C00)
#define DEJJFDCPGBD_ONENABLE_OFFSET UNITYSDK_OFFSET(0xFBA1CC0)
#define DEJJFDCPGBD_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xFBA1D00)
#define DEJJFDCPGBD_CLFJFNPEDFJ_OFFSET UNITYSDK_OFFSET(0xFBA17E0)
#define DEJJFDCPGBD_IIFINBAGBDG_OFFSET UNITYSDK_OFFSET(0xFBA1370)
#define DEJJFDCPGBD_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0xFBA1D40)
#define DEJJFDCPGBD_SET_CONFIG_OFFSET UNITYSDK_OFFSET(0xFBA1D50)

namespace offsets {
struct DEJJFDCPGBD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74288u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PEAGOBBPIEK = 0x40u;
    static constexpr ::std::size_t kField_IMNPNIIDKMF = 0x48u;
    static constexpr ::std::size_t kField_m_Config_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_GDPEKBPKAEI = 0x58u;
    static constexpr ::std::size_t kField_ADBKFDIGBOO = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFBA12F0u;
    static constexpr ::std::uintptr_t kRva_HPDIGBHFMPG = 0xFBA13D0u;
    static constexpr ::std::uintptr_t kRva_HJKIHKDOJHJ = 0xFBA14E0u;
    static constexpr ::std::uintptr_t kRva_HGACIJOJEND = 0xFBA1620u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xFBA1830u;
    static constexpr int kSlot_Dispose = 20;
    static constexpr ::std::uintptr_t kRva_Collect = 0xFBA1880u;
    static constexpr int kSlot_Collect = 21;
    static constexpr ::std::uintptr_t kRva_Flush = 0xFBA1C00u;
    static constexpr int kSlot_Flush = 23;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xFBA1CC0u;
    static constexpr int kSlot_OnEnable = 24;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xFBA1D00u;
    static constexpr int kSlot_OnDisable = 25;
    static constexpr ::std::uintptr_t kRva_CLFJFNPEDFJ = 0xFBA17E0u;
    static constexpr ::std::uintptr_t kRva_IIFINBAGBDG = 0xFBA1370u;
    static constexpr ::std::uintptr_t kRva_get_Config = 0xFBA1D40u;
    static constexpr ::std::uintptr_t kRva_set_Config = 0xFBA1D50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DEJJFDCPGBD_TypeDefinitionIndex = 74288u;
#pragma pack(push, 1)
class DEJJFDCPGBD : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x30];
    ::Il2CppList<::PJPIEKNGCMC>* PEAGOBBPIEK; // 0x40
    ::LJFHKAJPFNE* IMNPNIIDKMF; // 0x48
    ::RPG::GameCore::ThreadTaskConfig* m_Config_k_u_BackingField; // 0x50
    ::Il2CppObject* GDPEKBPKAEI; // 0x58
    ::RPG::GameCore::ThreadTaskType ADBKFDIGBOO; // 0x60
    ::std::uint8_t _tail_pad_0x64[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFBA12F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEJJFDCPGBD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEJJFDCPGBD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HPDIGBHFMPG = ::System::Void (*)(void*, ::LJFHKAJPFNE*, ::System::Int32, const ::MethodInfo*);
    struct Hook_HPDIGBHFMPG { static constexpr ::std::uintptr_t rva = 0xFBA13D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPDIGBHFMPG"; using Fn = Fn_HPDIGBHFMPG; };
    ::System::Void HPDIGBHFMPG(::LJFHKAJPFNE* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEJJFDCPGBD_HPDIGBHFMPG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LJFHKAJPFNE*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEJJFDCPGBD_HPDIGBHFMPG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HJKIHKDOJHJ = ::System::Void (*)(void*, ::PJPIEKNGCMC, const ::MethodInfo*);
    struct Hook_HJKIHKDOJHJ { static constexpr ::std::uintptr_t rva = 0xFBA14E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJKIHKDOJHJ"; using Fn = Fn_HJKIHKDOJHJ; };
    ::System::Void HJKIHKDOJHJ(::PJPIEKNGCMC a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEJJFDCPGBD_HJKIHKDOJHJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PJPIEKNGCMC, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEJJFDCPGBD_HJKIHKDOJHJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HGACIJOJEND = ::System::Void (*)(void*, ::OIDDJJLHGKO*, ::PJPIEKNGCMC*, const ::MethodInfo*);
    struct Hook_HGACIJOJEND { static constexpr ::std::uintptr_t rva = 0xFBA1620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGACIJOJEND"; using Fn = Fn_HGACIJOJEND; };
    ::System::Void HGACIJOJEND(::OIDDJJLHGKO* a1, ::PJPIEKNGCMC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEJJFDCPGBD_HGACIJOJEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OIDDJJLHGKO*, ::PJPIEKNGCMC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEJJFDCPGBD_HGACIJOJEND_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xFBA1830u; static constexpr int slot = 20; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEJJFDCPGBD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEJJFDCPGBD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_Collect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Collect { static constexpr ::std::uintptr_t rva = 0xFBA1880u; static constexpr int slot = 21; static constexpr ::std::string_view name = "Collect"; using Fn = Fn_Collect; };
    ::System::Void Collect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEJJFDCPGBD_COLLECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEJJFDCPGBD_COLLECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Collect() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_Flush = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Flush { static constexpr ::std::uintptr_t rva = 0xFBA1C00u; static constexpr int slot = 23; static constexpr ::std::string_view name = "Flush"; using Fn = Fn_Flush; };
    ::System::Void Flush(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEJJFDCPGBD_FLUSH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEJJFDCPGBD_FLUSH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Flush() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xFBA1CC0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEJJFDCPGBD_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEJJFDCPGBD_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xFBA1D00u; static constexpr int slot = 25; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEJJFDCPGBD_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEJJFDCPGBD_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDisable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_CLFJFNPEDFJ = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_CLFJFNPEDFJ { static constexpr ::std::uintptr_t rva = 0xFBA17E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLFJFNPEDFJ"; using Fn = Fn_CLFJFNPEDFJ; };
    ::System::Single CLFJFNPEDFJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEJJFDCPGBD_CLFJFNPEDFJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEJJFDCPGBD_CLFJFNPEDFJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IIFINBAGBDG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IIFINBAGBDG { static constexpr ::std::uintptr_t rva = 0xFBA1370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIFINBAGBDG"; using Fn = Fn_IIFINBAGBDG; };
    ::System::Void IIFINBAGBDG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEJJFDCPGBD_IIFINBAGBDG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEJJFDCPGBD_IIFINBAGBDG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Config = ::RPG::GameCore::ThreadTaskConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Config { static constexpr ::std::uintptr_t rva = 0xFBA1D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Config"; using Fn = Fn_get_Config; };
    ::RPG::GameCore::ThreadTaskConfig* get_Config(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEJJFDCPGBD_GET_CONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ThreadTaskConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEJJFDCPGBD_GET_CONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Config = ::System::Void (*)(void*, ::RPG::GameCore::ThreadTaskConfig*, const ::MethodInfo*);
    struct Hook_set_Config { static constexpr ::std::uintptr_t rva = 0xFBA1D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Config"; using Fn = Fn_set_Config; };
    ::System::Void set_Config(::RPG::GameCore::ThreadTaskConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEJJFDCPGBD_SET_CONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ThreadTaskConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEJJFDCPGBD_SET_CONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DEJJFDCPGBD) == 0x68, "DEJJFDCPGBD size mismatch");
static_assert(offsetof(DEJJFDCPGBD, PEAGOBBPIEK) == 0x40, "DEJJFDCPGBD.PEAGOBBPIEK offset mismatch");
static_assert(offsetof(DEJJFDCPGBD, IMNPNIIDKMF) == 0x48, "DEJJFDCPGBD.IMNPNIIDKMF offset mismatch");
static_assert(offsetof(DEJJFDCPGBD, m_Config_k_u_BackingField) == 0x50, "DEJJFDCPGBD.m_Config_k_u_BackingField offset mismatch");
static_assert(offsetof(DEJJFDCPGBD, GDPEKBPKAEI) == 0x58, "DEJJFDCPGBD.GDPEKBPKAEI offset mismatch");
static_assert(offsetof(DEJJFDCPGBD, ADBKFDIGBOO) == 0x60, "DEJJFDCPGBD.ADBKFDIGBOO offset mismatch");
UNITYSDK_DIAG_POP
