#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bk/BKGNKFKLIJK.h"

#define KKHELGFCIIE_CTOR_OFFSET UNITYSDK_OFFSET(0xC405BA0)
#define KKHELGFCIIE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xC405BB0)
#define KKHELGFCIIE_EXECUTE_OFFSET UNITYSDK_OFFSET(0xC405D10)
#define KKHELGFCIIE_TEARDOWN_OFFSET UNITYSDK_OFFSET(0xC406880)
#define KKHELGFCIIE_IBHCGJJFGEH_OFFSET UNITYSDK_OFFSET(0xC4062C0)
#define KKHELGFCIIE_DOMJCLFPNCO_OFFSET UNITYSDK_OFFSET(0xC406470)

namespace offsets {
struct KKHELGFCIIE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82097u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OIOBDKBLIID = 0x10u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x18u;
    static constexpr ::std::size_t kField_ELPOGGBGOJD = 0x20u;
    static constexpr ::std::size_t kField_KBCOHKPEELA = 0x38u;
    static constexpr ::std::size_t kField_IDAMFLICEAM = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC405BA0u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0xC405BB0u;
    static constexpr int kSlot_Initialize = 4;
    static constexpr ::std::uintptr_t kRva_Execute = 0xC405D10u;
    static constexpr int kSlot_Execute = 5;
    static constexpr ::std::uintptr_t kRva_TearDown = 0xC406880u;
    static constexpr int kSlot_TearDown = 6;
    static constexpr ::std::uintptr_t kRva_IBHCGJJFGEH = 0xC4062C0u;
    static constexpr ::std::uintptr_t kRva_DOMJCLFPNCO = 0xC406470u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KKHELGFCIIE_TypeDefinitionIndex = 82097u;
#pragma pack(push, 1)
class KKHELGFCIIE : public ::Il2CppObject {
public:
    ::Il2CppObject* OIOBDKBLIID; // 0x10
    ::OAIPJANPCEK* PDENFEFCAGN; // 0x18
    ::BKGNKFKLIJK ELPOGGBGOJD; // 0x20
    ::System::Single KBCOHKPEELA; // 0x38
    ::System::Boolean IDAMFLICEAM; // 0x3C
    ::std::uint8_t _tail_pad_0x3D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OAIPJANPCEK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC405BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OAIPJANPCEK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKHELGFCIIE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OAIPJANPCEK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKHELGFCIIE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0xC405BB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKHELGFCIIE_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKHELGFCIIE_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xC405D10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKHELGFCIIE_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKHELGFCIIE_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_TearDown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TearDown { static constexpr ::std::uintptr_t rva = 0xC406880u; static constexpr int slot = 6; static constexpr ::std::string_view name = "TearDown"; using Fn = Fn_TearDown; };
    ::System::Void TearDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKHELGFCIIE_TEARDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKHELGFCIIE_TEARDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TearDown() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_IBHCGJJFGEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IBHCGJJFGEH { static constexpr ::std::uintptr_t rva = 0xC4062C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBHCGJJFGEH"; using Fn = Fn_IBHCGJJFGEH; };
    ::System::Void IBHCGJJFGEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKHELGFCIIE_IBHCGJJFGEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKHELGFCIIE_IBHCGJJFGEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DOMJCLFPNCO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DOMJCLFPNCO { static constexpr ::std::uintptr_t rva = 0xC406470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOMJCLFPNCO"; using Fn = Fn_DOMJCLFPNCO; };
    ::System::Void DOMJCLFPNCO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKHELGFCIIE_DOMJCLFPNCO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKHELGFCIIE_DOMJCLFPNCO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KKHELGFCIIE) == 0x40, "KKHELGFCIIE size mismatch");
static_assert(offsetof(KKHELGFCIIE, OIOBDKBLIID) == 0x10, "KKHELGFCIIE.OIOBDKBLIID offset mismatch");
static_assert(offsetof(KKHELGFCIIE, PDENFEFCAGN) == 0x18, "KKHELGFCIIE.PDENFEFCAGN offset mismatch");
static_assert(offsetof(KKHELGFCIIE, ELPOGGBGOJD) == 0x20, "KKHELGFCIIE.ELPOGGBGOJD offset mismatch");
static_assert(offsetof(KKHELGFCIIE, KBCOHKPEELA) == 0x38, "KKHELGFCIIE.KBCOHKPEELA offset mismatch");
static_assert(offsetof(KKHELGFCIIE, IDAMFLICEAM) == 0x3C, "KKHELGFCIIE.IDAMFLICEAM offset mismatch");
UNITYSDK_DIAG_POP
