#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PKEIJHINKOH_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x20E30AA0)

namespace offsets {
struct PKEIJHINKOH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45983u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x20E30AA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PKEIJHINKOH_TypeDefinitionIndex = 45983u;
#pragma pack(push, 1)
class PKEIJHINKOH : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass0_0 = ::PKEIJHINKOH__u_u_c_u_DisplayClass0_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_BPLPBPMEODA = ::DEIPGFGBEMG* (*)(::APKEHKECEMJ*, ::Il2CppObject*, ::System::Boolean, ::MFDEMNGBMIH*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x20E30AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::DEIPGFGBEMG* BPLPBPMEODA(::APKEHKECEMJ* a1, ::Il2CppObject* a2, ::System::Boolean a3, ::MFDEMNGBMIH* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKEIJHINKOH_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DEIPGFGBEMG* (*)(::APKEHKECEMJ*, ::Il2CppObject*, ::System::Boolean, ::MFDEMNGBMIH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKEIJHINKOH_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PKEIJHINKOH) == 0x10, "PKEIJHINKOH size mismatch");
UNITYSDK_DIAG_POP
