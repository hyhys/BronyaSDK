#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HHCKNGMIAKL_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1777A950)
#define HHCKNGMIAKL_U_U_C_U_DISPLAYCLASS6_0_CREATESUMMONUNIT_B_0_OFFSET UNITYSDK_OFFSET(0x1777A960)

namespace offsets {
struct HHCKNGMIAKL__u_u_c_u_DisplayClass6_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63315u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_onLoadFinish = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_uniqueName = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1777A950u;
    static constexpr ::std::uintptr_t kRva_m_CreateSummonUnit_b_u_0 = 0x1777A960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HHCKNGMIAKL__u_u_c_u_DisplayClass6_0_TypeDefinitionIndex = 63315u;
#pragma pack(push, 1)
class HHCKNGMIAKL__u_u_c_u_DisplayClass6_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* onLoadFinish; // 0x10
    ::HHCKNGMIAKL* u_u_4_u_this; // 0x18
    ::System::String* uniqueName; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1777A950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHCKNGMIAKL_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHCKNGMIAKL_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateSummonUnit_b_u_0 = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_CreateSummonUnit_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1777A960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CreateSummonUnit>b__0"; using Fn = Fn_m_CreateSummonUnit_b_u_0; };
    ::System::Void m_CreateSummonUnit_b_u_0(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHCKNGMIAKL_U_U_C_U_DISPLAYCLASS6_0_CREATESUMMONUNIT_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHCKNGMIAKL_U_U_C_U_DISPLAYCLASS6_0_CREATESUMMONUNIT_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HHCKNGMIAKL__u_u_c_u_DisplayClass6_0) == 0x28, "HHCKNGMIAKL__u_u_c_u_DisplayClass6_0 size mismatch");
static_assert(offsetof(HHCKNGMIAKL__u_u_c_u_DisplayClass6_0, onLoadFinish) == 0x10, "HHCKNGMIAKL__u_u_c_u_DisplayClass6_0.onLoadFinish offset mismatch");
static_assert(offsetof(HHCKNGMIAKL__u_u_c_u_DisplayClass6_0, u_u_4_u_this) == 0x18, "HHCKNGMIAKL__u_u_c_u_DisplayClass6_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(HHCKNGMIAKL__u_u_c_u_DisplayClass6_0, uniqueName) == 0x20, "HHCKNGMIAKL__u_u_c_u_DisplayClass6_0.uniqueName offset mismatch");
UNITYSDK_DIAG_POP
