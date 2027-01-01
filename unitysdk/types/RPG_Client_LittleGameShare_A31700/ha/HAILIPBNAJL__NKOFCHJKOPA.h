#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HAILIPBNAJL_NKOFCHJKOPA_CTOR_OFFSET UNITYSDK_OFFSET(0x1E620950)

namespace offsets {
struct HAILIPBNAJL__NKOFCHJKOPA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37996u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NNHNFKAGIMK = 0x10u;
    static constexpr ::std::size_t kField_OPOPOPJBFOE = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E620950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HAILIPBNAJL__NKOFCHJKOPA_TypeDefinitionIndex = 37996u;
#pragma pack(push, 1)
class HAILIPBNAJL__NKOFCHJKOPA : public ::Il2CppObject {
public:
    ::Il2CppList<::System::Int32>* NNHNFKAGIMK; // 0x10
    ::Il2CppList<::System::Int32>* OPOPOPJBFOE; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E620950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAILIPBNAJL_NKOFCHJKOPA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAILIPBNAJL_NKOFCHJKOPA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HAILIPBNAJL__NKOFCHJKOPA) == 0x20, "HAILIPBNAJL__NKOFCHJKOPA size mismatch");
static_assert(offsetof(HAILIPBNAJL__NKOFCHJKOPA, NNHNFKAGIMK) == 0x10, "HAILIPBNAJL__NKOFCHJKOPA.NNHNFKAGIMK offset mismatch");
static_assert(offsetof(HAILIPBNAJL__NKOFCHJKOPA, OPOPOPJBFOE) == 0x18, "HAILIPBNAJL__NKOFCHJKOPA.OPOPOPJBFOE offset mismatch");
UNITYSDK_DIAG_POP
