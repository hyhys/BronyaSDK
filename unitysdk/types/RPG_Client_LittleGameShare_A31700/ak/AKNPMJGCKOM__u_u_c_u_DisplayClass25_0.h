#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AKNPMJGCKOM_U_U_C_U_DISPLAYCLASS25_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5516C0)
#define AKNPMJGCKOM_U_U_C_U_DISPLAYCLASS25_0_GET1V1RIVALENTITY_B_0_OFFSET UNITYSDK_OFFSET(0x1E557490)

namespace offsets {
struct AKNPMJGCKOM__u_u_c_u_DisplayClass25_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38099u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_entity = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E5516C0u;
    static constexpr ::std::uintptr_t kRva_u_u_Get1V1RivalEntity_b_u_0 = 0x1E557490u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AKNPMJGCKOM__u_u_c_u_DisplayClass25_0_TypeDefinitionIndex = 38099u;
#pragma pack(push, 1)
class AKNPMJGCKOM__u_u_c_u_DisplayClass25_0 : public ::Il2CppObject {
public:
    ::IJFIHJJPHNA* entity; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E5516C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKNPMJGCKOM_U_U_C_U_DISPLAYCLASS25_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKNPMJGCKOM_U_U_C_U_DISPLAYCLASS25_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_Get1V1RivalEntity_b_u_0 = ::System::Boolean (*)(void*, ::IJFIHJJPHNA*, const ::MethodInfo*);
    struct Hook_u_u_Get1V1RivalEntity_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1E557490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Get1V1RivalEntity>b__0"; using Fn = Fn_u_u_Get1V1RivalEntity_b_u_0; };
    ::System::Boolean u_u_Get1V1RivalEntity_b_u_0(::IJFIHJJPHNA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKNPMJGCKOM_U_U_C_U_DISPLAYCLASS25_0_GET1V1RIVALENTITY_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::IJFIHJJPHNA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKNPMJGCKOM_U_U_C_U_DISPLAYCLASS25_0_GET1V1RIVALENTITY_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AKNPMJGCKOM__u_u_c_u_DisplayClass25_0) == 0x18, "AKNPMJGCKOM__u_u_c_u_DisplayClass25_0 size mismatch");
static_assert(offsetof(AKNPMJGCKOM__u_u_c_u_DisplayClass25_0, entity) == 0x10, "AKNPMJGCKOM__u_u_c_u_DisplayClass25_0.entity offset mismatch");
UNITYSDK_DIAG_POP
