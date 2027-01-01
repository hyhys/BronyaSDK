#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KLEFGGIHGMI_U_U_C_U_DISPLAYCLASS493_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC471E90)
#define KLEFGGIHGMI_U_U_C_U_DISPLAYCLASS493_0_ONDENSITYMAPGRASSDATALOADED_B_0_OFFSET UNITYSDK_OFFSET(0xC4728B0)

namespace offsets {
struct KLEFGGIHGMI__u_u_c_u_DisplayClass493_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77274u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_block = 0x18u;
    static constexpr ::std::size_t kField_grassData = 0x20u;
    static constexpr ::std::size_t kField_grassNode = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC471E90u;
    static constexpr ::std::uintptr_t kRva_u_u_OnDensityMapGrassDataLoaded_b_u_0 = 0xC4728B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KLEFGGIHGMI__u_u_c_u_DisplayClass493_0_TypeDefinitionIndex = 77274u;
#pragma pack(push, 1)
class KLEFGGIHGMI__u_u_c_u_DisplayClass493_0 : public ::Il2CppObject {
public:
    ::KLEFGGIHGMI* u_u_4_u_this; // 0x10
    ::LPBNBKGHOGA* block; // 0x18
    ::UnityEngine::RPGDensityMapGrassBlockData* grassData; // 0x20
    ::UnityEngine::GameObject* grassNode; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC471E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLEFGGIHGMI_U_U_C_U_DISPLAYCLASS493_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLEFGGIHGMI_U_U_C_U_DISPLAYCLASS493_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnDensityMapGrassDataLoaded_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnDensityMapGrassDataLoaded_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC4728B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnDensityMapGrassDataLoaded>b__0"; using Fn = Fn_u_u_OnDensityMapGrassDataLoaded_b_u_0; };
    ::System::Void u_u_OnDensityMapGrassDataLoaded_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLEFGGIHGMI_U_U_C_U_DISPLAYCLASS493_0_ONDENSITYMAPGRASSDATALOADED_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLEFGGIHGMI_U_U_C_U_DISPLAYCLASS493_0_ONDENSITYMAPGRASSDATALOADED_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KLEFGGIHGMI__u_u_c_u_DisplayClass493_0) == 0x30, "KLEFGGIHGMI__u_u_c_u_DisplayClass493_0 size mismatch");
static_assert(offsetof(KLEFGGIHGMI__u_u_c_u_DisplayClass493_0, u_u_4_u_this) == 0x10, "KLEFGGIHGMI__u_u_c_u_DisplayClass493_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(KLEFGGIHGMI__u_u_c_u_DisplayClass493_0, block) == 0x18, "KLEFGGIHGMI__u_u_c_u_DisplayClass493_0.block offset mismatch");
static_assert(offsetof(KLEFGGIHGMI__u_u_c_u_DisplayClass493_0, grassData) == 0x20, "KLEFGGIHGMI__u_u_c_u_DisplayClass493_0.grassData offset mismatch");
static_assert(offsetof(KLEFGGIHGMI__u_u_c_u_DisplayClass493_0, grassNode) == 0x28, "KLEFGGIHGMI__u_u_c_u_DisplayClass493_0.grassNode offset mismatch");
UNITYSDK_DIAG_POP
