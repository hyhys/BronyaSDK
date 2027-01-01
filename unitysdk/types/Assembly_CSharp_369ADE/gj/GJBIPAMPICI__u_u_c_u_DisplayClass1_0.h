#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GJBIPAMPICI_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET UNITYSDK_OFFSET(0x174EEEE0)
#define GJBIPAMPICI_U_U_C_U_DISPLAYCLASS1_0_SYNCHRONIZEALL_B_0_OFFSET UNITYSDK_OFFSET(0x174EF950)

namespace offsets {
struct GJBIPAMPICI__u_u_c_u_DisplayClass1_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85540u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_model = 0x10u;
    static constexpr ::std::size_t kField_oldMap = 0x18u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174EEEE0u;
    static constexpr ::std::uintptr_t kRva_m_SynchronizeAll_b_u_0 = 0x174EF950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GJBIPAMPICI__u_u_c_u_DisplayClass1_0_TypeDefinitionIndex = 85540u;
#pragma pack(push, 1)
class GJBIPAMPICI__u_u_c_u_DisplayClass1_0 : public ::Il2CppObject {
public:
    ::Il2CppList<::AOFHFKPKKJI*>* model; // 0x10
    ::Il2CppDictionary<::RPG::GameCore::TurnBasedModifierInstance*, ::AOFHFKPKKJI*>* oldMap; // 0x18
    ::GJBIPAMPICI* u_u_4_u_this; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174EEEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJBIPAMPICI_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJBIPAMPICI_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SynchronizeAll_b_u_0 = ::System::Void (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*);
    struct Hook_m_SynchronizeAll_b_u_0 { static constexpr ::std::uintptr_t rva = 0x174EF950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SynchronizeAll>b__0"; using Fn = Fn_m_SynchronizeAll_b_u_0; };
    ::System::Void m_SynchronizeAll_b_u_0(::RPG::GameCore::TurnBasedModifierInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJBIPAMPICI_U_U_C_U_DISPLAYCLASS1_0_SYNCHRONIZEALL_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJBIPAMPICI_U_U_C_U_DISPLAYCLASS1_0_SYNCHRONIZEALL_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GJBIPAMPICI__u_u_c_u_DisplayClass1_0) == 0x28, "GJBIPAMPICI__u_u_c_u_DisplayClass1_0 size mismatch");
static_assert(offsetof(GJBIPAMPICI__u_u_c_u_DisplayClass1_0, model) == 0x10, "GJBIPAMPICI__u_u_c_u_DisplayClass1_0.model offset mismatch");
static_assert(offsetof(GJBIPAMPICI__u_u_c_u_DisplayClass1_0, oldMap) == 0x18, "GJBIPAMPICI__u_u_c_u_DisplayClass1_0.oldMap offset mismatch");
static_assert(offsetof(GJBIPAMPICI__u_u_c_u_DisplayClass1_0, u_u_4_u_this) == 0x20, "GJBIPAMPICI__u_u_c_u_DisplayClass1_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
