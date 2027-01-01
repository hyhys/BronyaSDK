#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/re/RemoteType.h"

#define ANLADNEAIKJ_CTOR_OFFSET UNITYSDK_OFFSET(0x170C29F0)

namespace offsets {
struct ANLADNEAIKJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88474u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DJNKMHHLKHM = 0x10u;
    static constexpr ::std::size_t kField_INIPHBJBIOE = 0x18u;
    static constexpr ::std::size_t kField_COIHCPBGBPA = 0x20u;
    static constexpr ::std::size_t kField_ALOJFEAPKHC = 0x28u;
    static constexpr ::std::size_t kField_BIHIFGPMHAH = 0x30u;
    static constexpr ::std::size_t kField_APGOMHPJMEC = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x170C29F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ANLADNEAIKJ_TypeDefinitionIndex = 88474u;
#pragma pack(push, 1)
class ANLADNEAIKJ : public ::Il2CppObject {
public:
    ::System::String* DJNKMHHLKHM; // 0x10
    ::System::String* INIPHBJBIOE; // 0x18
    ::System::Int64 COIHCPBGBPA; // 0x20
    ::RPG::Client::Patch::RemoteType ALOJFEAPKHC; // 0x28
    ::std::uint8_t _pad_0x2A[0x6];
    ::System::UInt64 BIHIFGPMHAH; // 0x30
    ::System::UInt64 APGOMHPJMEC; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x170C29F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANLADNEAIKJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANLADNEAIKJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ANLADNEAIKJ) == 0x40, "ANLADNEAIKJ size mismatch");
static_assert(offsetof(ANLADNEAIKJ, DJNKMHHLKHM) == 0x10, "ANLADNEAIKJ.DJNKMHHLKHM offset mismatch");
static_assert(offsetof(ANLADNEAIKJ, INIPHBJBIOE) == 0x18, "ANLADNEAIKJ.INIPHBJBIOE offset mismatch");
static_assert(offsetof(ANLADNEAIKJ, COIHCPBGBPA) == 0x20, "ANLADNEAIKJ.COIHCPBGBPA offset mismatch");
static_assert(offsetof(ANLADNEAIKJ, ALOJFEAPKHC) == 0x28, "ANLADNEAIKJ.ALOJFEAPKHC offset mismatch");
static_assert(offsetof(ANLADNEAIKJ, BIHIFGPMHAH) == 0x30, "ANLADNEAIKJ.BIHIFGPMHAH offset mismatch");
static_assert(offsetof(ANLADNEAIKJ, APGOMHPJMEC) == 0x38, "ANLADNEAIKJ.APGOMHPJMEC offset mismatch");
UNITYSDK_DIAG_POP
