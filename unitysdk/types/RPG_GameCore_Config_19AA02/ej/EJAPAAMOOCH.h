#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EJAPAAMOOCH_CTOR_OFFSET UNITYSDK_OFFSET(0x1EDDAC40)

namespace offsets {
struct EJAPAAMOOCH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10677u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GGNHJGFPMDN = 0x10u;
    static constexpr ::std::size_t kField_HEFPHPPEPJM = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EDDAC40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EJAPAAMOOCH_TypeDefinitionIndex = 10677u;
#pragma pack(push, 1)
class EJAPAAMOOCH : public ::Il2CppObject {
public:
    ::Il2CppObject* GGNHJGFPMDN; // 0x10
    ::System::Int32 HEFPHPPEPJM; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EDDAC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJAPAAMOOCH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJAPAAMOOCH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EJAPAAMOOCH) == 0x20, "EJAPAAMOOCH size mismatch");
static_assert(offsetof(EJAPAAMOOCH, GGNHJGFPMDN) == 0x10, "EJAPAAMOOCH.GGNHJGFPMDN offset mismatch");
static_assert(offsetof(EJAPAAMOOCH, HEFPHPPEPJM) == 0x18, "EJAPAAMOOCH.HEFPHPPEPJM offset mismatch");
UNITYSDK_DIAG_POP
