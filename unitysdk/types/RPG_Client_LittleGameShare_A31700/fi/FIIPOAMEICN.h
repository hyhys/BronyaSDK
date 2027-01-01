#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FIIPOAMEICN_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5DEE70)
#define FIIPOAMEICN_IAEKDNGGBEN_OFFSET UNITYSDK_OFFSET(0x1E5D6DD0)

namespace offsets {
struct FIIPOAMEICN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38913u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ELPDAJBOFEE = 0x10u;
    static constexpr ::std::size_t kField_MNAKIEOGPDK = 0x14u;
    static constexpr ::std::size_t kField_NICBADCOCBA = 0x18u;
    static constexpr ::std::size_t kField_GBJLLAJJEOL = 0x1Cu;
    static constexpr ::std::size_t kField_KMFAPDJCKLF = 0x20u;
    static constexpr ::std::size_t kField_MHAHLJPLCII = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E5DEE70u;
    static constexpr ::std::uintptr_t kRva_IAEKDNGGBEN = 0x1E5D6DD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FIIPOAMEICN_TypeDefinitionIndex = 38913u;
#pragma pack(push, 1)
class FIIPOAMEICN : public ::Il2CppObject {
public:
    ::System::Int32 ELPDAJBOFEE; // 0x10
    ::System::UInt32 MNAKIEOGPDK; // 0x14
    ::System::UInt32 NICBADCOCBA; // 0x18
    ::System::UInt32 GBJLLAJJEOL; // 0x1C
    ::System::UInt32 KMFAPDJCKLF; // 0x20
    ::System::Int32 MHAHLJPLCII; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E5DEE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIIPOAMEICN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIIPOAMEICN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IAEKDNGGBEN = ::System::Void (*)(void*, ::FGJAKGPJCKB*, const ::MethodInfo*);
    struct Hook_IAEKDNGGBEN { static constexpr ::std::uintptr_t rva = 0x1E5D6DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAEKDNGGBEN"; using Fn = Fn_IAEKDNGGBEN; };
    ::System::Void IAEKDNGGBEN(::FGJAKGPJCKB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIIPOAMEICN_IAEKDNGGBEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FGJAKGPJCKB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIIPOAMEICN_IAEKDNGGBEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FIIPOAMEICN) == 0x28, "FIIPOAMEICN size mismatch");
static_assert(offsetof(FIIPOAMEICN, ELPDAJBOFEE) == 0x10, "FIIPOAMEICN.ELPDAJBOFEE offset mismatch");
static_assert(offsetof(FIIPOAMEICN, MNAKIEOGPDK) == 0x14, "FIIPOAMEICN.MNAKIEOGPDK offset mismatch");
static_assert(offsetof(FIIPOAMEICN, NICBADCOCBA) == 0x18, "FIIPOAMEICN.NICBADCOCBA offset mismatch");
static_assert(offsetof(FIIPOAMEICN, GBJLLAJJEOL) == 0x1C, "FIIPOAMEICN.GBJLLAJJEOL offset mismatch");
static_assert(offsetof(FIIPOAMEICN, KMFAPDJCKLF) == 0x20, "FIIPOAMEICN.KMFAPDJCKLF offset mismatch");
static_assert(offsetof(FIIPOAMEICN, MHAHLJPLCII) == 0x24, "FIIPOAMEICN.MHAHLJPLCII offset mismatch");
UNITYSDK_DIAG_POP
