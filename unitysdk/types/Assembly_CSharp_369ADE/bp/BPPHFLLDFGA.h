#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BPPHFLLDFGA_CTOR_OFFSET UNITYSDK_OFFSET(0xD510EE0)
#define BPPHFLLDFGA_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xD5111D0)
#define BPPHFLLDFGA_EXECUTE_OFFSET UNITYSDK_OFFSET(0xD5112E0)
#define BPPHFLLDFGA_LATEEXECUTE_OFFSET UNITYSDK_OFFSET(0xD5115B0)
#define BPPHFLLDFGA_TEARDOWN_OFFSET UNITYSDK_OFFSET(0xD511A10)
#define BPPHFLLDFGA_KOOHLKMDHHA_OFFSET UNITYSDK_OFFSET(0xD511B30)
#define BPPHFLLDFGA_MHLOCEJHDJC_OFFSET UNITYSDK_OFFSET(0xD511330)
#define BPPHFLLDFGA_OGBJLFEKPCH_OFFSET UNITYSDK_OFFSET(0xD511610)
#define BPPHFLLDFGA_IBGEOKDLINC_OFFSET UNITYSDK_OFFSET(0xD5117D0)

namespace offsets {
struct BPPHFLLDFGA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80529u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::size_t kField_PCLEPNJNFOB = 0x18u;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x20u;
    static constexpr ::std::size_t kField_ENDGPFOHHDF = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD510EE0u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0xD5111D0u;
    static constexpr int kSlot_Initialize = 4;
    static constexpr ::std::uintptr_t kRva_Execute = 0xD5112E0u;
    static constexpr int kSlot_Execute = 5;
    static constexpr ::std::uintptr_t kRva_LateExecute = 0xD5115B0u;
    static constexpr int kSlot_LateExecute = 6;
    static constexpr ::std::uintptr_t kRva_TearDown = 0xD511A10u;
    static constexpr int kSlot_TearDown = 7;
    static constexpr ::std::uintptr_t kRva_KOOHLKMDHHA = 0xD511B30u;
    static constexpr ::std::uintptr_t kRva_MHLOCEJHDJC = 0xD511330u;
    static constexpr ::std::uintptr_t kRva_OGBJLFEKPCH = 0xD511610u;
    static constexpr ::std::uintptr_t kRva_IBGEOKDLINC = 0xD5117D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BPPHFLLDFGA_TypeDefinitionIndex = 80529u;
#pragma pack(push, 1)
class BPPHFLLDFGA : public ::Il2CppObject {
public:
    ::PEEDLCHFAFL* PDENFEFCAGN; // 0x10
    ::Il2CppObject* PCLEPNJNFOB; // 0x18
    ::NDDFLGNNMDK* FKINCGODJEP; // 0x20
    ::Il2CppObject* ENDGPFOHHDF; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD510EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NDDFLGNNMDK* a1, ::PEEDLCHFAFL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPPHFLLDFGA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPPHFLLDFGA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0xD5111D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPPHFLLDFGA_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPPHFLLDFGA_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xD5112E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPPHFLLDFGA_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPPHFLLDFGA_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_LateExecute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateExecute { static constexpr ::std::uintptr_t rva = 0xD5115B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "LateExecute"; using Fn = Fn_LateExecute; };
    ::System::Void LateExecute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPPHFLLDFGA_LATEEXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPPHFLLDFGA_LATEEXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LateExecute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_TearDown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TearDown { static constexpr ::std::uintptr_t rva = 0xD511A10u; static constexpr int slot = 7; static constexpr ::std::string_view name = "TearDown"; using Fn = Fn_TearDown; };
    ::System::Void TearDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPPHFLLDFGA_TEARDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPPHFLLDFGA_TEARDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TearDown() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_KOOHLKMDHHA = ::System::Void (*)(void*, ::Entitas::IContext*, ::Entitas::IEntity*, const ::MethodInfo*);
    struct Hook_KOOHLKMDHHA { static constexpr ::std::uintptr_t rva = 0xD511B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KOOHLKMDHHA"; using Fn = Fn_KOOHLKMDHHA; };
    ::System::Void KOOHLKMDHHA(::Entitas::IContext* a1, ::Entitas::IEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPPHFLLDFGA_KOOHLKMDHHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Entitas::IContext*, ::Entitas::IEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPPHFLLDFGA_KOOHLKMDHHA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MHLOCEJHDJC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MHLOCEJHDJC { static constexpr ::std::uintptr_t rva = 0xD511330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHLOCEJHDJC"; using Fn = Fn_MHLOCEJHDJC; };
    ::System::Void MHLOCEJHDJC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPPHFLLDFGA_MHLOCEJHDJC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPPHFLLDFGA_MHLOCEJHDJC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OGBJLFEKPCH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OGBJLFEKPCH { static constexpr ::std::uintptr_t rva = 0xD511610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGBJLFEKPCH"; using Fn = Fn_OGBJLFEKPCH; };
    ::System::Void OGBJLFEKPCH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPPHFLLDFGA_OGBJLFEKPCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPPHFLLDFGA_OGBJLFEKPCH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IBGEOKDLINC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IBGEOKDLINC { static constexpr ::std::uintptr_t rva = 0xD5117D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBGEOKDLINC"; using Fn = Fn_IBGEOKDLINC; };
    ::System::Void IBGEOKDLINC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPPHFLLDFGA_IBGEOKDLINC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPPHFLLDFGA_IBGEOKDLINC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BPPHFLLDFGA) == 0x30, "BPPHFLLDFGA size mismatch");
static_assert(offsetof(BPPHFLLDFGA, PDENFEFCAGN) == 0x10, "BPPHFLLDFGA.PDENFEFCAGN offset mismatch");
static_assert(offsetof(BPPHFLLDFGA, PCLEPNJNFOB) == 0x18, "BPPHFLLDFGA.PCLEPNJNFOB offset mismatch");
static_assert(offsetof(BPPHFLLDFGA, FKINCGODJEP) == 0x20, "BPPHFLLDFGA.FKINCGODJEP offset mismatch");
static_assert(offsetof(BPPHFLLDFGA, ENDGPFOHHDF) == 0x28, "BPPHFLLDFGA.ENDGPFOHHDF offset mismatch");
UNITYSDK_DIAG_POP
