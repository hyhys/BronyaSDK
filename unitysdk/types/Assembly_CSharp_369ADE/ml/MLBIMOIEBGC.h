#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/aa/AAHOFEAIMFO.h"

#define MLBIMOIEBGC_CTOR_OFFSET UNITYSDK_OFFSET(0xC9F1FB0)
#define MLBIMOIEBGC_ELINOHABNCJ_OFFSET UNITYSDK_OFFSET(0xC9F1FC0)

namespace offsets {
struct MLBIMOIEBGC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72156u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9F1FB0u;
    static constexpr ::std::uintptr_t kRva_ELINOHABNCJ = 0xC9F1FC0u;
    static constexpr int kSlot_ELINOHABNCJ = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MLBIMOIEBGC_TypeDefinitionIndex = 72156u;
#pragma pack(push, 1)
class MLBIMOIEBGC : public ::AAHOFEAIMFO {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9F1FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::GameObject* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLBIMOIEBGC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLBIMOIEBGC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ELINOHABNCJ = ::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_ELINOHABNCJ { static constexpr ::std::uintptr_t rva = 0xC9F1FC0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "ELINOHABNCJ"; using Fn = Fn_ELINOHABNCJ; };
    ::System::Void ELINOHABNCJ(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLBIMOIEBGC_ELINOHABNCJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLBIMOIEBGC_ELINOHABNCJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ELINOHABNCJ(::UnityEngine::RectTransform* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MLBIMOIEBGC) == 0x20, "MLBIMOIEBGC size mismatch");
UNITYSDK_DIAG_POP
