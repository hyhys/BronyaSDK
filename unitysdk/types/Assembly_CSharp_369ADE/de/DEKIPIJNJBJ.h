#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DEKIPIJNJBJ_CTOR_OFFSET UNITYSDK_OFFSET(0xFE045E0)

namespace offsets {
struct DEKIPIJNJBJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74388u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HHFLIPIGJPB = 0x10u;
    static constexpr ::std::size_t kField_IHOPFAFJPHF = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE045E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DEKIPIJNJBJ_TypeDefinitionIndex = 74388u;
#pragma pack(push, 1)
class DEKIPIJNJBJ : public ::Il2CppObject {
public:
    ::System::Int32 HHFLIPIGJPB; // 0x10
    ::System::Int32 IHOPFAFJPHF; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE045E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEKIPIJNJBJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEKIPIJNJBJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DEKIPIJNJBJ) == 0x18, "DEKIPIJNJBJ size mismatch");
static_assert(offsetof(DEKIPIJNJBJ, HHFLIPIGJPB) == 0x10, "DEKIPIJNJBJ.HHFLIPIGJPB offset mismatch");
static_assert(offsetof(DEKIPIJNJBJ, IHOPFAFJPHF) == 0x14, "DEKIPIJNJBJ.IHOPFAFJPHF offset mismatch");
UNITYSDK_DIAG_POP
