#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CODPLKJACKB_ALIMMBADMEE_CTOR_OFFSET UNITYSDK_OFFSET(0xF00A5A0)

namespace offsets {
struct CODPLKJACKB__ALIMMBADMEE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67497u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SecondaryEquips = 0x10u;
    static constexpr ::std::size_t kField_PrimaryEquips = 0x18u;
    static constexpr ::std::size_t kField_RoleID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF00A5A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CODPLKJACKB__ALIMMBADMEE_TypeDefinitionIndex = 67497u;
#pragma pack(push, 1)
class CODPLKJACKB__ALIMMBADMEE : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* SecondaryEquips; // 0x10
    ::Il2CppArray<::System::UInt32>* PrimaryEquips; // 0x18
    ::System::UInt32 RoleID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF00A5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CODPLKJACKB_ALIMMBADMEE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CODPLKJACKB_ALIMMBADMEE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CODPLKJACKB__ALIMMBADMEE) == 0x28, "CODPLKJACKB__ALIMMBADMEE size mismatch");
static_assert(offsetof(CODPLKJACKB__ALIMMBADMEE, SecondaryEquips) == 0x10, "CODPLKJACKB__ALIMMBADMEE.SecondaryEquips offset mismatch");
static_assert(offsetof(CODPLKJACKB__ALIMMBADMEE, PrimaryEquips) == 0x18, "CODPLKJACKB__ALIMMBADMEE.PrimaryEquips offset mismatch");
static_assert(offsetof(CODPLKJACKB__ALIMMBADMEE, RoleID) == 0x20, "CODPLKJACKB__ALIMMBADMEE.RoleID offset mismatch");
UNITYSDK_DIAG_POP
