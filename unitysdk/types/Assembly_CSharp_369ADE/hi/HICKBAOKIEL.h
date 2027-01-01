#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define HICKBAOKIEL_KDILLDBCGFK_OFFSET UNITYSDK_OFFSET(0x177A3080)

namespace offsets {
struct HICKBAOKIEL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86377u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_KDILLDBCGFK = 0x177A3080u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HICKBAOKIEL_TypeDefinitionIndex = 86377u;
#pragma pack(push, 1)
class HICKBAOKIEL : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass0_0 = ::HICKBAOKIEL__u_u_c_u_DisplayClass0_0;
    using m_WaitAsync_d_u_0 = ::HICKBAOKIEL__m_WaitAsync_d_u_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_KDILLDBCGFK = ::Cysharp::Threading::Tasks::UniTask (*)(::Il2CppObject*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_KDILLDBCGFK { static constexpr ::std::uintptr_t rva = 0x177A3080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDILLDBCGFK"; using Fn = Fn_KDILLDBCGFK; };
    static ::Cysharp::Threading::Tasks::UniTask KDILLDBCGFK(::Il2CppObject* a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HICKBAOKIEL_KDILLDBCGFK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(::Il2CppObject*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HICKBAOKIEL_KDILLDBCGFK_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HICKBAOKIEL) == 0x10, "HICKBAOKIEL size mismatch");
UNITYSDK_DIAG_POP
