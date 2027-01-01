#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KKJMAOMDCAE_BIHOMIOIABD_CTOR_OFFSET UNITYSDK_OFFSET(0xC417FE0)

namespace offsets {
struct KKJMAOMDCAE__BIHOMIOIABD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67501u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PrimaryEquips = 0x10u;
    static constexpr ::std::size_t kField_PosIndex = 0x18u;
    static constexpr ::std::size_t kField_Star = 0x1Cu;
    static constexpr ::std::size_t kField_RoleID = 0x20u;
    static constexpr ::std::size_t kField_IsCarry = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC417FE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KKJMAOMDCAE__BIHOMIOIABD_TypeDefinitionIndex = 67501u;
#pragma pack(push, 1)
class KKJMAOMDCAE__BIHOMIOIABD : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* PrimaryEquips; // 0x10
    ::System::UInt32 PosIndex; // 0x18
    ::System::UInt32 Star; // 0x1C
    ::System::UInt32 RoleID; // 0x20
    ::System::Boolean IsCarry; // 0x24
    ::std::uint8_t _tail_pad_0x25[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC417FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKJMAOMDCAE_BIHOMIOIABD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKJMAOMDCAE_BIHOMIOIABD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KKJMAOMDCAE__BIHOMIOIABD) == 0x28, "KKJMAOMDCAE__BIHOMIOIABD size mismatch");
static_assert(offsetof(KKJMAOMDCAE__BIHOMIOIABD, PrimaryEquips) == 0x10, "KKJMAOMDCAE__BIHOMIOIABD.PrimaryEquips offset mismatch");
static_assert(offsetof(KKJMAOMDCAE__BIHOMIOIABD, PosIndex) == 0x18, "KKJMAOMDCAE__BIHOMIOIABD.PosIndex offset mismatch");
static_assert(offsetof(KKJMAOMDCAE__BIHOMIOIABD, Star) == 0x1C, "KKJMAOMDCAE__BIHOMIOIABD.Star offset mismatch");
static_assert(offsetof(KKJMAOMDCAE__BIHOMIOIABD, RoleID) == 0x20, "KKJMAOMDCAE__BIHOMIOIABD.RoleID offset mismatch");
static_assert(offsetof(KKJMAOMDCAE__BIHOMIOIABD, IsCarry) == 0x24, "KKJMAOMDCAE__BIHOMIOIABD.IsCarry offset mismatch");
UNITYSDK_DIAG_POP
