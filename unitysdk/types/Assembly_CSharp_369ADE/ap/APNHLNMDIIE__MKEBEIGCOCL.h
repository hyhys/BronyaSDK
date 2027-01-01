#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define APNHLNMDIIE_MKEBEIGCOCL_CTOR_OFFSET UNITYSDK_OFFSET(0x176A5D80)

namespace offsets {
struct APNHLNMDIIE__MKEBEIGCOCL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54496u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MGJLINFADJK = 0x10u;
    static constexpr ::std::size_t kField_DHMDAEKJENF = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176A5D80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t APNHLNMDIIE__MKEBEIGCOCL_TypeDefinitionIndex = 54496u;
#pragma pack(push, 1)
class APNHLNMDIIE__MKEBEIGCOCL : public ::Il2CppObject {
public:
    ::System::Action* MGJLINFADJK; // 0x10
    ::System::String* DHMDAEKJENF; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176A5D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APNHLNMDIIE_MKEBEIGCOCL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APNHLNMDIIE_MKEBEIGCOCL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(APNHLNMDIIE__MKEBEIGCOCL) == 0x20, "APNHLNMDIIE__MKEBEIGCOCL size mismatch");
static_assert(offsetof(APNHLNMDIIE__MKEBEIGCOCL, MGJLINFADJK) == 0x10, "APNHLNMDIIE__MKEBEIGCOCL.MGJLINFADJK offset mismatch");
static_assert(offsetof(APNHLNMDIIE__MKEBEIGCOCL, DHMDAEKJENF) == 0x18, "APNHLNMDIIE__MKEBEIGCOCL.DHMDAEKJENF offset mismatch");
UNITYSDK_DIAG_POP
