#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CODPLKJACKB_GOMEKBDCGNO_CTOR_OFFSET UNITYSDK_OFFSET(0xF00A5C0)

namespace offsets {
struct CODPLKJACKB__GOMEKBDCGNO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67496u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Equips = 0x10u;
    static constexpr ::std::size_t kField_Star = 0x18u;
    static constexpr ::std::size_t kField_IsMain = 0x1Cu;
    static constexpr ::std::size_t kField_PosIndex = 0x20u;
    static constexpr ::std::size_t kField_RoleID = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF00A5C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CODPLKJACKB__GOMEKBDCGNO_TypeDefinitionIndex = 67496u;
#pragma pack(push, 1)
class CODPLKJACKB__GOMEKBDCGNO : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* Equips; // 0x10
    ::System::UInt32 Star; // 0x18
    ::System::Boolean IsMain; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::System::UInt32 PosIndex; // 0x20
    ::System::UInt32 RoleID; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF00A5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CODPLKJACKB_GOMEKBDCGNO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CODPLKJACKB_GOMEKBDCGNO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CODPLKJACKB__GOMEKBDCGNO) == 0x28, "CODPLKJACKB__GOMEKBDCGNO size mismatch");
static_assert(offsetof(CODPLKJACKB__GOMEKBDCGNO, Equips) == 0x10, "CODPLKJACKB__GOMEKBDCGNO.Equips offset mismatch");
static_assert(offsetof(CODPLKJACKB__GOMEKBDCGNO, Star) == 0x18, "CODPLKJACKB__GOMEKBDCGNO.Star offset mismatch");
static_assert(offsetof(CODPLKJACKB__GOMEKBDCGNO, IsMain) == 0x1C, "CODPLKJACKB__GOMEKBDCGNO.IsMain offset mismatch");
static_assert(offsetof(CODPLKJACKB__GOMEKBDCGNO, PosIndex) == 0x20, "CODPLKJACKB__GOMEKBDCGNO.PosIndex offset mismatch");
static_assert(offsetof(CODPLKJACKB__GOMEKBDCGNO, RoleID) == 0x24, "CODPLKJACKB__GOMEKBDCGNO.RoleID offset mismatch");
UNITYSDK_DIAG_POP
