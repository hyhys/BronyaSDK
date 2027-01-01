#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IOMJOHNOGCA_KGBKNGDFABK_OFFSET UNITYSDK_OFFSET(0xBF19300)

namespace offsets {
struct IOMJOHNOGCA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62507u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_KGBKNGDFABK = 0xBF19300u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IOMJOHNOGCA_TypeDefinitionIndex = 62507u;
#pragma pack(push, 1)
class IOMJOHNOGCA : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_KGBKNGDFABK = ::System::Boolean (*)(::System::Reflection::MethodInfo_*, const ::MethodInfo*);
    struct Hook_KGBKNGDFABK { static constexpr ::std::uintptr_t rva = 0xBF19300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGBKNGDFABK"; using Fn = Fn_KGBKNGDFABK; };
    static ::System::Boolean KGBKNGDFABK(::System::Reflection::MethodInfo_* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOMJOHNOGCA_KGBKNGDFABK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Reflection::MethodInfo_*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOMJOHNOGCA_KGBKNGDFABK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IOMJOHNOGCA) == 0x10, "IOMJOHNOGCA size mismatch");
UNITYSDK_DIAG_POP
