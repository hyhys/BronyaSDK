#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MAOJDNMGCLO_CTOR_OFFSET UNITYSDK_OFFSET(0xC87AE30)

namespace offsets {
struct MAOJDNMGCLO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85261u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HNEOOKPBCNK = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC87AE30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MAOJDNMGCLO_TypeDefinitionIndex = 85261u;
#pragma pack(push, 1)
class MAOJDNMGCLO : public ::Il2CppObject {
public:
    ::JAACNICGMHN* HNEOOKPBCNK; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::JAACNICGMHN*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC87AE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::JAACNICGMHN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAOJDNMGCLO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JAACNICGMHN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAOJDNMGCLO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MAOJDNMGCLO) == 0x18, "MAOJDNMGCLO size mismatch");
static_assert(offsetof(MAOJDNMGCLO, HNEOOKPBCNK) == 0x10, "MAOJDNMGCLO.HNEOOKPBCNK offset mismatch");
UNITYSDK_DIAG_POP
