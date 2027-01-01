#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ml/MLKDDLHNNHH.h"

#define FLGJAEAEFHN_CTOR_OFFSET UNITYSDK_OFFSET(0x17290BC0)
#define FLGJAEAEFHN_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x17290700)
#define FLGJAEAEFHN_ONEXECUTE_OFFSET UNITYSDK_OFFSET(0x172907B0)
#define FLGJAEAEFHN_EPJFIHHDMAK_OFFSET UNITYSDK_OFFSET(0x17290AB0)
#define FLGJAEAEFHN_ONCLEAR_OFFSET UNITYSDK_OFFSET(0x17290B10)
#define FLGJAEAEFHN_GKMCBGNAJFH_OFFSET UNITYSDK_OFFSET(0x17290B60)

namespace offsets {
struct FLGJAEAEFHN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85559u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GKNBCPMJHMN = 0x20u;
    static constexpr ::std::size_t kField_PJDFEJNBAJH = 0x28u;
    static constexpr ::std::size_t kField_LDNLKDCNEBJ = 0x30u;
    static constexpr ::std::size_t kField_HBDJCFFDGDD = 0x38u;
    static constexpr ::std::size_t kField_BEMMCKLJICI = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17290BC0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x17290700u;
    static constexpr ::std::uintptr_t kRva_OnExecute = 0x172907B0u;
    static constexpr int kSlot_OnExecute = 8;
    static constexpr ::std::uintptr_t kRva_EPJFIHHDMAK = 0x17290AB0u;
    static constexpr int kSlot_EPJFIHHDMAK = 10;
    static constexpr ::std::uintptr_t kRva_OnClear = 0x17290B10u;
    static constexpr int kSlot_OnClear = 9;
    static constexpr ::std::uintptr_t kRva_GKMCBGNAJFH = 0x17290B60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FLGJAEAEFHN_TypeDefinitionIndex = 85559u;
#pragma pack(push, 1)
class FLGJAEAEFHN : public ::MLKDDLHNNHH {
public:
    ::UnityEngine::RectTransform* GKNBCPMJHMN; // 0x20
    ::UnityEngine::RectTransform* PJDFEJNBAJH; // 0x28
    ::System::String* LDNLKDCNEBJ; // 0x30
    ::System::Single HBDJCFFDGDD; // 0x38
    ::System::Boolean BEMMCKLJICI; // 0x3C
    ::std::uint8_t _tail_pad_0x3D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17290BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLGJAEAEFHN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLGJAEAEFHN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::FLGJAEAEFHN* (*)(::UnityEngine::RectTransform*, ::UnityEngine::RectTransform*, ::System::Single, ::System::String*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x17290700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::FLGJAEAEFHN* BPLPBPMEODA(::UnityEngine::RectTransform* a1, ::UnityEngine::RectTransform* a2, ::System::Single a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLGJAEAEFHN_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FLGJAEAEFHN* (*)(::UnityEngine::RectTransform*, ::UnityEngine::RectTransform*, ::System::Single, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLGJAEAEFHN_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_OnExecute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExecute { static constexpr ::std::uintptr_t rva = 0x172907B0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnExecute"; using Fn = Fn_OnExecute; };
    ::System::Void OnExecute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLGJAEAEFHN_ONEXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLGJAEAEFHN_ONEXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnExecute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_EPJFIHHDMAK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EPJFIHHDMAK { static constexpr ::std::uintptr_t rva = 0x17290AB0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "EPJFIHHDMAK"; using Fn = Fn_EPJFIHHDMAK; };
    ::System::Void EPJFIHHDMAK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLGJAEAEFHN_EPJFIHHDMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLGJAEAEFHN_EPJFIHHDMAK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_EPJFIHHDMAK() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OnClear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnClear { static constexpr ::std::uintptr_t rva = 0x17290B10u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnClear"; using Fn = Fn_OnClear; };
    ::System::Void OnClear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLGJAEAEFHN_ONCLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLGJAEAEFHN_ONCLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnClear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_GKMCBGNAJFH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GKMCBGNAJFH { static constexpr ::std::uintptr_t rva = 0x17290B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKMCBGNAJFH"; using Fn = Fn_GKMCBGNAJFH; };
    ::System::Void GKMCBGNAJFH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLGJAEAEFHN_GKMCBGNAJFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLGJAEAEFHN_GKMCBGNAJFH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FLGJAEAEFHN) == 0x40, "FLGJAEAEFHN size mismatch");
static_assert(offsetof(FLGJAEAEFHN, GKNBCPMJHMN) == 0x20, "FLGJAEAEFHN.GKNBCPMJHMN offset mismatch");
static_assert(offsetof(FLGJAEAEFHN, PJDFEJNBAJH) == 0x28, "FLGJAEAEFHN.PJDFEJNBAJH offset mismatch");
static_assert(offsetof(FLGJAEAEFHN, LDNLKDCNEBJ) == 0x30, "FLGJAEAEFHN.LDNLKDCNEBJ offset mismatch");
static_assert(offsetof(FLGJAEAEFHN, HBDJCFFDGDD) == 0x38, "FLGJAEAEFHN.HBDJCFFDGDD offset mismatch");
static_assert(offsetof(FLGJAEAEFHN, BEMMCKLJICI) == 0x3C, "FLGJAEAEFHN.BEMMCKLJICI offset mismatch");
UNITYSDK_DIAG_POP
