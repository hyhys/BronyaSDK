#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HFEBHFALOFD_CTOR_OFFSET UNITYSDK_OFFSET(0x1EF00290)
#define HFEBHFALOFD_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EF00200)

namespace offsets {
struct HFEBHFALOFD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15927u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EF00290u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EF00200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HFEBHFALOFD_TypeDefinitionIndex = 15927u;
#pragma pack(push, 1)
class HFEBHFALOFD : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EF00290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFEBHFALOFD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFEBHFALOFD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::HFEBHFALOFD**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EF00200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::HFEBHFALOFD** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFEBHFALOFD_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::HFEBHFALOFD**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFEBHFALOFD_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HFEBHFALOFD) == 0x10, "HFEBHFALOFD size mismatch");
UNITYSDK_DIAG_POP
