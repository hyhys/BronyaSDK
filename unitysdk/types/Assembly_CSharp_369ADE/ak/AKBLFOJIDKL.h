#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pj/PJPIEKNGCMC.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/th/ThreadTaskType.h"

#define AKBLFOJIDKL_CTOR_OFFSET UNITYSDK_OFFSET(0x16D1F760)
#define AKBLFOJIDKL_HPDIGBHFMPG_OFFSET UNITYSDK_OFFSET(0x16D1F840)
#define AKBLFOJIDKL_HJKIHKDOJHJ_OFFSET UNITYSDK_OFFSET(0x16D1FB10)
#define AKBLFOJIDKL_HGACIJOJEND_OFFSET UNITYSDK_OFFSET(0x16D1FC10)
#define AKBLFOJIDKL_ANKFDDMJKDA_OFFSET UNITYSDK_OFFSET(0x16D1FEC0)
#define AKBLFOJIDKL_DISPOSE_OFFSET UNITYSDK_OFFSET(0x16D1FF20)
#define AKBLFOJIDKL_COLLECT_OFFSET UNITYSDK_OFFSET(0x16D20080)
#define AKBLFOJIDKL_FLUSH_OFFSET UNITYSDK_OFFSET(0x16D20310)
#define AKBLFOJIDKL_ONENABLE_OFFSET UNITYSDK_OFFSET(0x16D204E0)
#define AKBLFOJIDKL_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x16D20520)
#define AKBLFOJIDKL_CLFJFNPEDFJ_OFFSET UNITYSDK_OFFSET(0x16D1FE70)
#define AKBLFOJIDKL_IIFINBAGBDG_OFFSET UNITYSDK_OFFSET(0x16D1F7E0)
#define AKBLFOJIDKL_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0x16D20560)
#define AKBLFOJIDKL_SET_CONFIG_OFFSET UNITYSDK_OFFSET(0x16D20570)

