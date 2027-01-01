#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define HGEGFCADEEC_CTOR_OFFSET UNITYSDK_OFFSET(0x17752C40)
#define HGEGFCADEEC_JPJAEBAIBFF_OFFSET UNITYSDK_OFFSET(0x17753030)
#define HGEGFCADEEC_CHCKKHBDDFN_OFFSET UNITYSDK_OFFSET(0x17753140)
#define HGEGFCADEEC_NBJFLGNEBED_OFFSET UNITYSDK_OFFSET(0x177531D0)
#define HGEGFCADEEC_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x177536D0)

namespace offsets {
struct HGEGFCADEEC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72965u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MGGOBPCCILE = 0x10u;
    static constexpr ::std::size_t kField_JLKLHLAPFMA = 0x18u;
    static constexpr ::std::size_t kField_KAMICNALBKI = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17752C40u;
    static constexpr ::std::uintptr_t kRva_JPJAEBAIBFF = 0x17753030u;
    static constexpr ::std::uintptr_t kRva_CHCKKHBDDFN = 0x17753140u;
    static constexpr ::std::uintptr_t kRva_NBJFLGNEBED = 0x177531D0u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x177536D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HGEGFCADEEC_TypeDefinitionIndex = 72965u;
#pragma pack(push, 1)
class HGEGFCADEEC : public ::Il2CppObject {
public:
    using DENHENFGHBF = ::HGEGFCADEEC__DENHENFGHBF;
    ::Il2CppList<::Il2CppObject*>* MGGOBPCCILE; // 0x10
    ::HGEGFCADEEC__DENHENFGHBF* JLKLHLAPFMA; // 0x18
    ::System::String* KAMICNALBKI; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17752C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGEGFCADEEC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGEGFCADEEC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_JPJAEBAIBFF = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JPJAEBAIBFF { static constexpr ::std::uintptr_t rva = 0x17753030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPJAEBAIBFF"; using Fn = Fn_JPJAEBAIBFF; };
    ::System::Void JPJAEBAIBFF(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGEGFCADEEC_JPJAEBAIBFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGEGFCADEEC_JPJAEBAIBFF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CHCKKHBDDFN = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CHCKKHBDDFN { static constexpr ::std::uintptr_t rva = 0x17753140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHCKKHBDDFN"; using Fn = Fn_CHCKKHBDDFN; };
    ::System::Void CHCKKHBDDFN(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGEGFCADEEC_CHCKKHBDDFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGEGFCADEEC_CHCKKHBDDFN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NBJFLGNEBED = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_NBJFLGNEBED { static constexpr ::std::uintptr_t rva = 0x177531D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBJFLGNEBED"; using Fn = Fn_NBJFLGNEBED; };
    ::System::Void NBJFLGNEBED(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGEGFCADEEC_NBJFLGNEBED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGEGFCADEEC_NBJFLGNEBED_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x177536D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGEGFCADEEC_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGEGFCADEEC_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HGEGFCADEEC) == 0x28, "HGEGFCADEEC size mismatch");
static_assert(offsetof(HGEGFCADEEC, MGGOBPCCILE) == 0x10, "HGEGFCADEEC.MGGOBPCCILE offset mismatch");
static_assert(offsetof(HGEGFCADEEC, JLKLHLAPFMA) == 0x18, "HGEGFCADEEC.JLKLHLAPFMA offset mismatch");
static_assert(offsetof(HGEGFCADEEC, KAMICNALBKI) == 0x20, "HGEGFCADEEC.KAMICNALBKI offset mismatch");
UNITYSDK_DIAG_POP
