#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EMJELOIGNDF_NCHHJAOKKBD_OFFSET UNITYSDK_OFFSET(0x16F571D0)

namespace offsets {
struct EMJELOIGNDF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81174u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_NCHHJAOKKBD = 0x16F571D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EMJELOIGNDF_TypeDefinitionIndex = 81174u;
#pragma pack(push, 1)
class EMJELOIGNDF : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_NCHHJAOKKBD = ::System::Boolean (*)(::HCNODPOFADM*, ::OKIBCDEFAAM*, ::OKIBCDEFAAM*, ::System::UInt32, ::IMPIEEHBDPL*, const ::MethodInfo*);
    struct Hook_NCHHJAOKKBD { static constexpr ::std::uintptr_t rva = 0x16F571D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NCHHJAOKKBD"; using Fn = Fn_NCHHJAOKKBD; };
    static ::System::Boolean NCHHJAOKKBD(::HCNODPOFADM* a1, ::OKIBCDEFAAM* a2, ::OKIBCDEFAAM* a3, ::System::UInt32 a4, ::IMPIEEHBDPL* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMJELOIGNDF_NCHHJAOKKBD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HCNODPOFADM*, ::OKIBCDEFAAM*, ::OKIBCDEFAAM*, ::System::UInt32, ::IMPIEEHBDPL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMJELOIGNDF_NCHHJAOKKBD_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EMJELOIGNDF) == 0x10, "EMJELOIGNDF size mismatch");
UNITYSDK_DIAG_POP
