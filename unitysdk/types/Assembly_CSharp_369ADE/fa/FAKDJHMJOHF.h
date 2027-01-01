#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/lp/LPPKGHJGOCC.h"

#define FAKDJHMJOHF_CTOR_OFFSET UNITYSDK_OFFSET(0x17071750)
#define FAKDJHMJOHF_LLHHMDJOJLA_OFFSET UNITYSDK_OFFSET(0x170717D0)
#define FAKDJHMJOHF_LMKNFOBJMMK_OFFSET UNITYSDK_OFFSET(0x17071930)
#define FAKDJHMJOHF_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17071A20)

namespace offsets {
struct FAKDJHMJOHF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78932u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DACMHFNGKCG = 0x10u;
    static constexpr ::std::size_t kField_GMCNLFICNOB = 0x18u;
    static constexpr ::std::size_t kField_ANOPNMFJLMI = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17071750u;
    static constexpr ::std::uintptr_t kRva_LLHHMDJOJLA = 0x170717D0u;
    static constexpr ::std::uintptr_t kRva_LMKNFOBJMMK = 0x17071930u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17071A20u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FAKDJHMJOHF_TypeDefinitionIndex = 78932u;
#pragma pack(push, 1)
class FAKDJHMJOHF : public ::Il2CppObject {
public:
    ::Il2CppObject* DACMHFNGKCG; // 0x10
    ::LPPKGHJGOCC GMCNLFICNOB; // 0x18
    ::System::UInt32 ANOPNMFJLMI; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::LPPKGHJGOCC, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17071750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::LPPKGHJGOCC a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAKDJHMJOHF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::LPPKGHJGOCC, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAKDJHMJOHF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LLHHMDJOJLA = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_LLHHMDJOJLA { static constexpr ::std::uintptr_t rva = 0x170717D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLHHMDJOJLA"; using Fn = Fn_LLHHMDJOJLA; };
    ::Il2CppObject* LLHHMDJOJLA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAKDJHMJOHF_LLHHMDJOJLA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAKDJHMJOHF_LLHHMDJOJLA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LMKNFOBJMMK = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LMKNFOBJMMK { static constexpr ::std::uintptr_t rva = 0x17071930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMKNFOBJMMK"; using Fn = Fn_LMKNFOBJMMK; };
    ::System::Void LMKNFOBJMMK(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAKDJHMJOHF_LMKNFOBJMMK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAKDJHMJOHF_LMKNFOBJMMK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17071A20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAKDJHMJOHF_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAKDJHMJOHF_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FAKDJHMJOHF) == 0x20, "FAKDJHMJOHF size mismatch");
static_assert(offsetof(FAKDJHMJOHF, DACMHFNGKCG) == 0x10, "FAKDJHMJOHF.DACMHFNGKCG offset mismatch");
static_assert(offsetof(FAKDJHMJOHF, GMCNLFICNOB) == 0x18, "FAKDJHMJOHF.GMCNLFICNOB offset mismatch");
static_assert(offsetof(FAKDJHMJOHF, ANOPNMFJLMI) == 0x1C, "FAKDJHMJOHF.ANOPNMFJLMI offset mismatch");
UNITYSDK_DIAG_POP
