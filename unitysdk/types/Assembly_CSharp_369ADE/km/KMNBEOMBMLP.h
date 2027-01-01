#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define KMNBEOMBMLP_CTOR_OFFSET UNITYSDK_OFFSET(0xC4B9F00)
#define KMNBEOMBMLP_CMJAHAPNMFM_OFFSET UNITYSDK_OFFSET(0xC4B9E10)

namespace offsets {
struct KMNBEOMBMLP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81164u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC4B9F00u;
    static constexpr ::std::uintptr_t kRva_CMJAHAPNMFM = 0xC4B9E10u;
    static constexpr int kSlot_CMJAHAPNMFM = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KMNBEOMBMLP_TypeDefinitionIndex = 81164u;
#pragma pack(push, 1)
class KMNBEOMBMLP : public ::Il2CppObject {
public:
    using m_ApplyAsync_d_u_0 = ::KMNBEOMBMLP__m_ApplyAsync_d_u_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC4B9F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMNBEOMBMLP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMNBEOMBMLP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CMJAHAPNMFM = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::OKIBCDEFAAM*, ::MENGLBIJAFM, ::FDEMIEJIALL*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_CMJAHAPNMFM { static constexpr ::std::uintptr_t rva = 0xC4B9E10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CMJAHAPNMFM"; using Fn = Fn_CMJAHAPNMFM; };
    ::Cysharp::Threading::Tasks::UniTask CMJAHAPNMFM(::OKIBCDEFAAM* a1, ::MENGLBIJAFM a2, ::FDEMIEJIALL* a3, ::System::Threading::CancellationToken a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMNBEOMBMLP_CMJAHAPNMFM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::OKIBCDEFAAM*, ::MENGLBIJAFM, ::FDEMIEJIALL*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMNBEOMBMLP_CMJAHAPNMFM_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::Cysharp::Threading::Tasks::UniTask CallVirtual_CMJAHAPNMFM(::OKIBCDEFAAM* a1, ::MENGLBIJAFM a2, ::FDEMIEJIALL* a3, ::System::Threading::CancellationToken a4) {
        return ::unitysdk::invoke_virtual<::Cysharp::Threading::Tasks::UniTask>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3, a4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KMNBEOMBMLP) == 0x10, "KMNBEOMBMLP size mismatch");
UNITYSDK_DIAG_POP
