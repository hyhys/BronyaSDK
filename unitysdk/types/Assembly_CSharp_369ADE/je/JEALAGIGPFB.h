#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameComponentBase.h"

#define JEALAGIGPFB_CTOR_OFFSET UNITYSDK_OFFSET(0xC03E9F0)
#define JEALAGIGPFB_FEACNFEKAGI_OFFSET UNITYSDK_OFFSET(0xC03D9B0)
#define JEALAGIGPFB_ONINITOWNERREF_OFFSET UNITYSDK_OFFSET(0xC03DD10)
#define JEALAGIGPFB_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC03DE60)
#define JEALAGIGPFB_TICK_OFFSET UNITYSDK_OFFSET(0xC03E060)
#define JEALAGIGPFB_ONMODELROOTLOADED_OFFSET UNITYSDK_OFFSET(0xC03DDD0)
#define JEALAGIGPFB_ONMODELROOTUNLOADED_OFFSET UNITYSDK_OFFSET(0xC03E600)
#define JEALAGIGPFB_ILLFGJMPFMI_OFFSET UNITYSDK_OFFSET(0xC03E650)
#define JEALAGIGPFB_OIDNHFEDNPN_OFFSET UNITYSDK_OFFSET(0xC03E720)
#define JEALAGIGPFB_NCNAFKHJAJG_OFFSET UNITYSDK_OFFSET(0xC03E980)
#define JEALAGIGPFB_EIIFHGKPCAN_OFFSET UNITYSDK_OFFSET(0xC03DA90)

