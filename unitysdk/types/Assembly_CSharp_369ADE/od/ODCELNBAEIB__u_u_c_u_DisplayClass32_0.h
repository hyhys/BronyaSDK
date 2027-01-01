#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ODCELNBAEIB_U_U_C_U_DISPLAYCLASS32_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCEA3260)
#define ODCELNBAEIB_U_U_C_U_DISPLAYCLASS32_0_ONSPAWNBRICKENTITY_B_0_OFFSET UNITYSDK_OFFSET(0xCEAA110)

namespace offsets {
struct ODCELNBAEIB__u_u_c_u_DisplayClass32_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83783u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_teamTowersEntity = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCEA3260u;
    static constexpr ::std::uintptr_t kRva_u_u_OnSpawnBrickEntity_b_u_0 = 0xCEAA110u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ODCELNBAEIB__u_u_c_u_DisplayClass32_0_TypeDefinitionIndex = 83783u;
#pragma pack(push, 1)
class ODCELNBAEIB__u_u_c_u_DisplayClass32_0 : public ::Il2CppObject {
public:
    ::HNLKNLJBHDD* teamTowersEntity; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCEA3260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODCELNBAEIB_U_U_C_U_DISPLAYCLASS32_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODCELNBAEIB_U_U_C_U_DISPLAYCLASS32_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnSpawnBrickEntity_b_u_0 = ::System::Int32 (*)(void*, ::OFKKOGBKOFI*, ::System::Single, const ::MethodInfo*);
    struct Hook_u_u_OnSpawnBrickEntity_b_u_0 { static constexpr ::std::uintptr_t rva = 0xCEAA110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnSpawnBrickEntity>b__0"; using Fn = Fn_u_u_OnSpawnBrickEntity_b_u_0; };
    ::System::Int32 u_u_OnSpawnBrickEntity_b_u_0(::OFKKOGBKOFI* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODCELNBAEIB_U_U_C_U_DISPLAYCLASS32_0_ONSPAWNBRICKENTITY_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::OFKKOGBKOFI*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODCELNBAEIB_U_U_C_U_DISPLAYCLASS32_0_ONSPAWNBRICKENTITY_B_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ODCELNBAEIB__u_u_c_u_DisplayClass32_0) == 0x18, "ODCELNBAEIB__u_u_c_u_DisplayClass32_0 size mismatch");
static_assert(offsetof(ODCELNBAEIB__u_u_c_u_DisplayClass32_0, teamTowersEntity) == 0x10, "ODCELNBAEIB__u_u_c_u_DisplayClass32_0.teamTowersEntity offset mismatch");
UNITYSDK_DIAG_POP
