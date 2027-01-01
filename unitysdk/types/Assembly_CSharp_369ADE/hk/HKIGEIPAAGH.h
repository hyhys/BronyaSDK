#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bg/BGEAIPLAPKC.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define HKIGEIPAAGH_CTOR_OFFSET UNITYSDK_OFFSET(0x17817C40)
#define HKIGEIPAAGH_GIOLCLMABMB_OFFSET UNITYSDK_OFFSET(0x17817CC0)
#define HKIGEIPAAGH_NKOEOJHPKCI_OFFSET UNITYSDK_OFFSET(0x17817D40)

namespace offsets {
struct HKIGEIPAAGH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52085u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HENEPDNFNCN = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17817C40u;
    static constexpr ::std::uintptr_t kRva_GIOLCLMABMB = 0x17817CC0u;
    static constexpr int kSlot_GIOLCLMABMB = 13;
    static constexpr ::std::uintptr_t kRva_NKOEOJHPKCI = 0x17817D40u;
    static constexpr int kSlot_NKOEOJHPKCI = 14;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HKIGEIPAAGH_TypeDefinitionIndex = 52085u;
#pragma pack(push, 1)
class HKIGEIPAAGH : public ::BGEAIPLAPKC {
public:
    ::UnityEngine::Object* HENEPDNFNCN; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17817C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKIGEIPAAGH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKIGEIPAAGH_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GIOLCLMABMB = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_GIOLCLMABMB { static constexpr ::std::uintptr_t rva = 0x17817CC0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "GIOLCLMABMB"; using Fn = Fn_GIOLCLMABMB; };
    ::Cysharp::Threading::Tasks::UniTask GIOLCLMABMB(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKIGEIPAAGH_GIOLCLMABMB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKIGEIPAAGH_GIOLCLMABMB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Cysharp::Threading::Tasks::UniTask CallVirtual_GIOLCLMABMB(::System::Threading::CancellationToken a1) {
        return ::unitysdk::invoke_virtual<::Cysharp::Threading::Tasks::UniTask>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_NKOEOJHPKCI = ::Il2CppObject* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_NKOEOJHPKCI { static constexpr ::std::uintptr_t rva = 0x17817D40u; static constexpr int slot = 14; static constexpr ::std::string_view name = "NKOEOJHPKCI"; using Fn = Fn_NKOEOJHPKCI; };
    ::Il2CppObject* NKOEOJHPKCI(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKIGEIPAAGH_NKOEOJHPKCI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKIGEIPAAGH_NKOEOJHPKCI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_NKOEOJHPKCI(::System::Threading::CancellationToken a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HKIGEIPAAGH) == 0x38, "HKIGEIPAAGH size mismatch");
static_assert(offsetof(HKIGEIPAAGH, HENEPDNFNCN) == 0x30, "HKIGEIPAAGH.HENEPDNFNCN offset mismatch");
UNITYSDK_DIAG_POP
