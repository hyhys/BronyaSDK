#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define GJBIPAMPICI_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET UNITYSDK_OFFSET(0x174EF410)
#define GJBIPAMPICI_U_U_C_U_DISPLAYCLASS2_0_SYNCHRONIZEONE_B_0_OFFSET UNITYSDK_OFFSET(0x174EFAA0)

namespace offsets {
struct GJBIPAMPICI__u_u_c_u_DisplayClass2_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85541u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_9_u_0 = 0x10u;
    static constexpr ::std::size_t kField_modifier = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174EF410u;
    static constexpr ::std::uintptr_t kRva_m_SynchronizeOne_b_u_0 = 0x174EFAA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GJBIPAMPICI__u_u_c_u_DisplayClass2_0_TypeDefinitionIndex = 85541u;
#pragma pack(push, 1)
class GJBIPAMPICI__u_u_c_u_DisplayClass2_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* u_u_9_u_0; // 0x10
    ::RPG::GameCore::TurnBasedModifierInstance* modifier; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174EF410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJBIPAMPICI_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJBIPAMPICI_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SynchronizeOne_b_u_0 = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::DynamicFloat*, const ::MethodInfo*);
    struct Hook_m_SynchronizeOne_b_u_0 { static constexpr ::std::uintptr_t rva = 0x174EFAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SynchronizeOne>b__0"; using Fn = Fn_m_SynchronizeOne_b_u_0; };
    ::RPG::GameCore::FixPoint m_SynchronizeOne_b_u_0(::RPG::GameCore::DynamicFloat* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJBIPAMPICI_U_U_C_U_DISPLAYCLASS2_0_SYNCHRONIZEONE_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::DynamicFloat*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJBIPAMPICI_U_U_C_U_DISPLAYCLASS2_0_SYNCHRONIZEONE_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GJBIPAMPICI__u_u_c_u_DisplayClass2_0) == 0x20, "GJBIPAMPICI__u_u_c_u_DisplayClass2_0 size mismatch");
static_assert(offsetof(GJBIPAMPICI__u_u_c_u_DisplayClass2_0, u_u_9_u_0) == 0x10, "GJBIPAMPICI__u_u_c_u_DisplayClass2_0.u_u_9_u_0 offset mismatch");
static_assert(offsetof(GJBIPAMPICI__u_u_c_u_DisplayClass2_0, modifier) == 0x18, "GJBIPAMPICI__u_u_c_u_DisplayClass2_0.modifier offset mismatch");
UNITYSDK_DIAG_POP
