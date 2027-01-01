#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ml/MLKDDLHNNHH.h"

#define BGKCIKPHJJB_CTOR_OFFSET UNITYSDK_OFFSET(0xC228B80)
#define BGKCIKPHJJB_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC2288F0)
#define BGKCIKPHJJB_ONEXECUTE_OFFSET UNITYSDK_OFFSET(0xC228980)
#define BGKCIKPHJJB_EPJFIHHDMAK_OFFSET UNITYSDK_OFFSET(0xC228A70)
#define BGKCIKPHJJB_ONCLEAR_OFFSET UNITYSDK_OFFSET(0xC228AD0)
#define BGKCIKPHJJB_KMNEJMOJEPC_OFFSET UNITYSDK_OFFSET(0xC228B20)

namespace offsets {
struct BGKCIKPHJJB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81685u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NAEJCNNMAKA = 0x20u;
    static constexpr ::std::size_t kField_BEMMCKLJICI = 0x28u;
    static constexpr ::std::size_t kField_HBDJCFFDGDD = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC228B80u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC2288F0u;
    static constexpr ::std::uintptr_t kRva_OnExecute = 0xC228980u;
    static constexpr int kSlot_OnExecute = 8;
    static constexpr ::std::uintptr_t kRva_EPJFIHHDMAK = 0xC228A70u;
    static constexpr int kSlot_EPJFIHHDMAK = 10;
    static constexpr ::std::uintptr_t kRva_OnClear = 0xC228AD0u;
    static constexpr int kSlot_OnClear = 9;
    static constexpr ::std::uintptr_t kRva_KMNEJMOJEPC = 0xC228B20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGKCIKPHJJB_TypeDefinitionIndex = 81685u;
#pragma pack(push, 1)
class BGKCIKPHJJB : public ::MLKDDLHNNHH {
public:
    ::UnityEngine::Coroutine* NAEJCNNMAKA; // 0x20
    ::System::Boolean BEMMCKLJICI; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::Single HBDJCFFDGDD; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC228B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGKCIKPHJJB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGKCIKPHJJB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::BGKCIKPHJJB* (*)(::System::Single, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC2288F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::BGKCIKPHJJB* BPLPBPMEODA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGKCIKPHJJB_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BGKCIKPHJJB* (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGKCIKPHJJB_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OnExecute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExecute { static constexpr ::std::uintptr_t rva = 0xC228980u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnExecute"; using Fn = Fn_OnExecute; };
    ::System::Void OnExecute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGKCIKPHJJB_ONEXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGKCIKPHJJB_ONEXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnExecute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_EPJFIHHDMAK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EPJFIHHDMAK { static constexpr ::std::uintptr_t rva = 0xC228A70u; static constexpr int slot = 10; static constexpr ::std::string_view name = "EPJFIHHDMAK"; using Fn = Fn_EPJFIHHDMAK; };
    ::System::Void EPJFIHHDMAK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGKCIKPHJJB_EPJFIHHDMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGKCIKPHJJB_EPJFIHHDMAK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_EPJFIHHDMAK() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OnClear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnClear { static constexpr ::std::uintptr_t rva = 0xC228AD0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnClear"; using Fn = Fn_OnClear; };
    ::System::Void OnClear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGKCIKPHJJB_ONCLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGKCIKPHJJB_ONCLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnClear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_KMNEJMOJEPC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KMNEJMOJEPC { static constexpr ::std::uintptr_t rva = 0xC228B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMNEJMOJEPC"; using Fn = Fn_KMNEJMOJEPC; };
    ::System::Void KMNEJMOJEPC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGKCIKPHJJB_KMNEJMOJEPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGKCIKPHJJB_KMNEJMOJEPC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGKCIKPHJJB) == 0x30, "BGKCIKPHJJB size mismatch");
static_assert(offsetof(BGKCIKPHJJB, NAEJCNNMAKA) == 0x20, "BGKCIKPHJJB.NAEJCNNMAKA offset mismatch");
static_assert(offsetof(BGKCIKPHJJB, BEMMCKLJICI) == 0x28, "BGKCIKPHJJB.BEMMCKLJICI offset mismatch");
static_assert(offsetof(BGKCIKPHJJB, HBDJCFFDGDD) == 0x2C, "BGKCIKPHJJB.HBDJCFFDGDD offset mismatch");
UNITYSDK_DIAG_POP
