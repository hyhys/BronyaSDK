#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IBOOEKGCOPM_CTOR_OFFSET UNITYSDK_OFFSET(0x1EB3E4E0)

namespace offsets {
struct IBOOEKGCOPM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43993u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GJMJAKAMKLJ = 0x10u;
    static constexpr ::std::size_t kField_JCOBPKGDNOI = 0x14u;
    static constexpr ::std::size_t kField_PKJGDBGMFJL = 0x15u;
    static constexpr ::std::size_t kField_HMBJNEIEIJK = 0x18u;
    static constexpr ::std::size_t kField_LADCLGKLDBP = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EB3E4E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IBOOEKGCOPM_TypeDefinitionIndex = 43993u;
#pragma pack(push, 1)
class IBOOEKGCOPM : public ::Il2CppObject {
public:
    ::System::Int32 GJMJAKAMKLJ; // 0x10
    ::System::Boolean JCOBPKGDNOI; // 0x14
    ::System::Boolean PKJGDBGMFJL; // 0x15
    ::std::uint8_t _pad_0x16[0x2];
    ::System::Single HMBJNEIEIJK; // 0x18
    ::System::Int32 LADCLGKLDBP; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EB3E4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBOOEKGCOPM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBOOEKGCOPM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IBOOEKGCOPM) == 0x20, "IBOOEKGCOPM size mismatch");
static_assert(offsetof(IBOOEKGCOPM, GJMJAKAMKLJ) == 0x10, "IBOOEKGCOPM.GJMJAKAMKLJ offset mismatch");
static_assert(offsetof(IBOOEKGCOPM, JCOBPKGDNOI) == 0x14, "IBOOEKGCOPM.JCOBPKGDNOI offset mismatch");
static_assert(offsetof(IBOOEKGCOPM, PKJGDBGMFJL) == 0x15, "IBOOEKGCOPM.PKJGDBGMFJL offset mismatch");
static_assert(offsetof(IBOOEKGCOPM, HMBJNEIEIJK) == 0x18, "IBOOEKGCOPM.HMBJNEIEIJK offset mismatch");
static_assert(offsetof(IBOOEKGCOPM, LADCLGKLDBP) == 0x1C, "IBOOEKGCOPM.LADCLGKLDBP offset mismatch");
UNITYSDK_DIAG_POP
