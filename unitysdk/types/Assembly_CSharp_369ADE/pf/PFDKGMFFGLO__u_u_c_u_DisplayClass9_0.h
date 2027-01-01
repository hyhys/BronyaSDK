#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PFDKGMFFGLO_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD33D6A0)
#define PFDKGMFFGLO_U_U_C_U_DISPLAYCLASS9_0_OBSERVEFINISHEDNODECOUNT_B_0_OFFSET UNITYSDK_OFFSET(0xD33E410)

namespace offsets {
struct PFDKGMFFGLO__u_u_c_u_DisplayClass9_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86042u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_levelID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD33D6A0u;
    static constexpr ::std::uintptr_t kRva_m_ObserveFinishedNodeCount_b_u_0 = 0xD33E410u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PFDKGMFFGLO__u_u_c_u_DisplayClass9_0_TypeDefinitionIndex = 86042u;
#pragma pack(push, 1)
class PFDKGMFFGLO__u_u_c_u_DisplayClass9_0 : public ::Il2CppObject {
public:
    ::System::UInt32 levelID; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD33D6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFDKGMFFGLO_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFDKGMFFGLO_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ObserveFinishedNodeCount_b_u_0 = ::System::Int32 (*)(void*, ::MNGLMCGHGEF*, const ::MethodInfo*);
    struct Hook_m_ObserveFinishedNodeCount_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD33E410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ObserveFinishedNodeCount>b__0"; using Fn = Fn_m_ObserveFinishedNodeCount_b_u_0; };
    ::System::Int32 m_ObserveFinishedNodeCount_b_u_0(::MNGLMCGHGEF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFDKGMFFGLO_U_U_C_U_DISPLAYCLASS9_0_OBSERVEFINISHEDNODECOUNT_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::MNGLMCGHGEF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFDKGMFFGLO_U_U_C_U_DISPLAYCLASS9_0_OBSERVEFINISHEDNODECOUNT_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PFDKGMFFGLO__u_u_c_u_DisplayClass9_0) == 0x18, "PFDKGMFFGLO__u_u_c_u_DisplayClass9_0 size mismatch");
static_assert(offsetof(PFDKGMFFGLO__u_u_c_u_DisplayClass9_0, levelID) == 0x10, "PFDKGMFFGLO__u_u_c_u_DisplayClass9_0.levelID offset mismatch");
UNITYSDK_DIAG_POP
