#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KFPILPKOELE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E8BA560)

namespace offsets {
struct KFPILPKOELE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45570u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EJJOKPFJBDE = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E8BA560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KFPILPKOELE_TypeDefinitionIndex = 45570u;
#pragma pack(push, 1)
class KFPILPKOELE : public ::Il2CppObject {
public:
    ::OODEOHIDMEG* EJJOKPFJBDE; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E8BA560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFPILPKOELE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFPILPKOELE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KFPILPKOELE) == 0x18, "KFPILPKOELE size mismatch");
static_assert(offsetof(KFPILPKOELE, EJJOKPFJBDE) == 0x10, "KFPILPKOELE.EJJOKPFJBDE offset mismatch");
UNITYSDK_DIAG_POP
