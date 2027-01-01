#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define KCBJMBAHPKB_CTOR_OFFSET UNITYSDK_OFFSET(0xC29D960)
#define KCBJMBAHPKB_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC29D970)
#define KCBJMBAHPKB_KJLIGMCBILA_OFFSET UNITYSDK_OFFSET(0xC29D9C0)
#define KCBJMBAHPKB_BCIPEPCEHFH_OFFSET UNITYSDK_OFFSET(0xC29E020)
#define KCBJMBAHPKB_DMDJHAILPJB_OFFSET UNITYSDK_OFFSET(0xC29E070)
#define KCBJMBAHPKB_NJIKIPKOIFD_OFFSET UNITYSDK_OFFSET(0xC29E0C0)
#define KCBJMBAHPKB_LMFGGFFJCLO_OFFSET UNITYSDK_OFFSET(0xC29E4C0)

namespace offsets {
struct KCBJMBAHPKB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82076u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PBEDAHDEDGH = 0x10u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x18u;
    static constexpr ::std::size_t kField_BLHCHELDEHL = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC29D960u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC29D970u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_KJLIGMCBILA = 0xC29D9C0u;
    static constexpr ::std::uintptr_t kRva_BCIPEPCEHFH = 0xC29E020u;
    static constexpr ::std::uintptr_t kRva_DMDJHAILPJB = 0xC29E070u;
    static constexpr ::std::uintptr_t kRva_NJIKIPKOIFD = 0xC29E0C0u;
    static constexpr ::std::uintptr_t kRva_LMFGGFFJCLO = 0xC29E4C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KCBJMBAHPKB_TypeDefinitionIndex = 82076u;
#pragma pack(push, 1)
class KCBJMBAHPKB : public ::Il2CppObject {
public:
    ::NGFHCJIAOLH* PBEDAHDEDGH; // 0x10
    ::OAIPJANPCEK* PDENFEFCAGN; // 0x18
    ::System::Boolean BLHCHELDEHL; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OAIPJANPCEK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC29D960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OAIPJANPCEK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCBJMBAHPKB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OAIPJANPCEK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCBJMBAHPKB_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC29D970u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCBJMBAHPKB_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCBJMBAHPKB_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KJLIGMCBILA = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::NGFHCJIAOLH**, const ::MethodInfo*);
    struct Hook_KJLIGMCBILA { static constexpr ::std::uintptr_t rva = 0xC29D9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJLIGMCBILA"; using Fn = Fn_KJLIGMCBILA; };
    ::System::Boolean KJLIGMCBILA(::UnityEngine::Vector3 a1, ::NGFHCJIAOLH** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCBJMBAHPKB_KJLIGMCBILA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::NGFHCJIAOLH**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCBJMBAHPKB_KJLIGMCBILA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BCIPEPCEHFH = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BCIPEPCEHFH { static constexpr ::std::uintptr_t rva = 0xC29E020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCIPEPCEHFH"; using Fn = Fn_BCIPEPCEHFH; };
    ::System::Void BCIPEPCEHFH(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCBJMBAHPKB_BCIPEPCEHFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCBJMBAHPKB_BCIPEPCEHFH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DMDJHAILPJB = ::System::Void (*)(void*, ::NGFHCJIAOLH*, const ::MethodInfo*);
    struct Hook_DMDJHAILPJB { static constexpr ::std::uintptr_t rva = 0xC29E070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMDJHAILPJB"; using Fn = Fn_DMDJHAILPJB; };
    ::System::Void DMDJHAILPJB(::NGFHCJIAOLH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCBJMBAHPKB_DMDJHAILPJB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NGFHCJIAOLH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCBJMBAHPKB_DMDJHAILPJB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NJIKIPKOIFD = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::NGFHCJIAOLH**, const ::MethodInfo*);
    struct Hook_NJIKIPKOIFD { static constexpr ::std::uintptr_t rva = 0xC29E0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJIKIPKOIFD"; using Fn = Fn_NJIKIPKOIFD; };
    ::System::Boolean NJIKIPKOIFD(::UnityEngine::Vector3 a1, ::NGFHCJIAOLH** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCBJMBAHPKB_NJIKIPKOIFD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::NGFHCJIAOLH**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCBJMBAHPKB_NJIKIPKOIFD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LMFGGFFJCLO = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_LMFGGFFJCLO { static constexpr ::std::uintptr_t rva = 0xC29E4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMFGGFFJCLO"; using Fn = Fn_LMFGGFFJCLO; };
    ::System::Boolean LMFGGFFJCLO(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3* a2, ::UnityEngine::Vector3* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCBJMBAHPKB_LMFGGFFJCLO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCBJMBAHPKB_LMFGGFFJCLO_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KCBJMBAHPKB) == 0x28, "KCBJMBAHPKB size mismatch");
static_assert(offsetof(KCBJMBAHPKB, PBEDAHDEDGH) == 0x10, "KCBJMBAHPKB.PBEDAHDEDGH offset mismatch");
static_assert(offsetof(KCBJMBAHPKB, PDENFEFCAGN) == 0x18, "KCBJMBAHPKB.PDENFEFCAGN offset mismatch");
static_assert(offsetof(KCBJMBAHPKB, BLHCHELDEHL) == 0x20, "KCBJMBAHPKB.BLHCHELDEHL offset mismatch");
UNITYSDK_DIAG_POP
