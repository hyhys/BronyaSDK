#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define HGGJJOGGCFG_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1775ACA0)
#define HGGJJOGGCFG_U_U_C_U_DISPLAYCLASS9_0_SPAWNMEMBER_B_0_OFFSET UNITYSDK_OFFSET(0x1775D0A0)

namespace offsets {
struct HGGJJOGGCFG__u_u_c_u_DisplayClass9_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72499u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_position = 0x18u;
    static constexpr ::std::size_t kField_stackIndex = 0x24u;
    static constexpr ::std::size_t kField_rotation = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1775ACA0u;
    static constexpr ::std::uintptr_t kRva_u_u_SpawnMember_b_u_0 = 0x1775D0A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HGGJJOGGCFG__u_u_c_u_DisplayClass9_0_TypeDefinitionIndex = 72499u;
#pragma pack(push, 1)
class HGGJJOGGCFG__u_u_c_u_DisplayClass9_0 : public ::Il2CppObject {
public:
    ::HGGJJOGGCFG* u_u_4_u_this; // 0x10
    ::UnityEngine::Vector3 position; // 0x18
    ::System::Int32 stackIndex; // 0x24
    ::UnityEngine::Quaternion rotation; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1775ACA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGGJJOGGCFG_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGGJJOGGCFG_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_SpawnMember_b_u_0 = ::System::Void (*)(void*, ::LAJCPEFEOPN*, const ::MethodInfo*);
    struct Hook_u_u_SpawnMember_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1775D0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SpawnMember>b__0"; using Fn = Fn_u_u_SpawnMember_b_u_0; };
    ::System::Void u_u_SpawnMember_b_u_0(::LAJCPEFEOPN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGGJJOGGCFG_U_U_C_U_DISPLAYCLASS9_0_SPAWNMEMBER_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LAJCPEFEOPN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGGJJOGGCFG_U_U_C_U_DISPLAYCLASS9_0_SPAWNMEMBER_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HGGJJOGGCFG__u_u_c_u_DisplayClass9_0) == 0x38, "HGGJJOGGCFG__u_u_c_u_DisplayClass9_0 size mismatch");
static_assert(offsetof(HGGJJOGGCFG__u_u_c_u_DisplayClass9_0, u_u_4_u_this) == 0x10, "HGGJJOGGCFG__u_u_c_u_DisplayClass9_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(HGGJJOGGCFG__u_u_c_u_DisplayClass9_0, position) == 0x18, "HGGJJOGGCFG__u_u_c_u_DisplayClass9_0.position offset mismatch");
static_assert(offsetof(HGGJJOGGCFG__u_u_c_u_DisplayClass9_0, stackIndex) == 0x24, "HGGJJOGGCFG__u_u_c_u_DisplayClass9_0.stackIndex offset mismatch");
static_assert(offsetof(HGGJJOGGCFG__u_u_c_u_DisplayClass9_0, rotation) == 0x28, "HGGJJOGGCFG__u_u_c_u_DisplayClass9_0.rotation offset mismatch");
UNITYSDK_DIAG_POP
