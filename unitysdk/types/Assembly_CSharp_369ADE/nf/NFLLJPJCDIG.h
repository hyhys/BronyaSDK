#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gh/GHJDEAEBHGA.h"

#define NFLLJPJCDIG_CTOR_OFFSET UNITYSDK_OFFSET(0xCC1A1F0)
#define NFLLJPJCDIG_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xCC1A220)
#define NFLLJPJCDIG_NDPIBCMCJCM_OFFSET UNITYSDK_OFFSET(0xCC1A370)
#define NFLLJPJCDIG_STARTWITHTARGET_OFFSET UNITYSDK_OFFSET(0xCC1A420)
#define NFLLJPJCDIG_CLONE_OFFSET UNITYSDK_OFFSET(0xCC1A470)
#define NFLLJPJCDIG_REVERSE_OFFSET UNITYSDK_OFFSET(0xCC1A4C0)
#define NFLLJPJCDIG_KFPIIOKMALE_OFFSET UNITYSDK_OFFSET(0xCC1A520)

namespace offsets {
struct NFLLJPJCDIG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76904u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GLBHKBAPJFP = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCC1A1F0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xCC1A220u;
    static constexpr ::std::uintptr_t kRva_NDPIBCMCJCM = 0xCC1A370u;
    static constexpr ::std::uintptr_t kRva_StartWithTarget = 0xCC1A420u;
    static constexpr int kSlot_StartWithTarget = 4;
    static constexpr ::std::uintptr_t kRva_Clone = 0xCC1A470u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_Reverse = 0xCC1A4C0u;
    static constexpr int kSlot_Reverse = 11;
    static constexpr ::std::uintptr_t kRva_KFPIIOKMALE = 0xCC1A520u;
    static constexpr int kSlot_KFPIIOKMALE = 14;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NFLLJPJCDIG_TypeDefinitionIndex = 76904u;
#pragma pack(push, 1)
class NFLLJPJCDIG : public ::GHJDEAEBHGA {
public:
    ::System::Int32 GLBHKBAPJFP; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::KNBEDHIFIEE*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCC1A1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::KNBEDHIFIEE* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFLLJPJCDIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KNBEDHIFIEE*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFLLJPJCDIG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::NFLLJPJCDIG* (*)(::KNBEDHIFIEE*, ::System::UInt32, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xCC1A220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::NFLLJPJCDIG* BPLPBPMEODA(::KNBEDHIFIEE* a1, ::System::UInt32 a2, ::System::Single a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFLLJPJCDIG_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NFLLJPJCDIG* (*)(::KNBEDHIFIEE*, ::System::UInt32, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFLLJPJCDIG_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_NDPIBCMCJCM = ::System::Boolean (*)(void*, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_NDPIBCMCJCM { static constexpr ::std::uintptr_t rva = 0xCC1A370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDPIBCMCJCM"; using Fn = Fn_NDPIBCMCJCM; };
    ::System::Boolean NDPIBCMCJCM(::System::Single a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFLLJPJCDIG_NDPIBCMCJCM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFLLJPJCDIG_NDPIBCMCJCM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_StartWithTarget = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_StartWithTarget { static constexpr ::std::uintptr_t rva = 0xCC1A420u; static constexpr int slot = 4; static constexpr ::std::string_view name = "StartWithTarget"; using Fn = Fn_StartWithTarget; };
    ::System::Void StartWithTarget(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFLLJPJCDIG_STARTWITHTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFLLJPJCDIG_STARTWITHTARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_StartWithTarget(::UnityEngine::Transform* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Clone = ::CLFIGBPHLHI* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0xCC1A470u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::CLFIGBPHLHI* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFLLJPJCDIG_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CLFIGBPHLHI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFLLJPJCDIG_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CLFIGBPHLHI* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::CLFIGBPHLHI*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_Reverse = ::CLFIGBPHLHI* (*)(void*, const ::MethodInfo*);
    struct Hook_Reverse { static constexpr ::std::uintptr_t rva = 0xCC1A4C0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "Reverse"; using Fn = Fn_Reverse; };
    ::CLFIGBPHLHI* Reverse(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFLLJPJCDIG_REVERSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CLFIGBPHLHI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFLLJPJCDIG_REVERSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CLFIGBPHLHI* CallVirtual_Reverse() {
        return ::unitysdk::invoke_virtual<::CLFIGBPHLHI*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_KFPIIOKMALE = ::System::Void (*)(void*, ::System::Single, ::Il2CppArray<::UnityEngine::UIVertex>**, const ::MethodInfo*);
    struct Hook_KFPIIOKMALE { static constexpr ::std::uintptr_t rva = 0xCC1A520u; static constexpr int slot = 14; static constexpr ::std::string_view name = "KFPIIOKMALE"; using Fn = Fn_KFPIIOKMALE; };
    ::System::Void KFPIIOKMALE(::System::Single a1, ::Il2CppArray<::UnityEngine::UIVertex>** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFLLJPJCDIG_KFPIIOKMALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::Il2CppArray<::UnityEngine::UIVertex>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFLLJPJCDIG_KFPIIOKMALE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_KFPIIOKMALE(::System::Single a1, ::Il2CppArray<::UnityEngine::UIVertex>** a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NFLLJPJCDIG) == 0x50, "NFLLJPJCDIG size mismatch");
static_assert(offsetof(NFLLJPJCDIG, GLBHKBAPJFP) == 0x48, "NFLLJPJCDIG.GLBHKBAPJFP offset mismatch");
UNITYSDK_DIAG_POP
