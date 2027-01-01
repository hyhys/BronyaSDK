#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IHMEBHDMFHP_U_U_C_U_DISPLAYCLASS39_0_CTOR_OFFSET UNITYSDK_OFFSET(0xBD98280)
#define IHMEBHDMFHP_U_U_C_U_DISPLAYCLASS39_0_SYNCATTRIBUTEMEMBERSHIP_B_0_OFFSET UNITYSDK_OFFSET(0xBD998C0)

namespace offsets {
struct IHMEBHDMFHP__u_u_c_u_DisplayClass39_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88058u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_id = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBD98280u;
    static constexpr ::std::uintptr_t kRva_u_u_SyncAttributeMembership_b_u_0 = 0xBD998C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IHMEBHDMFHP__u_u_c_u_DisplayClass39_0_TypeDefinitionIndex = 88058u;
#pragma pack(push, 1)
class IHMEBHDMFHP__u_u_c_u_DisplayClass39_0 : public ::Il2CppObject {
public:
    ::System::UInt32 id; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBD98280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHMEBHDMFHP_U_U_C_U_DISPLAYCLASS39_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHMEBHDMFHP_U_U_C_U_DISPLAYCLASS39_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_SyncAttributeMembership_b_u_0 = ::HHPFFKOMECC* (*)(void*, ::OLKJBFBOMBI*, const ::MethodInfo*);
    struct Hook_u_u_SyncAttributeMembership_b_u_0 { static constexpr ::std::uintptr_t rva = 0xBD998C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SyncAttributeMembership>b__0"; using Fn = Fn_u_u_SyncAttributeMembership_b_u_0; };
    ::HHPFFKOMECC* u_u_SyncAttributeMembership_b_u_0(::OLKJBFBOMBI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHMEBHDMFHP_U_U_C_U_DISPLAYCLASS39_0_SYNCATTRIBUTEMEMBERSHIP_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HHPFFKOMECC* (*)(void*, ::OLKJBFBOMBI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHMEBHDMFHP_U_U_C_U_DISPLAYCLASS39_0_SYNCATTRIBUTEMEMBERSHIP_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IHMEBHDMFHP__u_u_c_u_DisplayClass39_0) == 0x18, "IHMEBHDMFHP__u_u_c_u_DisplayClass39_0 size mismatch");
static_assert(offsetof(IHMEBHDMFHP__u_u_c_u_DisplayClass39_0, id) == 0x10, "IHMEBHDMFHP__u_u_c_u_DisplayClass39_0.id offset mismatch");
UNITYSDK_DIAG_POP
