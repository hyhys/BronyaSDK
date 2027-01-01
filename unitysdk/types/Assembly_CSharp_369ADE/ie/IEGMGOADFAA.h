#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ml/MLKDDLHNNHH.h"

#define IEGMGOADFAA_CTOR_OFFSET UNITYSDK_OFFSET(0x179ED7D0)
#define IEGMGOADFAA_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x179ED680)
#define IEGMGOADFAA_CLEAR_OFFSET UNITYSDK_OFFSET(0x179ED6F0)
#define IEGMGOADFAA_ONEXECUTE_OFFSET UNITYSDK_OFFSET(0x179ED750)

namespace offsets {
struct IEGMGOADFAA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68997u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LPEHHMHPCMG = 0x20u;
    static constexpr ::std::size_t kField_GDLOGJIBGLC = 0x24u;
    static constexpr ::std::size_t kField_GHNMCEOFMJD = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x179ED7D0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x179ED680u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x179ED6F0u;
    static constexpr int kSlot_Clear = 7;
    static constexpr ::std::uintptr_t kRva_OnExecute = 0x179ED750u;
    static constexpr int kSlot_OnExecute = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IEGMGOADFAA_TypeDefinitionIndex = 68997u;
#pragma pack(push, 1)
class IEGMGOADFAA : public ::MLKDDLHNNHH {
public:
    ::System::Int32 LPEHHMHPCMG; // 0x20
    ::System::Int32 GDLOGJIBGLC; // 0x24
    ::System::Int32 GHNMCEOFMJD; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x179ED7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEGMGOADFAA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEGMGOADFAA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::IEGMGOADFAA* (*)(const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x179ED680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::IEGMGOADFAA* BPLPBPMEODA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEGMGOADFAA_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IEGMGOADFAA* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEGMGOADFAA_BPLPBPMEODA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x179ED6F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEGMGOADFAA_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEGMGOADFAA_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OnExecute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExecute { static constexpr ::std::uintptr_t rva = 0x179ED750u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnExecute"; using Fn = Fn_OnExecute; };
    ::System::Void OnExecute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEGMGOADFAA_ONEXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEGMGOADFAA_ONEXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnExecute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IEGMGOADFAA) == 0x30, "IEGMGOADFAA size mismatch");
static_assert(offsetof(IEGMGOADFAA, LPEHHMHPCMG) == 0x20, "IEGMGOADFAA.LPEHHMHPCMG offset mismatch");
static_assert(offsetof(IEGMGOADFAA, GDLOGJIBGLC) == 0x24, "IEGMGOADFAA.GDLOGJIBGLC offset mismatch");
static_assert(offsetof(IEGMGOADFAA, GHNMCEOFMJD) == 0x28, "IEGMGOADFAA.GHNMCEOFMJD offset mismatch");
UNITYSDK_DIAG_POP
