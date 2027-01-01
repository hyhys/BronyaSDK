#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FNBEJHMDNOG_CTOR_OFFSET UNITYSDK_OFFSET(0x1EAA50A0)

namespace offsets {
struct FNBEJHMDNOG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43614u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NJEGLKCOKEJ = 0x10u;
    static constexpr ::std::size_t kField_EGDCJBBMAJJ = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EAA50A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FNBEJHMDNOG_TypeDefinitionIndex = 43614u;
#pragma pack(push, 1)
class FNBEJHMDNOG : public ::Il2CppObject {
public:
    ::System::String* NJEGLKCOKEJ; // 0x10
    ::System::Int32 EGDCJBBMAJJ; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EAA50A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNBEJHMDNOG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNBEJHMDNOG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FNBEJHMDNOG) == 0x20, "FNBEJHMDNOG size mismatch");
static_assert(offsetof(FNBEJHMDNOG, NJEGLKCOKEJ) == 0x10, "FNBEJHMDNOG.NJEGLKCOKEJ offset mismatch");
static_assert(offsetof(FNBEJHMDNOG, EGDCJBBMAJJ) == 0x18, "FNBEJHMDNOG.EGDCJBBMAJJ offset mismatch");
UNITYSDK_DIAG_POP
