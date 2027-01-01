#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DDEMJGKFLMJ_CTOR_OFFSET UNITYSDK_OFFSET(0xFB60BB0)

namespace offsets {
struct DDEMJGKFLMJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50854u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CliSlug = 0x10u;
    static constexpr ::std::size_t kField_Label = 0x18u;
    static constexpr ::std::size_t kField_Id = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFB60BB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DDEMJGKFLMJ_TypeDefinitionIndex = 50854u;
#pragma pack(push, 1)
class DDEMJGKFLMJ : public ::Il2CppObject {
public:
    ::System::String* CliSlug; // 0x10
    ::System::String* Label; // 0x18
    ::System::String* Id; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFB60BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDEMJGKFLMJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDEMJGKFLMJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DDEMJGKFLMJ) == 0x28, "DDEMJGKFLMJ size mismatch");
static_assert(offsetof(DDEMJGKFLMJ, CliSlug) == 0x10, "DDEMJGKFLMJ.CliSlug offset mismatch");
static_assert(offsetof(DDEMJGKFLMJ, Label) == 0x18, "DDEMJGKFLMJ.Label offset mismatch");
static_assert(offsetof(DDEMJGKFLMJ, Id) == 0x20, "DDEMJGKFLMJ.Id offset mismatch");
UNITYSDK_DIAG_POP
