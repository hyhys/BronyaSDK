#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define PPHOGEANPJO_CTOR_OFFSET UNITYSDK_OFFSET(0xD4EA5D0)
#define PPHOGEANPJO_CMJAHAPNMFM_OFFSET UNITYSDK_OFFSET(0xD4EA4F0)

namespace offsets {
struct PPHOGEANPJO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81167u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD4EA5D0u;
    static constexpr ::std::uintptr_t kRva_CMJAHAPNMFM = 0xD4EA4F0u;
    static constexpr int kSlot_CMJAHAPNMFM = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PPHOGEANPJO_TypeDefinitionIndex = 81167u;
#pragma pack(push, 1)
class PPHOGEANPJO : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD4EA5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPHOGEANPJO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPHOGEANPJO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CMJAHAPNMFM = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::OKIBCDEFAAM*, ::MENGLBIJAFM, ::OKIBCDEFAAM*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_CMJAHAPNMFM { static constexpr ::std::uintptr_t rva = 0xD4EA4F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CMJAHAPNMFM"; using Fn = Fn_CMJAHAPNMFM; };
    ::Cysharp::Threading::Tasks::UniTask CMJAHAPNMFM(::OKIBCDEFAAM* a1, ::MENGLBIJAFM a2, ::OKIBCDEFAAM* a3, ::System::Threading::CancellationToken a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPHOGEANPJO_CMJAHAPNMFM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::OKIBCDEFAAM*, ::MENGLBIJAFM, ::OKIBCDEFAAM*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPHOGEANPJO_CMJAHAPNMFM_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::Cysharp::Threading::Tasks::UniTask CallVirtual_CMJAHAPNMFM(::OKIBCDEFAAM* a1, ::MENGLBIJAFM a2, ::OKIBCDEFAAM* a3, ::System::Threading::CancellationToken a4) {
        return ::unitysdk::invoke_virtual<::Cysharp::Threading::Tasks::UniTask>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3, a4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PPHOGEANPJO) == 0x10, "PPHOGEANPJO size mismatch");
UNITYSDK_DIAG_POP