namespace offsets {
struct AKBLFOJIDKL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74286u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IMNPNIIDKMF = 0x40u;
    static constexpr ::std::size_t kField_JIMMMLLHKAM = 0x48u;
    static constexpr ::std::size_t kField_GDPEKBPKAEI = 0x50u;
    static constexpr ::std::size_t kField_m_Config_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_PEAGOBBPIEK = 0x60u;
    static constexpr ::std::size_t kField_ADBKFDIGBOO = 0x68u;
    static constexpr ::std::size_t kField_NGGLDOPKGLM = 0x6Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16D1F760u;
    static constexpr ::std::uintptr_t kRva_HPDIGBHFMPG = 0x16D1F840u;
    static constexpr ::std::uintptr_t kRva_HJKIHKDOJHJ = 0x16D1FB10u;
    static constexpr ::std::uintptr_t kRva_HGACIJOJEND = 0x16D1FC10u;
    static constexpr ::std::uintptr_t kRva_ANKFDDMJKDA = 0x16D1FEC0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x16D1FF20u;
    static constexpr int kSlot_Dispose = 20;
    static constexpr ::std::uintptr_t kRva_Collect = 0x16D20080u;
    static constexpr int kSlot_Collect = 21;
    static constexpr ::std::uintptr_t kRva_Flush = 0x16D20310u;
    static constexpr int kSlot_Flush = 23;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x16D204E0u;
    static constexpr int kSlot_OnEnable = 24;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x16D20520u;
    static constexpr int kSlot_OnDisable = 25;
    static constexpr ::std::uintptr_t kRva_CLFJFNPEDFJ = 0x16D1FE70u;
    static constexpr ::std::uintptr_t kRva_IIFINBAGBDG = 0x16D1F7E0u;
    static constexpr ::std::uintptr_t kRva_get_Config = 0x16D20560u;
    static constexpr ::std::uintptr_t kRva_set_Config = 0x16D20570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AKBLFOJIDKL_TypeDefinitionIndex = 74286u;
#pragma pack(push, 1)
class AKBLFOJIDKL : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x30];
    ::LJFHKAJPFNE* IMNPNIIDKMF; // 0x40
    ::MEFABEACDHL* JIMMMLLHKAM; // 0x48
    ::Il2CppObject* GDPEKBPKAEI; // 0x50
    ::RPG::GameCore::ThreadTaskConfig* m_Config_k_u_BackingField; // 0x58
    ::Il2CppList<::PJPIEKNGCMC>* PEAGOBBPIEK; // 0x60
    ::RPG::GameCore::ThreadTaskType ADBKFDIGBOO; // 0x68
    ::System::Int32 NGGLDOPKGLM; // 0x6C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16D1F760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKBLFOJIDKL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKBLFOJIDKL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HPDIGBHFMPG = ::System::Void (*)(void*, ::LJFHKAJPFNE*, ::System::Int32, const ::MethodInfo*);
    struct Hook_HPDIGBHFMPG { static constexpr ::std::uintptr_t rva = 0x16D1F840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPDIGBHFMPG"; using Fn = Fn_HPDIGBHFMPG; };
    ::System::Void HPDIGBHFMPG(::LJFHKAJPFNE* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKBLFOJIDKL_HPDIGBHFMPG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LJFHKAJPFNE*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKBLFOJIDKL_HPDIGBHFMPG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HJKIHKDOJHJ = ::System::Void (*)(void*, ::PJPIEKNGCMC, const ::MethodInfo*);
    struct Hook_HJKIHKDOJHJ { static constexpr ::std::uintptr_t rva = 0x16D1FB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJKIHKDOJHJ"; using Fn = Fn_HJKIHKDOJHJ; };
    ::System::Void HJKIHKDOJHJ(::PJPIEKNGCMC a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKBLFOJIDKL_HJKIHKDOJHJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PJPIEKNGCMC, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKBLFOJIDKL_HJKIHKDOJHJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HGACIJOJEND = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Boolean, ::OIDDJJLHGKO*, const ::MethodInfo*);
    struct Hook_HGACIJOJEND { static constexpr ::std::uintptr_t rva = 0x16D1FC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGACIJOJEND"; using Fn = Fn_HGACIJOJEND; };
    ::System::Void HGACIJOJEND(::System::Int32 a1, ::System::Int32 a2, ::System::Boolean a3, ::System::Boolean a4, ::OIDDJJLHGKO* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKBLFOJIDKL_HGACIJOJEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Boolean, ::OIDDJJLHGKO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKBLFOJIDKL_HGACIJOJEND_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_ANKFDDMJKDA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ANKFDDMJKDA { static constexpr ::std::uintptr_t rva = 0x16D1FEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANKFDDMJKDA"; using Fn = Fn_ANKFDDMJKDA; };
    ::System::Void ANKFDDMJKDA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKBLFOJIDKL_ANKFDDMJKDA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKBLFOJIDKL_ANKFDDMJKDA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x16D1FF20u; static constexpr int slot = 20; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKBLFOJIDKL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKBLFOJIDKL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_Collect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Collect { static constexpr ::std::uintptr_t rva = 0x16D20080u; static constexpr int slot = 21; static constexpr ::std::string_view name = "Collect"; using Fn = Fn_Collect; };
    ::System::Void Collect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKBLFOJIDKL_COLLECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKBLFOJIDKL_COLLECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Collect() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_Flush = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Flush { static constexpr ::std::uintptr_t rva = 0x16D20310u; static constexpr int slot = 23; static constexpr ::std::string_view name = "Flush"; using Fn = Fn_Flush; };
    ::System::Void Flush(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKBLFOJIDKL_FLUSH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKBLFOJIDKL_FLUSH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Flush() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x16D204E0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKBLFOJIDKL_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKBLFOJIDKL_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x16D20520u; static constexpr int slot = 25; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKBLFOJIDKL_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKBLFOJIDKL_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDisable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_CLFJFNPEDFJ = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_CLFJFNPEDFJ { static constexpr ::std::uintptr_t rva = 0x16D1FE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLFJFNPEDFJ"; using Fn = Fn_CLFJFNPEDFJ; };
    ::System::Single CLFJFNPEDFJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKBLFOJIDKL_CLFJFNPEDFJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKBLFOJIDKL_CLFJFNPEDFJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IIFINBAGBDG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IIFINBAGBDG { static constexpr ::std::uintptr_t rva = 0x16D1F7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIFINBAGBDG"; using Fn = Fn_IIFINBAGBDG; };
    ::System::Void IIFINBAGBDG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKBLFOJIDKL_IIFINBAGBDG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKBLFOJIDKL_IIFINBAGBDG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Config = ::RPG::GameCore::ThreadTaskConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Config { static constexpr ::std::uintptr_t rva = 0x16D20560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Config"; using Fn = Fn_get_Config; };
    ::RPG::GameCore::ThreadTaskConfig* get_Config(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKBLFOJIDKL_GET_CONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ThreadTaskConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKBLFOJIDKL_GET_CONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Config = ::System::Void (*)(void*, ::RPG::GameCore::ThreadTaskConfig*, const ::MethodInfo*);
    struct Hook_set_Config { static constexpr ::std::uintptr_t rva = 0x16D20570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Config"; using Fn = Fn_set_Config; };
    ::System::Void set_Config(::RPG::GameCore::ThreadTaskConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKBLFOJIDKL_SET_CONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ThreadTaskConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKBLFOJIDKL_SET_CONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AKBLFOJIDKL) == 0x70, "AKBLFOJIDKL size mismatch");
static_assert(offsetof(AKBLFOJIDKL, IMNPNIIDKMF) == 0x40, "AKBLFOJIDKL.IMNPNIIDKMF offset mismatch");
static_assert(offsetof(AKBLFOJIDKL, JIMMMLLHKAM) == 0x48, "AKBLFOJIDKL.JIMMMLLHKAM offset mismatch");
static_assert(offsetof(AKBLFOJIDKL, GDPEKBPKAEI) == 0x50, "AKBLFOJIDKL.GDPEKBPKAEI offset mismatch");
static_assert(offsetof(AKBLFOJIDKL, m_Config_k_u_BackingField) == 0x58, "AKBLFOJIDKL.m_Config_k_u_BackingField offset mismatch");
static_assert(offsetof(AKBLFOJIDKL, PEAGOBBPIEK) == 0x60, "AKBLFOJIDKL.PEAGOBBPIEK offset mismatch");
static_assert(offsetof(AKBLFOJIDKL, ADBKFDIGBOO) == 0x68, "AKBLFOJIDKL.ADBKFDIGBOO offset mismatch");
static_assert(offsetof(AKBLFOJIDKL, NGGLDOPKGLM) == 0x6C, "AKBLFOJIDKL.NGGLDOPKGLM offset mismatch");
UNITYSDK_DIAG_POP
