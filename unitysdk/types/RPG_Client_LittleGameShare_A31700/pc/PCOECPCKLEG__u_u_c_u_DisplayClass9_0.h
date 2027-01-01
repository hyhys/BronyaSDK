#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PCOECPCKLEG_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1E7B1280)
#define PCOECPCKLEG_U_U_C_U_DISPLAYCLASS9_0_REMOVEBUFFSBYNAMES_B_0_OFFSET UNITYSDK_OFFSET(0x1E7B13A0)

namespace offsets {
struct PCOECPCKLEG__u_u_c_u_DisplayClass9_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38878u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_buffNames = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E7B1280u;
    static constexpr ::std::uintptr_t kRva_m_RemoveBuffsByNames_b_u_0 = 0x1E7B13A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PCOECPCKLEG__u_u_c_u_DisplayClass9_0_TypeDefinitionIndex = 38878u;
#pragma pack(push, 1)
class PCOECPCKLEG__u_u_c_u_DisplayClass9_0 : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::CakeRaceBuffName>* buffNames; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E7B1280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCOECPCKLEG_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCOECPCKLEG_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RemoveBuffsByNames_b_u_0 = ::System::Boolean (*)(void*, ::ENDEAPMHAOI*, const ::MethodInfo*);
    struct Hook_m_RemoveBuffsByNames_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1E7B13A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RemoveBuffsByNames>b__0"; using Fn = Fn_m_RemoveBuffsByNames_b_u_0; };
    ::System::Boolean m_RemoveBuffsByNames_b_u_0(::ENDEAPMHAOI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCOECPCKLEG_U_U_C_U_DISPLAYCLASS9_0_REMOVEBUFFSBYNAMES_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::ENDEAPMHAOI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCOECPCKLEG_U_U_C_U_DISPLAYCLASS9_0_REMOVEBUFFSBYNAMES_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PCOECPCKLEG__u_u_c_u_DisplayClass9_0) == 0x18, "PCOECPCKLEG__u_u_c_u_DisplayClass9_0 size mismatch");
static_assert(offsetof(PCOECPCKLEG__u_u_c_u_DisplayClass9_0, buffNames) == 0x10, "PCOECPCKLEG__u_u_c_u_DisplayClass9_0.buffNames offset mismatch");
UNITYSDK_DIAG_POP
