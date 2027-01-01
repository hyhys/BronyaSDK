#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gh/GHJDEAEBHGA.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color32.h"

#define OEJAFNLEOOA_CTOR_OFFSET UNITYSDK_OFFSET(0xCF05A90)
#define OEJAFNLEOOA_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xCF05AC0)
#define OEJAFNLEOOA_NDPIBCMCJCM_OFFSET UNITYSDK_OFFSET(0xCF05CF0)
#define OEJAFNLEOOA_STARTWITHTARGET_OFFSET UNITYSDK_OFFSET(0xCF05DA0)
#define OEJAFNLEOOA_CLONE_OFFSET UNITYSDK_OFFSET(0xCF05DF0)
#define OEJAFNLEOOA_REVERSE_OFFSET UNITYSDK_OFFSET(0xCF05E90)
#define OEJAFNLEOOA_KFPIIOKMALE_OFFSET UNITYSDK_OFFSET(0xCF05F30)
#define OEJAFNLEOOA_EPPBMFBIDOF_OFFSET UNITYSDK_OFFSET(0xCF05FE0)

namespace offsets {
struct OEJAFNLEOOA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76913u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GLBHKBAPJFP = 0x48u;
    static constexpr ::std::size_t kField_FCOFOCHPILE = 0x4Cu;
    static constexpr ::std::size_t kField_LDECBLDNGIL = 0x50u;
    static constexpr ::std::size_t kField_LEECBGEAFAI = 0x60u;
    static constexpr ::std::size_t kField_CGAMANONFLD = 0x64u;
    static constexpr ::std::size_t kField_POMBEDOEPML = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF05A90u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xCF05AC0u;
    static constexpr ::std::uintptr_t kRva_NDPIBCMCJCM = 0xCF05CF0u;
    static constexpr ::std::uintptr_t kRva_StartWithTarget = 0xCF05DA0u;
    static constexpr int kSlot_StartWithTarget = 4;
    static constexpr ::std::uintptr_t kRva_Clone = 0xCF05DF0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_Reverse = 0xCF05E90u;
    static constexpr int kSlot_Reverse = 11;
    static constexpr ::std::uintptr_t kRva_KFPIIOKMALE = 0xCF05F30u;
    static constexpr int kSlot_KFPIIOKMALE = 14;
    static constexpr ::std::uintptr_t kRva_EPPBMFBIDOF = 0xCF05FE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OEJAFNLEOOA_TypeDefinitionIndex = 76913u;
#pragma pack(push, 1)
class OEJAFNLEOOA : public ::GHJDEAEBHGA {
public:
    ::System::Int32 GLBHKBAPJFP; // 0x48
    ::System::Single FCOFOCHPILE; // 0x4C
    ::UnityEngine::Color LDECBLDNGIL; // 0x50
    ::System::Single LEECBGEAFAI; // 0x60
    ::System::Single CGAMANONFLD; // 0x64
    ::UnityEngine::Color POMBEDOEPML; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::KNBEDHIFIEE*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF05A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::KNBEDHIFIEE* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEJAFNLEOOA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KNBEDHIFIEE*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEJAFNLEOOA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::OEJAFNLEOOA* (*)(::KNBEDHIFIEE*, ::System::UInt32, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::Color, ::UnityEngine::Color, ::System::Int32, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xCF05AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::OEJAFNLEOOA* BPLPBPMEODA(::KNBEDHIFIEE* a1, ::System::UInt32 a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, ::System::Single a6, ::UnityEngine::Color a7, ::UnityEngine::Color a8, ::System::Int32 a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEJAFNLEOOA_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OEJAFNLEOOA* (*)(::KNBEDHIFIEE*, ::System::UInt32, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::Color, ::UnityEngine::Color, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEJAFNLEOOA_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_NDPIBCMCJCM = ::System::Boolean (*)(void*, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_NDPIBCMCJCM { static constexpr ::std::uintptr_t rva = 0xCF05CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDPIBCMCJCM"; using Fn = Fn_NDPIBCMCJCM; };
    ::System::Boolean NDPIBCMCJCM(::System::Single a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEJAFNLEOOA_NDPIBCMCJCM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEJAFNLEOOA_NDPIBCMCJCM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_StartWithTarget = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_StartWithTarget { static constexpr ::std::uintptr_t rva = 0xCF05DA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "StartWithTarget"; using Fn = Fn_StartWithTarget; };
    ::System::Void StartWithTarget(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEJAFNLEOOA_STARTWITHTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEJAFNLEOOA_STARTWITHTARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_StartWithTarget(::UnityEngine::Transform* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Clone = ::CLFIGBPHLHI* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0xCF05DF0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::CLFIGBPHLHI* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEJAFNLEOOA_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CLFIGBPHLHI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEJAFNLEOOA_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CLFIGBPHLHI* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::CLFIGBPHLHI*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_Reverse = ::CLFIGBPHLHI* (*)(void*, const ::MethodInfo*);
    struct Hook_Reverse { static constexpr ::std::uintptr_t rva = 0xCF05E90u; static constexpr int slot = 11; static constexpr ::std::string_view name = "Reverse"; using Fn = Fn_Reverse; };
    ::CLFIGBPHLHI* Reverse(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEJAFNLEOOA_REVERSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CLFIGBPHLHI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEJAFNLEOOA_REVERSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CLFIGBPHLHI* CallVirtual_Reverse() {
        return ::unitysdk::invoke_virtual<::CLFIGBPHLHI*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_KFPIIOKMALE = ::System::Void (*)(void*, ::System::Single, ::Il2CppArray<::UnityEngine::UIVertex>**, const ::MethodInfo*);
    struct Hook_KFPIIOKMALE { static constexpr ::std::uintptr_t rva = 0xCF05F30u; static constexpr int slot = 14; static constexpr ::std::string_view name = "KFPIIOKMALE"; using Fn = Fn_KFPIIOKMALE; };
    ::System::Void KFPIIOKMALE(::System::Single a1, ::Il2CppArray<::UnityEngine::UIVertex>** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEJAFNLEOOA_KFPIIOKMALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::Il2CppArray<::UnityEngine::UIVertex>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEJAFNLEOOA_KFPIIOKMALE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_KFPIIOKMALE(::System::Single a1, ::Il2CppArray<::UnityEngine::UIVertex>** a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1, a2);
    }
    using Fn_EPPBMFBIDOF = ::UnityEngine::Color32 (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_EPPBMFBIDOF { static constexpr ::std::uintptr_t rva = 0xCF05FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPPBMFBIDOF"; using Fn = Fn_EPPBMFBIDOF; };
    ::UnityEngine::Color32 EPPBMFBIDOF(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEJAFNLEOOA_EPPBMFBIDOF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color32 (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEJAFNLEOOA_EPPBMFBIDOF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OEJAFNLEOOA) == 0x78, "OEJAFNLEOOA size mismatch");
static_assert(offsetof(OEJAFNLEOOA, GLBHKBAPJFP) == 0x48, "OEJAFNLEOOA.GLBHKBAPJFP offset mismatch");
static_assert(offsetof(OEJAFNLEOOA, FCOFOCHPILE) == 0x4C, "OEJAFNLEOOA.FCOFOCHPILE offset mismatch");
static_assert(offsetof(OEJAFNLEOOA, LDECBLDNGIL) == 0x50, "OEJAFNLEOOA.LDECBLDNGIL offset mismatch");
static_assert(offsetof(OEJAFNLEOOA, LEECBGEAFAI) == 0x60, "OEJAFNLEOOA.LEECBGEAFAI offset mismatch");
static_assert(offsetof(OEJAFNLEOOA, CGAMANONFLD) == 0x64, "OEJAFNLEOOA.CGAMANONFLD offset mismatch");
static_assert(offsetof(OEJAFNLEOOA, POMBEDOEPML) == 0x68, "OEJAFNLEOOA.POMBEDOEPML offset mismatch");
UNITYSDK_DIAG_POP
