#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hf/HFACHPPOANI.h"

#define AKOJNCGHEAC_CTOR_OFFSET UNITYSDK_OFFSET(0x16D3B300)
#define AKOJNCGHEAC_ONEXITBEGIN_OFFSET UNITYSDK_OFFSET(0x16D3B310)
#define AKOJNCGHEAC_ONENTERBEGIN_OFFSET UNITYSDK_OFFSET(0x16D3B3C0)
#define AKOJNCGHEAC_ONENTEREND_OFFSET UNITYSDK_OFFSET(0x16D3B490)

namespace offsets {
struct AKOJNCGHEAC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76469u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KPEIDIGNAMA = 0x10u;
    static constexpr ::std::size_t kField_GIKHJLDIKPJ = 0x18u;
    static constexpr ::std::size_t kField_BPLPEPBNLCO = 0x19u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16D3B300u;
    static constexpr ::std::uintptr_t kRva_OnExitBegin = 0x16D3B310u;
    static constexpr int kSlot_OnExitBegin = 4;
    static constexpr ::std::uintptr_t kRva_OnEnterBegin = 0x16D3B3C0u;
    static constexpr int kSlot_OnEnterBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnEnterEnd = 0x16D3B490u;
    static constexpr int kSlot_OnEnterEnd = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AKOJNCGHEAC_TypeDefinitionIndex = 76469u;
#pragma pack(push, 1)
class AKOJNCGHEAC : public ::HFACHPPOANI {
public:
    ::IDCFNANLPDK* KPEIDIGNAMA; // 0x10
    ::System::Boolean GIKHJLDIKPJ; // 0x18
    ::System::Boolean BPLPEPBNLCO; // 0x19
    ::std::uint8_t _tail_pad_0x1A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16D3B300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKOJNCGHEAC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKOJNCGHEAC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnExitBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExitBegin { static constexpr ::std::uintptr_t rva = 0x16D3B310u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnExitBegin"; using Fn = Fn_OnExitBegin; };
    ::System::Void OnExitBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKOJNCGHEAC_ONEXITBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKOJNCGHEAC_ONEXITBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnExitBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnEnterBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnterBegin { static constexpr ::std::uintptr_t rva = 0x16D3B3C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnEnterBegin"; using Fn = Fn_OnEnterBegin; };
    ::System::Void OnEnterBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKOJNCGHEAC_ONENTERBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKOJNCGHEAC_ONENTERBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnterBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnEnterEnd = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnterEnd { static constexpr ::std::uintptr_t rva = 0x16D3B490u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnEnterEnd"; using Fn = Fn_OnEnterEnd; };
    ::System::Void OnEnterEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKOJNCGHEAC_ONENTEREND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKOJNCGHEAC_ONENTEREND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnterEnd() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AKOJNCGHEAC) == 0x20, "AKOJNCGHEAC size mismatch");
static_assert(offsetof(AKOJNCGHEAC, KPEIDIGNAMA) == 0x10, "AKOJNCGHEAC.KPEIDIGNAMA offset mismatch");
static_assert(offsetof(AKOJNCGHEAC, GIKHJLDIKPJ) == 0x18, "AKOJNCGHEAC.GIKHJLDIKPJ offset mismatch");
static_assert(offsetof(AKOJNCGHEAC, BPLPEPBNLCO) == 0x19, "AKOJNCGHEAC.BPLPEPBNLCO offset mismatch");
UNITYSDK_DIAG_POP
