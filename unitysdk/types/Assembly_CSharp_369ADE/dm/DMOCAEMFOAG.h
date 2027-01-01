#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/aj/AJHHFMBOCEN.h"

#define DMOCAEMFOAG_CTOR_OFFSET UNITYSDK_OFFSET(0x11CCBE10)
#define DMOCAEMFOAG_GAAGAMCADAD_OFFSET UNITYSDK_OFFSET(0x11CCBC30)
#define DMOCAEMFOAG_ONEXECUTE_OFFSET UNITYSDK_OFFSET(0x11CCBCC0)
#define DMOCAEMFOAG_ONCLEAR_OFFSET UNITYSDK_OFFSET(0x11CCBDA0)

namespace offsets {
struct DMOCAEMFOAG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82487u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x20u;
    static constexpr ::std::size_t kField_BCLDHBAFCBP = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x11CCBE10u;
    static constexpr ::std::uintptr_t kRva_GAAGAMCADAD = 0x11CCBC30u;
    static constexpr ::std::uintptr_t kRva_OnExecute = 0x11CCBCC0u;
    static constexpr int kSlot_OnExecute = 8;
    static constexpr ::std::uintptr_t kRva_OnClear = 0x11CCBDA0u;
    static constexpr int kSlot_OnClear = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DMOCAEMFOAG_TypeDefinitionIndex = 82487u;
#pragma pack(push, 1)
class DMOCAEMFOAG : public ::AJHHFMBOCEN {
public:
    ::JBACCAGFHON* PDENFEFCAGN; // 0x20
    ::System::Int64 BCLDHBAFCBP; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x11CCBE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMOCAEMFOAG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMOCAEMFOAG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GAAGAMCADAD = ::DMOCAEMFOAG* (*)(::JBACCAGFHON*, ::System::Int64, const ::MethodInfo*);
    struct Hook_GAAGAMCADAD { static constexpr ::std::uintptr_t rva = 0x11CCBC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GAAGAMCADAD"; using Fn = Fn_GAAGAMCADAD; };
    static ::DMOCAEMFOAG* GAAGAMCADAD(::JBACCAGFHON* a1, ::System::Int64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMOCAEMFOAG_GAAGAMCADAD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DMOCAEMFOAG* (*)(::JBACCAGFHON*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMOCAEMFOAG_GAAGAMCADAD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OnExecute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExecute { static constexpr ::std::uintptr_t rva = 0x11CCBCC0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnExecute"; using Fn = Fn_OnExecute; };
    ::System::Void OnExecute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMOCAEMFOAG_ONEXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMOCAEMFOAG_ONEXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnExecute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OnClear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnClear { static constexpr ::std::uintptr_t rva = 0x11CCBDA0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnClear"; using Fn = Fn_OnClear; };
    ::System::Void OnClear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMOCAEMFOAG_ONCLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMOCAEMFOAG_ONCLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnClear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DMOCAEMFOAG) == 0x30, "DMOCAEMFOAG size mismatch");
static_assert(offsetof(DMOCAEMFOAG, PDENFEFCAGN) == 0x20, "DMOCAEMFOAG.PDENFEFCAGN offset mismatch");
static_assert(offsetof(DMOCAEMFOAG, BCLDHBAFCBP) == 0x28, "DMOCAEMFOAG.BCLDHBAFCBP offset mismatch");
UNITYSDK_DIAG_POP
