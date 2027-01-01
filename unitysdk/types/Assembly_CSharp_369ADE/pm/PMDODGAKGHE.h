#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gh/GHJDEAEBHGA.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define PMDODGAKGHE_CTOR_OFFSET UNITYSDK_OFFSET(0xD471250)
#define PMDODGAKGHE_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xD471280)
#define PMDODGAKGHE_BPLPBPMEODA_OFFSET_2 UNITYSDK_OFFSET(0xD471350)
#define PMDODGAKGHE_NDPIBCMCJCM_OFFSET UNITYSDK_OFFSET(0xD471500)
#define PMDODGAKGHE_STARTWITHTARGET_OFFSET UNITYSDK_OFFSET(0xD4715C0)
#define PMDODGAKGHE_CLONE_OFFSET UNITYSDK_OFFSET(0xD471610)
#define PMDODGAKGHE_REVERSE_OFFSET UNITYSDK_OFFSET(0xD471680)
#define PMDODGAKGHE_KFPIIOKMALE_OFFSET UNITYSDK_OFFSET(0xD4716F0)

namespace offsets {
struct PMDODGAKGHE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76912u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DMOMPJOFLLL = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD471250u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xD471280u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA_2 = 0xD471350u;
    static constexpr ::std::uintptr_t kRva_NDPIBCMCJCM = 0xD471500u;
    static constexpr ::std::uintptr_t kRva_StartWithTarget = 0xD4715C0u;
    static constexpr int kSlot_StartWithTarget = 4;
    static constexpr ::std::uintptr_t kRva_Clone = 0xD471610u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_Reverse = 0xD471680u;
    static constexpr int kSlot_Reverse = 11;
    static constexpr ::std::uintptr_t kRva_KFPIIOKMALE = 0xD4716F0u;
    static constexpr int kSlot_KFPIIOKMALE = 14;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PMDODGAKGHE_TypeDefinitionIndex = 76912u;
#pragma pack(push, 1)
class PMDODGAKGHE : public ::GHJDEAEBHGA {
public:
    ::UnityEngine::Vector3 DMOMPJOFLLL; // 0x48
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::KNBEDHIFIEE*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD471250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::KNBEDHIFIEE* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMDODGAKGHE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KNBEDHIFIEE*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMDODGAKGHE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::PMDODGAKGHE* (*)(::KNBEDHIFIEE*, ::System::UInt32, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xD471280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::PMDODGAKGHE* BPLPBPMEODA(::KNBEDHIFIEE* a1, ::System::UInt32 a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, ::System::Single a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMDODGAKGHE_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PMDODGAKGHE* (*)(::KNBEDHIFIEE*, ::System::UInt32, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMDODGAKGHE_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_BPLPBPMEODA_2 = ::PMDODGAKGHE* (*)(::KNBEDHIFIEE*, ::System::UInt32, ::System::Single, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA_2 { static constexpr ::std::uintptr_t rva = 0xD471350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA_2; };
    static ::PMDODGAKGHE* BPLPBPMEODA_2(::KNBEDHIFIEE* a1, ::System::UInt32 a2, ::System::Single a3, ::UnityEngine::Vector3 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMDODGAKGHE_BPLPBPMEODA_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PMDODGAKGHE* (*)(::KNBEDHIFIEE*, ::System::UInt32, ::System::Single, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMDODGAKGHE_BPLPBPMEODA_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_NDPIBCMCJCM = ::System::Boolean (*)(void*, ::System::Single, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_NDPIBCMCJCM { static constexpr ::std::uintptr_t rva = 0xD471500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDPIBCMCJCM"; using Fn = Fn_NDPIBCMCJCM; };
    ::System::Boolean NDPIBCMCJCM(::System::Single a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMDODGAKGHE_NDPIBCMCJCM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMDODGAKGHE_NDPIBCMCJCM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_StartWithTarget = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_StartWithTarget { static constexpr ::std::uintptr_t rva = 0xD4715C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "StartWithTarget"; using Fn = Fn_StartWithTarget; };
    ::System::Void StartWithTarget(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMDODGAKGHE_STARTWITHTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMDODGAKGHE_STARTWITHTARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_StartWithTarget(::UnityEngine::Transform* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Clone = ::CLFIGBPHLHI* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0xD471610u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::CLFIGBPHLHI* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMDODGAKGHE_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CLFIGBPHLHI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMDODGAKGHE_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CLFIGBPHLHI* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::CLFIGBPHLHI*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_Reverse = ::CLFIGBPHLHI* (*)(void*, const ::MethodInfo*);
    struct Hook_Reverse { static constexpr ::std::uintptr_t rva = 0xD471680u; static constexpr int slot = 11; static constexpr ::std::string_view name = "Reverse"; using Fn = Fn_Reverse; };
    ::CLFIGBPHLHI* Reverse(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMDODGAKGHE_REVERSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CLFIGBPHLHI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMDODGAKGHE_REVERSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CLFIGBPHLHI* CallVirtual_Reverse() {
        return ::unitysdk::invoke_virtual<::CLFIGBPHLHI*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_KFPIIOKMALE = ::System::Void (*)(void*, ::System::Single, ::Il2CppArray<::UnityEngine::UIVertex>**, const ::MethodInfo*);
    struct Hook_KFPIIOKMALE { static constexpr ::std::uintptr_t rva = 0xD4716F0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "KFPIIOKMALE"; using Fn = Fn_KFPIIOKMALE; };
    ::System::Void KFPIIOKMALE(::System::Single a1, ::Il2CppArray<::UnityEngine::UIVertex>** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMDODGAKGHE_KFPIIOKMALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::Il2CppArray<::UnityEngine::UIVertex>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMDODGAKGHE_KFPIIOKMALE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_KFPIIOKMALE(::System::Single a1, ::Il2CppArray<::UnityEngine::UIVertex>** a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PMDODGAKGHE) == 0x58, "PMDODGAKGHE size mismatch");
static_assert(offsetof(PMDODGAKGHE, DMOMPJOFLLL) == 0x48, "PMDODGAKGHE.DMOMPJOFLLL offset mismatch");
UNITYSDK_DIAG_POP
