#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JLLEGKDHCIE_CTOR_OFFSET UNITYSDK_OFFSET(0x1EBEA180)
#define JLLEGKDHCIE_CLEAR_OFFSET UNITYSDK_OFFSET(0x1EBE9F70)
#define JLLEGKDHCIE_ONALLOC_OFFSET UNITYSDK_OFFSET(0x1EBEA060)
#define JLLEGKDHCIE_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x1EBEA140)

namespace offsets {
struct JLLEGKDHCIE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45137u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JDBNDOAKIDC = 0x10u;
    static constexpr ::std::size_t kField_CFBAAMFMIJE = 0x18u;
    static constexpr ::std::size_t kField_FKIBGPJNCIJ = 0x20u;
    static constexpr ::std::size_t kField_HGOJNFKDIMA = 0x28u;
    static constexpr ::std::size_t kField_IGHMGFAEGJN = 0x30u;
    static constexpr ::std::size_t kField_LKNGNNABKOA = 0x34u;
    static constexpr ::std::size_t kField_OHJLAOMDJKE = 0x35u;
    static constexpr ::std::size_t kField_JOGPCCBNBHI = 0x36u;
    static constexpr ::std::size_t kField_IPKICAFDKEP = 0x37u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EBEA180u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1EBE9F70u;
    static constexpr int kSlot_Clear = 6;
    static constexpr ::std::uintptr_t kRva_OnAlloc = 0x1EBEA060u;
    static constexpr int kSlot_OnAlloc = 4;
    static constexpr ::std::uintptr_t kRva_OnRecycle = 0x1EBEA140u;
    static constexpr int kSlot_OnRecycle = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JLLEGKDHCIE_TypeDefinitionIndex = 45137u;
#pragma pack(push, 1)
class JLLEGKDHCIE : public ::Il2CppObject {
public:
    ::Il2CppObject* JDBNDOAKIDC; // 0x10
    ::Il2CppObject* CFBAAMFMIJE; // 0x18
    ::MPGDJAAKBFA* FKIBGPJNCIJ; // 0x20
    ::System::Action* HGOJNFKDIMA; // 0x28
    ::System::Single IGHMGFAEGJN; // 0x30
    ::System::Boolean LKNGNNABKOA; // 0x34
    ::System::Boolean OHJLAOMDJKE; // 0x35
    ::System::Boolean JOGPCCBNBHI; // 0x36
    ::System::Boolean IPKICAFDKEP; // 0x37
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EBEA180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLLEGKDHCIE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLLEGKDHCIE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1EBE9F70u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLLEGKDHCIE_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLLEGKDHCIE_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnAlloc = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnAlloc { static constexpr ::std::uintptr_t rva = 0x1EBEA060u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnAlloc"; using Fn = Fn_OnAlloc; };
    ::System::Void OnAlloc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLLEGKDHCIE_ONALLOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLLEGKDHCIE_ONALLOC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAlloc() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnRecycle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRecycle { static constexpr ::std::uintptr_t rva = 0x1EBEA140u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnRecycle"; using Fn = Fn_OnRecycle; };
    ::System::Void OnRecycle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLLEGKDHCIE_ONRECYCLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLLEGKDHCIE_ONRECYCLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnRecycle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JLLEGKDHCIE) == 0x38, "JLLEGKDHCIE size mismatch");
static_assert(offsetof(JLLEGKDHCIE, JDBNDOAKIDC) == 0x10, "JLLEGKDHCIE.JDBNDOAKIDC offset mismatch");
static_assert(offsetof(JLLEGKDHCIE, CFBAAMFMIJE) == 0x18, "JLLEGKDHCIE.CFBAAMFMIJE offset mismatch");
static_assert(offsetof(JLLEGKDHCIE, FKIBGPJNCIJ) == 0x20, "JLLEGKDHCIE.FKIBGPJNCIJ offset mismatch");
static_assert(offsetof(JLLEGKDHCIE, HGOJNFKDIMA) == 0x28, "JLLEGKDHCIE.HGOJNFKDIMA offset mismatch");
static_assert(offsetof(JLLEGKDHCIE, IGHMGFAEGJN) == 0x30, "JLLEGKDHCIE.IGHMGFAEGJN offset mismatch");
static_assert(offsetof(JLLEGKDHCIE, LKNGNNABKOA) == 0x34, "JLLEGKDHCIE.LKNGNNABKOA offset mismatch");
static_assert(offsetof(JLLEGKDHCIE, OHJLAOMDJKE) == 0x35, "JLLEGKDHCIE.OHJLAOMDJKE offset mismatch");
static_assert(offsetof(JLLEGKDHCIE, JOGPCCBNBHI) == 0x36, "JLLEGKDHCIE.JOGPCCBNBHI offset mismatch");
static_assert(offsetof(JLLEGKDHCIE, IPKICAFDKEP) == 0x37, "JLLEGKDHCIE.IPKICAFDKEP offset mismatch");
UNITYSDK_DIAG_POP
