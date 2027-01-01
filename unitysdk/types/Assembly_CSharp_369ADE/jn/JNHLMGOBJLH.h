#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JNHLMGOBJLH_CTOR_OFFSET UNITYSDK_OFFSET(0xC19B8B0)

namespace offsets {
struct JNHLMGOBJLH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64455u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_InviteCode = 0x10u;
    static constexpr ::std::size_t kField_InviteCntMax = 0x18u;
    static constexpr ::std::size_t kField_InviteCntCur = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC19B8B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JNHLMGOBJLH_TypeDefinitionIndex = 64455u;
#pragma pack(push, 1)
class JNHLMGOBJLH : public ::Il2CppObject {
public:
    ::System::String* InviteCode; // 0x10
    ::System::UInt32 InviteCntMax; // 0x18
    ::System::UInt32 InviteCntCur; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC19B8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNHLMGOBJLH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNHLMGOBJLH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JNHLMGOBJLH) == 0x20, "JNHLMGOBJLH size mismatch");
static_assert(offsetof(JNHLMGOBJLH, InviteCode) == 0x10, "JNHLMGOBJLH.InviteCode offset mismatch");
static_assert(offsetof(JNHLMGOBJLH, InviteCntMax) == 0x18, "JNHLMGOBJLH.InviteCntMax offset mismatch");
static_assert(offsetof(JNHLMGOBJLH, InviteCntCur) == 0x1C, "JNHLMGOBJLH.InviteCntCur offset mismatch");
UNITYSDK_DIAG_POP
