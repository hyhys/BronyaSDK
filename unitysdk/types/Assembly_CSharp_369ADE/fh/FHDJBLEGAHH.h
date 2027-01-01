#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FHDJBLEGAHH_CTOR_OFFSET UNITYSDK_OFFSET(0x171C4FA0)

namespace offsets {
struct FHDJBLEGAHH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64140u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EKLFKIEBIMM = 0x10u;
    static constexpr ::std::size_t kField_PPDAGPPKEJD = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x171C4FA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FHDJBLEGAHH_TypeDefinitionIndex = 64140u;
#pragma pack(push, 1)
class FHDJBLEGAHH : public ::Il2CppObject {
public:
    ::System::UInt32 EKLFKIEBIMM; // 0x10
    ::System::Int32 PPDAGPPKEJD; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x171C4FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHDJBLEGAHH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHDJBLEGAHH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FHDJBLEGAHH) == 0x18, "FHDJBLEGAHH size mismatch");
static_assert(offsetof(FHDJBLEGAHH, EKLFKIEBIMM) == 0x10, "FHDJBLEGAHH.EKLFKIEBIMM offset mismatch");
static_assert(offsetof(FHDJBLEGAHH, PPDAGPPKEJD) == 0x14, "FHDJBLEGAHH.PPDAGPPKEJD offset mismatch");
UNITYSDK_DIAG_POP
