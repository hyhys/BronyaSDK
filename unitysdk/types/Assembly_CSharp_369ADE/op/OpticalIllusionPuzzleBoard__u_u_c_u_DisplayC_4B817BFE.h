#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF14A810)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_U_U_C_U_DISPLAYCLASS2_0_DISPOSE_B_0_OFFSET UNITYSDK_OFFSET(0xF160530)

namespace RPG::Client::Prop {
namespace offsets {
struct OpticalIllusionPuzzleBoard__u_u_c_u_DisplayClass2_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83350u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_regionManager = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF14A810u;
    static constexpr ::std::uintptr_t kRva_m_Dispose_b_u_0 = 0xF160530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OpticalIllusionPuzzleBoard__u_u_c_u_DisplayClass2_0_TypeDefinitionIndex = 83350u;
#pragma pack(push, 1)
class OpticalIllusionPuzzleBoard__u_u_c_u_DisplayClass2_0 : public ::Il2CppObject {
public:
    ::PKKNEBGOION* regionManager; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF14A810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Dispose_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Dispose_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF160530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Dispose>b__0"; using Fn = Fn_m_Dispose_b_u_0; };
    ::System::Void m_Dispose_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_U_U_C_U_DISPLAYCLASS2_0_DISPOSE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_U_U_C_U_DISPLAYCLASS2_0_DISPOSE_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OpticalIllusionPuzzleBoard__u_u_c_u_DisplayClass2_0) == 0x18, "OpticalIllusionPuzzleBoard__u_u_c_u_DisplayClass2_0 size mismatch");
static_assert(offsetof(OpticalIllusionPuzzleBoard__u_u_c_u_DisplayClass2_0, regionManager) == 0x10, "OpticalIllusionPuzzleBoard__u_u_c_u_DisplayClass2_0.regionManager offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
