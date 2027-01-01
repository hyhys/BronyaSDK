#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CELDOPCADPF_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA31C30)
#define CELDOPCADPF_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x1EA31C90)
#define CELDOPCADPF_EXECUTE_OFFSET UNITYSDK_OFFSET(0x1EA32410)
#define CELDOPCADPF_TEARDOWN_OFFSET UNITYSDK_OFFSET(0x1EA35290)

namespace offsets {
struct CELDOPCADPF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44019u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CCNHIALEGCD = 0x10u;
    static constexpr ::std::size_t kField_MBKIEFPKECG = 0x18u;
    static constexpr ::std::size_t kField_CKJLAAOFGCC = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA31C30u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0x1EA31C90u;
    static constexpr int kSlot_Initialize = 5;
    static constexpr ::std::uintptr_t kRva_Execute = 0x1EA32410u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_TearDown = 0x1EA35290u;
    static constexpr int kSlot_TearDown = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CELDOPCADPF_TypeDefinitionIndex = 44019u;
#pragma pack(push, 1)
class CELDOPCADPF : public ::Il2CppObject {
public:
    ::Il2CppList<::KHPOKIKCOFO*>* CCNHIALEGCD; // 0x10
    ::FDPALAEIHPB* MBKIEFPKECG; // 0x18
    ::OAFCCICMILM* CKJLAAOFGCC; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FDPALAEIHPB*, ::OAFCCICMILM*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA31C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FDPALAEIHPB* a1, ::OAFCCICMILM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CELDOPCADPF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FDPALAEIHPB*, ::OAFCCICMILM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CELDOPCADPF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0x1EA31C90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CELDOPCADPF_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CELDOPCADPF_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x1EA32410u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CELDOPCADPF_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CELDOPCADPF_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_TearDown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TearDown { static constexpr ::std::uintptr_t rva = 0x1EA35290u; static constexpr int slot = 6; static constexpr ::std::string_view name = "TearDown"; using Fn = Fn_TearDown; };
    ::System::Void TearDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CELDOPCADPF_TEARDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CELDOPCADPF_TEARDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TearDown() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CELDOPCADPF) == 0x28, "CELDOPCADPF size mismatch");
static_assert(offsetof(CELDOPCADPF, CCNHIALEGCD) == 0x10, "CELDOPCADPF.CCNHIALEGCD offset mismatch");
static_assert(offsetof(CELDOPCADPF, MBKIEFPKECG) == 0x18, "CELDOPCADPF.MBKIEFPKECG offset mismatch");
static_assert(offsetof(CELDOPCADPF, CKJLAAOFGCC) == 0x20, "CELDOPCADPF.CKJLAAOFGCC offset mismatch");
UNITYSDK_DIAG_POP
