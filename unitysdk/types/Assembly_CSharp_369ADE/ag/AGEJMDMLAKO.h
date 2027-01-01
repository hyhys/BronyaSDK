#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define AGEJMDMLAKO_PLNDEPCFOFE_OFFSET UNITYSDK_OFFSET(0xF55CBD0)

namespace offsets {
struct AGEJMDMLAKO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52104u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_PLNDEPCFOFE = 0xF55CBD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AGEJMDMLAKO_TypeDefinitionIndex = 52104u;
#pragma pack(push, 1)
class AGEJMDMLAKO : public ::Il2CppObject {
public:
    using u_u_c = ::AGEJMDMLAKO__u_u_c;
    using u_u_c_u_1_1 = ::AGEJMDMLAKO__u_u_c_u_1_1;
    using u_u_c_u_2_2 = ::AGEJMDMLAKO__u_u_c_u_2_2;
    using u_u_c_u_3_3 = ::AGEJMDMLAKO__u_u_c_u_3_3;
    using u_u_c_u_4_4 = ::AGEJMDMLAKO__u_u_c_u_4_4;
    using u_u_c_u_DisplayClass0_0 = ::AGEJMDMLAKO__u_u_c_u_DisplayClass0_0;
    using u_u_c_u_DisplayClass1_0_1 = ::AGEJMDMLAKO__u_u_c_u_DisplayClass1_0_1;
    using u_u_c_u_DisplayClass2_0_2 = ::AGEJMDMLAKO__u_u_c_u_DisplayClass2_0_2;
    using u_u_c_u_DisplayClass2_1_2 = ::AGEJMDMLAKO__u_u_c_u_DisplayClass2_1_2;
    using u_u_c_u_DisplayClass3_0_3 = ::AGEJMDMLAKO__u_u_c_u_DisplayClass3_0_3;
    using u_u_c_u_DisplayClass3_1_3 = ::AGEJMDMLAKO__u_u_c_u_DisplayClass3_1_3;
    using u_u_c_u_DisplayClass4_0_4 = ::AGEJMDMLAKO__u_u_c_u_DisplayClass4_0_4;
    using u_u_c_u_DisplayClass4_1_4 = ::AGEJMDMLAKO__u_u_c_u_DisplayClass4_1_4;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_PLNDEPCFOFE = ::Il2CppObject* (*)(::UnityEngine::Events::UnityEvent*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_PLNDEPCFOFE { static constexpr ::std::uintptr_t rva = 0xF55CBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLNDEPCFOFE"; using Fn = Fn_PLNDEPCFOFE; };
    static ::Il2CppObject* PLNDEPCFOFE(::UnityEngine::Events::UnityEvent* a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGEJMDMLAKO_PLNDEPCFOFE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::UnityEngine::Events::UnityEvent*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGEJMDMLAKO_PLNDEPCFOFE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AGEJMDMLAKO) == 0x10, "AGEJMDMLAKO size mismatch");
UNITYSDK_DIAG_POP
