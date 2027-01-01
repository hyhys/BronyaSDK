#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GHLNPFDIJLF_CTOR_OFFSET UNITYSDK_OFFSET(0x1E601D50)

namespace offsets {
struct GHLNPFDIJLF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38075u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GMDBHJKEAEI = 0x10u;
    static constexpr ::std::size_t kField_GEJCNGGABEL = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E601D50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GHLNPFDIJLF_TypeDefinitionIndex = 38075u;
#pragma pack(push, 1)
class GHLNPFDIJLF : public ::Il2CppObject {
public:
    ::System::Int32 GMDBHJKEAEI; // 0x10
    ::System::UInt32 GEJCNGGABEL; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E601D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHLNPFDIJLF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHLNPFDIJLF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GHLNPFDIJLF) == 0x18, "GHLNPFDIJLF size mismatch");
static_assert(offsetof(GHLNPFDIJLF, GMDBHJKEAEI) == 0x10, "GHLNPFDIJLF.GMDBHJKEAEI offset mismatch");
static_assert(offsetof(GHLNPFDIJLF, GEJCNGGABEL) == 0x14, "GHLNPFDIJLF.GEJCNGGABEL offset mismatch");
UNITYSDK_DIAG_POP
