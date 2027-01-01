#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JDBJBNPMLNH_CTOR_OFFSET UNITYSDK_OFFSET(0x1EBCF1F0)

namespace offsets {
struct JDBJBNPMLNH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44825u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NHACCLJGECA = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EBCF1F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JDBJBNPMLNH_TypeDefinitionIndex = 44825u;
#pragma pack(push, 1)
class JDBJBNPMLNH : public ::Il2CppObject {
public:
    ::RPG::GameCore::FourRotateVoxel2DPlatformConfig* NHACCLJGECA; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EBCF1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDBJBNPMLNH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDBJBNPMLNH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JDBJBNPMLNH) == 0x18, "JDBJBNPMLNH size mismatch");
static_assert(offsetof(JDBJBNPMLNH, NHACCLJGECA) == 0x10, "JDBJBNPMLNH.NHACCLJGECA offset mismatch");
UNITYSDK_DIAG_POP
