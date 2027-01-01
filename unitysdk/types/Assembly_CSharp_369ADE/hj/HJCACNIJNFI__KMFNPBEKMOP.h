#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/im/IMJAFIDKDKK.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define HJCACNIJNFI_KMFNPBEKMOP_CTOR_OFFSET UNITYSDK_OFFSET(0x177CE260)

namespace offsets {
struct HJCACNIJNFI__KMFNPBEKMOP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72477u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BIOPPFFJPGI = 0x10u;
    static constexpr ::std::size_t kField_IHBKBFFMEMF = 0x18u;
    static constexpr ::std::size_t kField_KBPHPMLIHBG = 0x20u;
    static constexpr ::std::size_t kField_BBFOLEOPPPL = 0x28u;
    static constexpr ::std::size_t kField_KIHGHFHGNFN = 0x34u;
    static constexpr ::std::size_t kField_NMELCPIOKNO = 0x74u;
    static constexpr ::std::size_t kField_OJKJMJIDGPG = 0x84u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x177CE260u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HJCACNIJNFI__KMFNPBEKMOP_TypeDefinitionIndex = 72477u;
#pragma pack(push, 1)
class HJCACNIJNFI__KMFNPBEKMOP : public ::Il2CppObject {
public:
    ::System::String* BIOPPFFJPGI; // 0x10
    ::LAJCPEFEOPN* IHBKBFFMEMF; // 0x18
    ::System::String* KBPHPMLIHBG; // 0x20
    ::UnityEngine::Vector3 BBFOLEOPPPL; // 0x28
    ::IMJAFIDKDKK KIHGHFHGNFN; // 0x34
    ::UnityEngine::Quaternion NMELCPIOKNO; // 0x74
    ::System::Boolean OJKJMJIDGPG; // 0x84
    ::std::uint8_t _tail_pad_0x85[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x177CE260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJCACNIJNFI_KMFNPBEKMOP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJCACNIJNFI_KMFNPBEKMOP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HJCACNIJNFI__KMFNPBEKMOP) == 0x88, "HJCACNIJNFI__KMFNPBEKMOP size mismatch");
static_assert(offsetof(HJCACNIJNFI__KMFNPBEKMOP, BIOPPFFJPGI) == 0x10, "HJCACNIJNFI__KMFNPBEKMOP.BIOPPFFJPGI offset mismatch");
static_assert(offsetof(HJCACNIJNFI__KMFNPBEKMOP, IHBKBFFMEMF) == 0x18, "HJCACNIJNFI__KMFNPBEKMOP.IHBKBFFMEMF offset mismatch");
static_assert(offsetof(HJCACNIJNFI__KMFNPBEKMOP, KBPHPMLIHBG) == 0x20, "HJCACNIJNFI__KMFNPBEKMOP.KBPHPMLIHBG offset mismatch");
static_assert(offsetof(HJCACNIJNFI__KMFNPBEKMOP, BBFOLEOPPPL) == 0x28, "HJCACNIJNFI__KMFNPBEKMOP.BBFOLEOPPPL offset mismatch");
static_assert(offsetof(HJCACNIJNFI__KMFNPBEKMOP, KIHGHFHGNFN) == 0x34, "HJCACNIJNFI__KMFNPBEKMOP.KIHGHFHGNFN offset mismatch");
static_assert(offsetof(HJCACNIJNFI__KMFNPBEKMOP, NMELCPIOKNO) == 0x74, "HJCACNIJNFI__KMFNPBEKMOP.NMELCPIOKNO offset mismatch");
static_assert(offsetof(HJCACNIJNFI__KMFNPBEKMOP, OJKJMJIDGPG) == 0x84, "HJCACNIJNFI__KMFNPBEKMOP.OJKJMJIDGPG offset mismatch");
UNITYSDK_DIAG_POP
