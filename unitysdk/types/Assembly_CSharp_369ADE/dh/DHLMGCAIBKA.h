#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DHLMGCAIBKA_CTOR_OFFSET UNITYSDK_OFFSET(0x109D0870)
#define DHLMGCAIBKA_KMHLIJDJHOJ_OFFSET UNITYSDK_OFFSET(0x109CF890)
#define DHLMGCAIBKA_JPPOAFLAMFG_OFFSET UNITYSDK_OFFSET(0x109D03C0)
#define DHLMGCAIBKA_FBICJOMJFKG_OFFSET UNITYSDK_OFFSET(0x109D0150)
#define DHLMGCAIBKA_NMHMIKIICEA_OFFSET UNITYSDK_OFFSET(0x109D0220)
#define DHLMGCAIBKA_CGEJAOFGFPA_OFFSET UNITYSDK_OFFSET(0x109D02F0)

namespace offsets {
struct DHLMGCAIBKA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59545u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x109D0870u;
    static constexpr ::std::uintptr_t kRva_KMHLIJDJHOJ = 0x109CF890u;
    static constexpr ::std::uintptr_t kRva_JPPOAFLAMFG = 0x109D03C0u;
    static constexpr ::std::uintptr_t kRva_FBICJOMJFKG = 0x109D0150u;
    static constexpr ::std::uintptr_t kRva_NMHMIKIICEA = 0x109D0220u;
    static constexpr ::std::uintptr_t kRva_CGEJAOFGFPA = 0x109D02F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DHLMGCAIBKA_TypeDefinitionIndex = 59545u;
#pragma pack(push, 1)
class DHLMGCAIBKA : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x109D0870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHLMGCAIBKA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHLMGCAIBKA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KMHLIJDJHOJ = ::System::Void (*)(::System::String**, ::System::String**, ::UnityEngine::GameObject**, ::Il2CppList<::UnityEngine::Renderer*>**, ::Il2CppList<::UnityEngine::Material*>**, const ::MethodInfo*);
    struct Hook_KMHLIJDJHOJ { static constexpr ::std::uintptr_t rva = 0x109CF890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMHLIJDJHOJ"; using Fn = Fn_KMHLIJDJHOJ; };
    static ::System::Void KMHLIJDJHOJ(::System::String** a1, ::System::String** a2, ::UnityEngine::GameObject** a3, ::Il2CppList<::UnityEngine::Renderer*>** a4, ::Il2CppList<::UnityEngine::Material*>** a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHLMGCAIBKA_KMHLIJDJHOJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String**, ::System::String**, ::UnityEngine::GameObject**, ::Il2CppList<::UnityEngine::Renderer*>**, ::Il2CppList<::UnityEngine::Material*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHLMGCAIBKA_KMHLIJDJHOJ_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_JPPOAFLAMFG = ::System::Void (*)(::System::String**, ::System::String**, ::Il2CppList<::UnityEngine::Renderer*>**, ::Il2CppList<::UnityEngine::Material*>**, const ::MethodInfo*);
    struct Hook_JPPOAFLAMFG { static constexpr ::std::uintptr_t rva = 0x109D03C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPPOAFLAMFG"; using Fn = Fn_JPPOAFLAMFG; };
    static ::System::Void JPPOAFLAMFG(::System::String** a1, ::System::String** a2, ::Il2CppList<::UnityEngine::Renderer*>** a3, ::Il2CppList<::UnityEngine::Material*>** a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHLMGCAIBKA_JPPOAFLAMFG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String**, ::System::String**, ::Il2CppList<::UnityEngine::Renderer*>**, ::Il2CppList<::UnityEngine::Material*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHLMGCAIBKA_JPPOAFLAMFG_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_FBICJOMJFKG = ::System::Void (*)(::UnityEngine::Renderer*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FBICJOMJFKG { static constexpr ::std::uintptr_t rva = 0x109D0150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FBICJOMJFKG"; using Fn = Fn_FBICJOMJFKG; };
    static ::System::Void FBICJOMJFKG(::UnityEngine::Renderer* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHLMGCAIBKA_FBICJOMJFKG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Renderer*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHLMGCAIBKA_FBICJOMJFKG_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NMHMIKIICEA = ::System::Void (*)(::UnityEngine::Renderer*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NMHMIKIICEA { static constexpr ::std::uintptr_t rva = 0x109D0220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMHMIKIICEA"; using Fn = Fn_NMHMIKIICEA; };
    static ::System::Void NMHMIKIICEA(::UnityEngine::Renderer* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHLMGCAIBKA_NMHMIKIICEA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Renderer*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHLMGCAIBKA_NMHMIKIICEA_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CGEJAOFGFPA = ::System::Void (*)(::UnityEngine::Renderer*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CGEJAOFGFPA { static constexpr ::std::uintptr_t rva = 0x109D02F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGEJAOFGFPA"; using Fn = Fn_CGEJAOFGFPA; };
    static ::System::Void CGEJAOFGFPA(::UnityEngine::Renderer* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHLMGCAIBKA_CGEJAOFGFPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Renderer*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHLMGCAIBKA_CGEJAOFGFPA_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DHLMGCAIBKA) == 0x10, "DHLMGCAIBKA size mismatch");
UNITYSDK_DIAG_POP
