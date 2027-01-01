#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GJKGIDHMMNE_KPKABGLMBEE_CTOR_OFFSET UNITYSDK_OFFSET(0x307B1D0)

namespace offsets {
struct GJKGIDHMMNE__KPKABGLMBEE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72527u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LLPIGJHNPNN = 0x0u;
    static constexpr ::std::size_t kField_DLAIECHBNPP = 0x8u;
    static constexpr ::std::size_t kField_ABJOBBCPKLD = 0xCu;
    static constexpr ::std::size_t kField_GFOIPPDONCM = 0x10u;
    static constexpr ::std::size_t kField_INMGJAONFMH = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x307B1D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GJKGIDHMMNE__KPKABGLMBEE_TypeDefinitionIndex = 72527u;
#pragma pack(push, 1)
struct GJKGIDHMMNE__KPKABGLMBEE {
    ::PHHBNPBBKGE* LLPIGJHNPNN; // 0x0
    ::System::UInt32 DLAIECHBNPP; // 0x8
    ::System::UInt16 ABJOBBCPKLD; // 0xC
    ::std::uint8_t _pad_0xE[0x2];
    ::System::UInt32 GFOIPPDONCM; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::Il2CppObject* INMGJAONFMH; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::PHHBNPBBKGE*, ::System::UInt32, ::System::UInt16, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x307B1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::PHHBNPBBKGE* a1, ::System::UInt32 a2, ::System::UInt16 a3, ::System::UInt32 a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJKGIDHMMNE_KPKABGLMBEE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PHHBNPBBKGE*, ::System::UInt32, ::System::UInt16, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJKGIDHMMNE_KPKABGLMBEE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GJKGIDHMMNE__KPKABGLMBEE) == 0x20, "GJKGIDHMMNE__KPKABGLMBEE size mismatch");
static_assert(offsetof(GJKGIDHMMNE__KPKABGLMBEE, LLPIGJHNPNN) == 0x0, "GJKGIDHMMNE__KPKABGLMBEE.LLPIGJHNPNN offset mismatch");
static_assert(offsetof(GJKGIDHMMNE__KPKABGLMBEE, DLAIECHBNPP) == 0x8, "GJKGIDHMMNE__KPKABGLMBEE.DLAIECHBNPP offset mismatch");
static_assert(offsetof(GJKGIDHMMNE__KPKABGLMBEE, ABJOBBCPKLD) == 0xC, "GJKGIDHMMNE__KPKABGLMBEE.ABJOBBCPKLD offset mismatch");
static_assert(offsetof(GJKGIDHMMNE__KPKABGLMBEE, GFOIPPDONCM) == 0x10, "GJKGIDHMMNE__KPKABGLMBEE.GFOIPPDONCM offset mismatch");
static_assert(offsetof(GJKGIDHMMNE__KPKABGLMBEE, INMGJAONFMH) == 0x18, "GJKGIDHMMNE__KPKABGLMBEE.INMGJAONFMH offset mismatch");
UNITYSDK_DIAG_POP
