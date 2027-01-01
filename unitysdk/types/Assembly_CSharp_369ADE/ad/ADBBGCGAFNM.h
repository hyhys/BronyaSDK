#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gh/GHJDEAEBHGA.h"

#define ADBBGCGAFNM_CTOR_OFFSET UNITYSDK_OFFSET(0xBAE8C60)
#define ADBBGCGAFNM_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xBAE8C90)
#define ADBBGCGAFNM_STARTWITHTARGET_OFFSET UNITYSDK_OFFSET(0xBAE8E20)
#define ADBBGCGAFNM_CLONE_OFFSET UNITYSDK_OFFSET(0xBAE8E70)
#define ADBBGCGAFNM_REVERSE_OFFSET UNITYSDK_OFFSET(0xBAE8EE0)
#define ADBBGCGAFNM_KFPIIOKMALE_OFFSET UNITYSDK_OFFSET(0xBAE8F50)

namespace offsets {
struct ADBBGCGAFNM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76903u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ENFGAHLILFE = 0x48u;
    static constexpr ::std::size_t kField_BBEKOMAJFID = 0x4Cu;
    static constexpr ::std::size_t kField_EFFNFPCDHPK = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBAE8C60u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xBAE8C90u;
    static constexpr ::std::uintptr_t kRva_StartWithTarget = 0xBAE8E20u;
    static constexpr int kSlot_StartWithTarget = 4;
    static constexpr ::std::uintptr_t kRva_Clone = 0xBAE8E70u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_Reverse = 0xBAE8EE0u;
    static constexpr int kSlot_Reverse = 11;
    static constexpr ::std::uintptr_t kRva_KFPIIOKMALE = 0xBAE8F50u;
    static constexpr int kSlot_KFPIIOKMALE = 14;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ADBBGCGAFNM_TypeDefinitionIndex = 76903u;
#pragma pack(push, 1)
class ADBBGCGAFNM : public ::GHJDEAEBHGA {
public:
    ::System::Single ENFGAHLILFE; // 0x48
    ::System::Single BBEKOMAJFID; // 0x4C
    ::System::Single EFFNFPCDHPK; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::KNBEDHIFIEE*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBAE8C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::KNBEDHIFIEE* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADBBGCGAFNM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KNBEDHIFIEE*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADBBGCGAFNM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::ADBBGCGAFNM* (*)(::KNBEDHIFIEE*, ::System::UInt32, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xBAE8C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::ADBBGCGAFNM* BPLPBPMEODA(::KNBEDHIFIEE* a1, ::System::UInt32 a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, ::System::Single a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADBBGCGAFNM_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ADBBGCGAFNM* (*)(::KNBEDHIFIEE*, ::System::UInt32, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADBBGCGAFNM_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_StartWithTarget = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_StartWithTarget { static constexpr ::std::uintptr_t rva = 0xBAE8E20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "StartWithTarget"; using Fn = Fn_StartWithTarget; };
    ::System::Void StartWithTarget(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADBBGCGAFNM_STARTWITHTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADBBGCGAFNM_STARTWITHTARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_StartWithTarget(::UnityEngine::Transform* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Clone = ::CLFIGBPHLHI* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0xBAE8E70u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::CLFIGBPHLHI* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADBBGCGAFNM_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CLFIGBPHLHI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADBBGCGAFNM_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CLFIGBPHLHI* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::CLFIGBPHLHI*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_Reverse = ::CLFIGBPHLHI* (*)(void*, const ::MethodInfo*);
    struct Hook_Reverse { static constexpr ::std::uintptr_t rva = 0xBAE8EE0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "Reverse"; using Fn = Fn_Reverse; };
    ::CLFIGBPHLHI* Reverse(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADBBGCGAFNM_REVERSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CLFIGBPHLHI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADBBGCGAFNM_REVERSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CLFIGBPHLHI* CallVirtual_Reverse() {
        return ::unitysdk::invoke_virtual<::CLFIGBPHLHI*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_KFPIIOKMALE = ::System::Void (*)(void*, ::System::Single, ::Il2CppArray<::UnityEngine::UIVertex>**, const ::MethodInfo*);
    struct Hook_KFPIIOKMALE { static constexpr ::std::uintptr_t rva = 0xBAE8F50u; static constexpr int slot = 14; static constexpr ::std::string_view name = "KFPIIOKMALE"; using Fn = Fn_KFPIIOKMALE; };
    ::System::Void KFPIIOKMALE(::System::Single a1, ::Il2CppArray<::UnityEngine::UIVertex>** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADBBGCGAFNM_KFPIIOKMALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::Il2CppArray<::UnityEngine::UIVertex>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADBBGCGAFNM_KFPIIOKMALE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_KFPIIOKMALE(::System::Single a1, ::Il2CppArray<::UnityEngine::UIVertex>** a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ADBBGCGAFNM) == 0x58, "ADBBGCGAFNM size mismatch");
static_assert(offsetof(ADBBGCGAFNM, ENFGAHLILFE) == 0x48, "ADBBGCGAFNM.ENFGAHLILFE offset mismatch");
static_assert(offsetof(ADBBGCGAFNM, BBEKOMAJFID) == 0x4C, "ADBBGCGAFNM.BBEKOMAJFID offset mismatch");
static_assert(offsetof(ADBBGCGAFNM, EFFNFPCDHPK) == 0x50, "ADBBGCGAFNM.EFFNFPCDHPK offset mismatch");
UNITYSDK_DIAG_POP
