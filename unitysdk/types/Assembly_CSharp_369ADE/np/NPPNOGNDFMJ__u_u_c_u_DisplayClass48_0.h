#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/an/ANACIPLIMDE.h"

#define NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS48_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCDC8250)
#define NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS48_0_REFRESHPLAYERSTATE_B_2_OFFSET UNITYSDK_OFFSET(0xCDD1530)
#define NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS48_0_REFRESHPLAYERSTATE_B_3_OFFSET UNITYSDK_OFFSET(0xCDD1560)

namespace offsets {
struct NPPNOGNDFMJ__u_u_c_u_DisplayClass48_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63029u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_visibleComponent = 0x10u;
    static constexpr ::std::size_t kField_visibleParam = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCDC8250u;
    static constexpr ::std::uintptr_t kRva_u_u_RefreshPlayerState_b_u_2 = 0xCDD1530u;
    static constexpr ::std::uintptr_t kRva_u_u_RefreshPlayerState_b_u_3 = 0xCDD1560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NPPNOGNDFMJ__u_u_c_u_DisplayClass48_0_TypeDefinitionIndex = 63029u;
#pragma pack(push, 1)
class NPPNOGNDFMJ__u_u_c_u_DisplayClass48_0 : public ::Il2CppObject {
public:
    ::RPG::GameCore::CharacterVisibleComponent* visibleComponent; // 0x10
    ::ANACIPLIMDE visibleParam; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCDC8250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS48_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS48_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_RefreshPlayerState_b_u_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_RefreshPlayerState_b_u_2 { static constexpr ::std::uintptr_t rva = 0xCDD1530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RefreshPlayerState>b__2"; using Fn = Fn_u_u_RefreshPlayerState_b_u_2; };
    ::System::Void u_u_RefreshPlayerState_b_u_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS48_0_REFRESHPLAYERSTATE_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS48_0_REFRESHPLAYERSTATE_B_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_RefreshPlayerState_b_u_3 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_RefreshPlayerState_b_u_3 { static constexpr ::std::uintptr_t rva = 0xCDD1560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RefreshPlayerState>b__3"; using Fn = Fn_u_u_RefreshPlayerState_b_u_3; };
    ::System::Void u_u_RefreshPlayerState_b_u_3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS48_0_REFRESHPLAYERSTATE_B_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS48_0_REFRESHPLAYERSTATE_B_3_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NPPNOGNDFMJ__u_u_c_u_DisplayClass48_0) == 0x28, "NPPNOGNDFMJ__u_u_c_u_DisplayClass48_0 size mismatch");
static_assert(offsetof(NPPNOGNDFMJ__u_u_c_u_DisplayClass48_0, visibleComponent) == 0x10, "NPPNOGNDFMJ__u_u_c_u_DisplayClass48_0.visibleComponent offset mismatch");
static_assert(offsetof(NPPNOGNDFMJ__u_u_c_u_DisplayClass48_0, visibleParam) == 0x18, "NPPNOGNDFMJ__u_u_c_u_DisplayClass48_0.visibleParam offset mismatch");
UNITYSDK_DIAG_POP
