#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HOLLFBGKBFH_HDLKAKOGGAN_OFFSET UNITYSDK_OFFSET(0x1789F880)

namespace offsets {
struct HOLLFBGKBFH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70307u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_HDLKAKOGGAN = 0x1789F880u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HOLLFBGKBFH_TypeDefinitionIndex = 70307u;
#pragma pack(push, 1)
class HOLLFBGKBFH : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_HDLKAKOGGAN = ::HPLHPBMJHGD* (*)(const ::MethodInfo*);
    struct Hook_HDLKAKOGGAN { static constexpr ::std::uintptr_t rva = 0x1789F880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDLKAKOGGAN"; using Fn = Fn_HDLKAKOGGAN; };
    static ::HPLHPBMJHGD* HDLKAKOGGAN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOLLFBGKBFH_HDLKAKOGGAN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HPLHPBMJHGD* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOLLFBGKBFH_HDLKAKOGGAN_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HOLLFBGKBFH) == 0x10, "HOLLFBGKBFH size mismatch");
UNITYSDK_DIAG_POP
