#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GCCKJANNPAA_KGBKNGDFABK_OFFSET UNITYSDK_OFFSET(0x173E0190)

namespace offsets {
struct GCCKJANNPAA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62508u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_KGBKNGDFABK = 0x173E0190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GCCKJANNPAA_TypeDefinitionIndex = 62508u;
#pragma pack(push, 1)
class GCCKJANNPAA : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_KGBKNGDFABK = ::System::Boolean (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_KGBKNGDFABK { static constexpr ::std::uintptr_t rva = 0x173E0190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGBKNGDFABK"; using Fn = Fn_KGBKNGDFABK; };
    static ::System::Boolean KGBKNGDFABK(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCCKJANNPAA_KGBKNGDFABK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCCKJANNPAA_KGBKNGDFABK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GCCKJANNPAA) == 0x10, "GCCKJANNPAA size mismatch");
UNITYSDK_DIAG_POP
