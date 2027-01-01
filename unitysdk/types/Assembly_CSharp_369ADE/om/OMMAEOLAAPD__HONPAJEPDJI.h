#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OMMAEOLAAPD_HONPAJEPDJI_CTOR_OFFSET UNITYSDK_OFFSET(0xD031FA0)

namespace offsets {
struct OMMAEOLAAPD__HONPAJEPDJI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75390u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DGAIECEBNJG = 0x10u;
    static constexpr ::std::size_t kField_OLOIFNNLKJP = 0x18u;
    static constexpr ::std::size_t kField_MDLAFGAIBKE = 0x20u;
    static constexpr ::std::size_t kField_CPJDKJJDBCD = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD031FA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OMMAEOLAAPD__HONPAJEPDJI_TypeDefinitionIndex = 75390u;
#pragma pack(push, 1)
class OMMAEOLAAPD__HONPAJEPDJI : public ::Il2CppObject {
public:
    ::FLFFOGEGIDK* DGAIECEBNJG; // 0x10
    ::System::String* OLOIFNNLKJP; // 0x18
    ::System::Action* MDLAFGAIBKE; // 0x20
    ::System::Int32 CPJDKJJDBCD; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD031FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMMAEOLAAPD_HONPAJEPDJI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMMAEOLAAPD_HONPAJEPDJI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OMMAEOLAAPD__HONPAJEPDJI) == 0x30, "OMMAEOLAAPD__HONPAJEPDJI size mismatch");
static_assert(offsetof(OMMAEOLAAPD__HONPAJEPDJI, DGAIECEBNJG) == 0x10, "OMMAEOLAAPD__HONPAJEPDJI.DGAIECEBNJG offset mismatch");
static_assert(offsetof(OMMAEOLAAPD__HONPAJEPDJI, OLOIFNNLKJP) == 0x18, "OMMAEOLAAPD__HONPAJEPDJI.OLOIFNNLKJP offset mismatch");
static_assert(offsetof(OMMAEOLAAPD__HONPAJEPDJI, MDLAFGAIBKE) == 0x20, "OMMAEOLAAPD__HONPAJEPDJI.MDLAFGAIBKE offset mismatch");
static_assert(offsetof(OMMAEOLAAPD__HONPAJEPDJI, CPJDKJJDBCD) == 0x28, "OMMAEOLAAPD__HONPAJEPDJI.CPJDKJJDBCD offset mismatch");
UNITYSDK_DIAG_POP
