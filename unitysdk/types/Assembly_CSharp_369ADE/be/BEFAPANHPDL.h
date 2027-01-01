#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/od/ODLJOLJDLNI.h"

#define BEFAPANHPDL_CTOR_OFFSET UNITYSDK_OFFSET(0xBEE6F40)
#define BEFAPANHPDL_CLEAR_OFFSET UNITYSDK_OFFSET(0xBEE6720)
#define BEFAPANHPDL_HKILPOPCDPJ_OFFSET UNITYSDK_OFFSET(0xBEE67A0)
#define BEFAPANHPDL_EGELDBHCJKK_OFFSET UNITYSDK_OFFSET(0xBEE6B70)

namespace offsets {
struct BEFAPANHPDL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79930u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DAMJDAGKAND = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBEE6F40u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xBEE6720u;
    static constexpr int kSlot_Clear = 5;
    static constexpr ::std::uintptr_t kRva_HKILPOPCDPJ = 0xBEE67A0u;
    static constexpr int kSlot_HKILPOPCDPJ = 6;
    static constexpr ::std::uintptr_t kRva_EGELDBHCJKK = 0xBEE6B70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BEFAPANHPDL_TypeDefinitionIndex = 79930u;
#pragma pack(push, 1)
class BEFAPANHPDL : public ::ODLJOLJDLNI {
public:
    ::Il2CppList<::System::Single>* DAMJDAGKAND; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBEE6F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEFAPANHPDL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEFAPANHPDL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xBEE6720u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEFAPANHPDL_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEFAPANHPDL_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_HKILPOPCDPJ = ::System::String* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HKILPOPCDPJ { static constexpr ::std::uintptr_t rva = 0xBEE67A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "HKILPOPCDPJ"; using Fn = Fn_HKILPOPCDPJ; };
    ::System::String* HKILPOPCDPJ(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEFAPANHPDL_HKILPOPCDPJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEFAPANHPDL_HKILPOPCDPJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::String* CallVirtual_HKILPOPCDPJ(::System::UInt32 a1, ::System::UInt32 a2) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_EGELDBHCJKK = ::System::String* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EGELDBHCJKK { static constexpr ::std::uintptr_t rva = 0xBEE6B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGELDBHCJKK"; using Fn = Fn_EGELDBHCJKK; };
    ::System::String* EGELDBHCJKK(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEFAPANHPDL_EGELDBHCJKK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEFAPANHPDL_EGELDBHCJKK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BEFAPANHPDL) == 0x18, "BEFAPANHPDL size mismatch");
static_assert(offsetof(BEFAPANHPDL, DAMJDAGKAND) == 0x10, "BEFAPANHPDL.DAMJDAGKAND offset mismatch");
UNITYSDK_DIAG_POP