namespace offsets {
struct JEALAGIGPFB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59783u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CEPGFGIOMDB = 0x18u;
    static constexpr ::std::size_t kField_PEANBBFBKHA = 0x20u;
    static constexpr ::std::size_t kField_FJKHBIMOACG = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC03E9F0u;
    static constexpr ::std::uintptr_t kRva_FEACNFEKAGI = 0xC03D9B0u;
    static constexpr ::std::uintptr_t kRva_m_OnInitOwnerRef = 0xC03DD10u;
    static constexpr int kSlot_m_OnInitOwnerRef = 9;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC03DE60u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC03E060u;
    static constexpr int kSlot_Tick = 6;
    static constexpr ::std::uintptr_t kRva_OnModelRootLoaded = 0xC03DDD0u;
    static constexpr int kSlot_OnModelRootLoaded = 10;
    static constexpr ::std::uintptr_t kRva_OnModelRootUnloaded = 0xC03E600u;
    static constexpr int kSlot_OnModelRootUnloaded = 11;
    static constexpr ::std::uintptr_t kRva_ILLFGJMPFMI = 0xC03E650u;
    static constexpr ::std::uintptr_t kRva_OIDNHFEDNPN = 0xC03E720u;
    static constexpr ::std::uintptr_t kRva_NCNAFKHJAJG = 0xC03E980u;
    static constexpr ::std::uintptr_t kRva_EIIFHGKPCAN = 0xC03DA90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JEALAGIGPFB_TypeDefinitionIndex = 59783u;
#pragma pack(push, 1)
class JEALAGIGPFB : public ::RPG::GameCore::GameComponentBase {
public:
    using JNMFHICHDMC = ::JEALAGIGPFB__JNMFHICHDMC;
    using GEEEKNAAIMI = ::JEALAGIGPFB__GEEEKNAAIMI;
    using DAOKOIJILEB = ::JEALAGIGPFB__DAOKOIJILEB;
    using PNCEBFIBEIJ = ::JEALAGIGPFB__PNCEBFIBEIJ;
    using Evaluator = ::JEALAGIGPFB__Evaluator;
    using FloatEvaluator = ::JEALAGIGPFB__FloatEvaluator;
    using FloatEvaluatorTemplate_1 = ::JEALAGIGPFB__FloatEvaluatorTemplate_1;
    using LOKLCJEEPPN = ::JEALAGIGPFB__LOKLCJEEPPN;
    ::RPG::Client::MonoValueEvaluateConfigure* CEPGFGIOMDB; // 0x18
    ::Il2CppList<::JEALAGIGPFB__Evaluator*>* PEANBBFBKHA; // 0x20
    ::Il2CppList<::JEALAGIGPFB__Evaluator*>* FJKHBIMOACG; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC03E9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEALAGIGPFB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEALAGIGPFB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FEACNFEKAGI = ::System::Void (*)(void*, ::System::String*, ::RPG::GameCore::GameEntity*, ::System::String*, const ::MethodInfo*);
    struct Hook_FEACNFEKAGI { static constexpr ::std::uintptr_t rva = 0xC03D9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEACNFEKAGI"; using Fn = Fn_FEACNFEKAGI; };
    ::System::Void FEACNFEKAGI(::System::String* a1, ::RPG::GameCore::GameEntity* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEALAGIGPFB_FEACNFEKAGI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::RPG::GameCore::GameEntity*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEALAGIGPFB_FEACNFEKAGI_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_OnInitOwnerRef = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitOwnerRef { static constexpr ::std::uintptr_t rva = 0xC03DD10u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitOwnerRef"; using Fn = Fn_m_OnInitOwnerRef; };
    ::System::Void m_OnInitOwnerRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEALAGIGPFB_ONINITOWNERREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEALAGIGPFB_ONINITOWNERREF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitOwnerRef() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC03DE60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEALAGIGPFB_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEALAGIGPFB_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC03E060u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEALAGIGPFB_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEALAGIGPFB_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_OnModelRootLoaded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnModelRootLoaded { static constexpr ::std::uintptr_t rva = 0xC03DDD0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OnModelRootLoaded"; using Fn = Fn_OnModelRootLoaded; };
    ::System::Void OnModelRootLoaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEALAGIGPFB_ONMODELROOTLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEALAGIGPFB_ONMODELROOTLOADED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnModelRootLoaded() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OnModelRootUnloaded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnModelRootUnloaded { static constexpr ::std::uintptr_t rva = 0xC03E600u; static constexpr int slot = 11; static constexpr ::std::string_view name = "OnModelRootUnloaded"; using Fn = Fn_OnModelRootUnloaded; };
    ::System::Void OnModelRootUnloaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEALAGIGPFB_ONMODELROOTUNLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEALAGIGPFB_ONMODELROOTUNLOADED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnModelRootUnloaded() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_ILLFGJMPFMI = ::System::Void (*)(void*, ::JEALAGIGPFB__Evaluator*, const ::MethodInfo*);
    struct Hook_ILLFGJMPFMI { static constexpr ::std::uintptr_t rva = 0xC03E650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILLFGJMPFMI"; using Fn = Fn_ILLFGJMPFMI; };
    ::System::Void ILLFGJMPFMI(::JEALAGIGPFB__Evaluator* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEALAGIGPFB_ILLFGJMPFMI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JEALAGIGPFB__Evaluator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEALAGIGPFB_ILLFGJMPFMI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OIDNHFEDNPN = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OIDNHFEDNPN { static constexpr ::std::uintptr_t rva = 0xC03E720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OIDNHFEDNPN"; using Fn = Fn_OIDNHFEDNPN; };
    ::System::Void OIDNHFEDNPN(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEALAGIGPFB_OIDNHFEDNPN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEALAGIGPFB_OIDNHFEDNPN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NCNAFKHJAJG = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NCNAFKHJAJG { static constexpr ::std::uintptr_t rva = 0xC03E980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NCNAFKHJAJG"; using Fn = Fn_NCNAFKHJAJG; };
    ::System::Void NCNAFKHJAJG(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEALAGIGPFB_NCNAFKHJAJG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEALAGIGPFB_NCNAFKHJAJG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EIIFHGKPCAN = ::JEALAGIGPFB__Evaluator* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_EIIFHGKPCAN { static constexpr ::std::uintptr_t rva = 0xC03DA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIIFHGKPCAN"; using Fn = Fn_EIIFHGKPCAN; };
    ::JEALAGIGPFB__Evaluator* EIIFHGKPCAN(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEALAGIGPFB_EIIFHGKPCAN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JEALAGIGPFB__Evaluator* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEALAGIGPFB_EIIFHGKPCAN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JEALAGIGPFB) == 0x30, "JEALAGIGPFB size mismatch");
static_assert(offsetof(JEALAGIGPFB, CEPGFGIOMDB) == 0x18, "JEALAGIGPFB.CEPGFGIOMDB offset mismatch");
static_assert(offsetof(JEALAGIGPFB, PEANBBFBKHA) == 0x20, "JEALAGIGPFB.PEANBBFBKHA offset mismatch");
static_assert(offsetof(JEALAGIGPFB, FJKHBIMOACG) == 0x28, "JEALAGIGPFB.FJKHBIMOACG offset mismatch");
UNITYSDK_DIAG_POP
