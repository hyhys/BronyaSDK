#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gh/GHJDEAEBHGA.h"

#define PPABEEOJJNM_CTOR_OFFSET UNITYSDK_OFFSET(0xD4D8A20)
#define PPABEEOJJNM_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xD4D8A50)
#define PPABEEOJJNM_STARTWITHTARGET_OFFSET UNITYSDK_OFFSET(0xD4D8B40)
#define PPABEEOJJNM_CLONE_OFFSET UNITYSDK_OFFSET(0xD4D8B90)
#define PPABEEOJJNM_REVERSE_OFFSET UNITYSDK_OFFSET(0xD4D8BE0)
#define PPABEEOJJNM_KFPIIOKMALE_OFFSET UNITYSDK_OFFSET(0xD4D8C30)

namespace offsets {
struct PPABEEOJJNM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76906u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD4D8A20u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xD4D8A50u;
    static constexpr ::std::uintptr_t kRva_StartWithTarget = 0xD4D8B40u;
    static constexpr int kSlot_StartWithTarget = 4;
    static constexpr ::std::uintptr_t kRva_Clone = 0xD4D8B90u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_Reverse = 0xD4D8BE0u;
    static constexpr int kSlot_Reverse = 11;
    static constexpr ::std::uintptr_t kRva_KFPIIOKMALE = 0xD4D8C30u;
    static constexpr int kSlot_KFPIIOKMALE = 14;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PPABEEOJJNM_TypeDefinitionIndex = 76906u;
#pragma pack(push, 1)
class PPABEEOJJNM : public ::GHJDEAEBHGA {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::KNBEDHIFIEE*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD4D8A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::KNBEDHIFIEE* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPABEEOJJNM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KNBEDHIFIEE*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPABEEOJJNM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::PPABEEOJJNM* (*)(::KNBEDHIFIEE*, ::System::UInt32, ::System::Single, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xD4D8A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::PPABEEOJJNM* BPLPBPMEODA(::KNBEDHIFIEE* a1, ::System::UInt32 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPABEEOJJNM_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PPABEEOJJNM* (*)(::KNBEDHIFIEE*, ::System::UInt32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPABEEOJJNM_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_StartWithTarget = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_StartWithTarget { static constexpr ::std::uintptr_t rva = 0xD4D8B40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "StartWithTarget"; using Fn = Fn_StartWithTarget; };
    ::System::Void StartWithTarget(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPABEEOJJNM_STARTWITHTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPABEEOJJNM_STARTWITHTARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_StartWithTarget(::UnityEngine::Transform* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Clone = ::CLFIGBPHLHI* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0xD4D8B90u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::CLFIGBPHLHI* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPABEEOJJNM_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CLFIGBPHLHI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPABEEOJJNM_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CLFIGBPHLHI* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::CLFIGBPHLHI*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_Reverse = ::CLFIGBPHLHI* (*)(void*, const ::MethodInfo*);
    struct Hook_Reverse { static constexpr ::std::uintptr_t rva = 0xD4D8BE0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "Reverse"; using Fn = Fn_Reverse; };
    ::CLFIGBPHLHI* Reverse(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPABEEOJJNM_REVERSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CLFIGBPHLHI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPABEEOJJNM_REVERSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CLFIGBPHLHI* CallVirtual_Reverse() {
        return ::unitysdk::invoke_virtual<::CLFIGBPHLHI*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_KFPIIOKMALE = ::System::Void (*)(void*, ::System::Single, ::Il2CppArray<::UnityEngine::UIVertex>**, const ::MethodInfo*);
    struct Hook_KFPIIOKMALE { static constexpr ::std::uintptr_t rva = 0xD4D8C30u; static constexpr int slot = 14; static constexpr ::std::string_view name = "KFPIIOKMALE"; using Fn = Fn_KFPIIOKMALE; };
    ::System::Void KFPIIOKMALE(::System::Single a1, ::Il2CppArray<::UnityEngine::UIVertex>** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPABEEOJJNM_KFPIIOKMALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::Il2CppArray<::UnityEngine::UIVertex>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPABEEOJJNM_KFPIIOKMALE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_KFPIIOKMALE(::System::Single a1, ::Il2CppArray<::UnityEngine::UIVertex>** a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PPABEEOJJNM) == 0x48, "PPABEEOJJNM size mismatch");
UNITYSDK_DIAG_POP
