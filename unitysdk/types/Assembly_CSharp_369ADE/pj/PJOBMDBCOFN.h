#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PJOBMDBCOFN_CTOR_OFFSET UNITYSDK_OFFSET(0xD3E6520)

namespace offsets {
struct PJOBMDBCOFN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88478u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EHEPCDFLBMH = 0x10u;
    static constexpr ::std::size_t kField_NOIEMNLMACN = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD3E6520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PJOBMDBCOFN_TypeDefinitionIndex = 88478u;
#pragma pack(push, 1)
class PJOBMDBCOFN : public ::Il2CppObject {
public:
    ::System::Version* EHEPCDFLBMH; // 0x10
    ::System::Int32 NOIEMNLMACN; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD3E6520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJOBMDBCOFN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJOBMDBCOFN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PJOBMDBCOFN) == 0x20, "PJOBMDBCOFN size mismatch");
static_assert(offsetof(PJOBMDBCOFN, EHEPCDFLBMH) == 0x10, "PJOBMDBCOFN.EHEPCDFLBMH offset mismatch");
static_assert(offsetof(PJOBMDBCOFN, NOIEMNLMACN) == 0x18, "PJOBMDBCOFN.NOIEMNLMACN offset mismatch");
UNITYSDK_DIAG_POP
