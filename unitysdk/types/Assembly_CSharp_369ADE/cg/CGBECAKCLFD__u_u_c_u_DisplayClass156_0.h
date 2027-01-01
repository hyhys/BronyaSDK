#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CGBECAKCLFD_U_U_C_U_DISPLAYCLASS156_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE021C10)
#define CGBECAKCLFD_U_U_C_U_DISPLAYCLASS156_0_APPLYSLAMTARGETSPEEDCLAMP_B_0_OFFSET UNITYSDK_OFFSET(0xE025050)

namespace offsets {
struct CGBECAKCLFD__u_u_c_u_DisplayClass156_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79489u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_priority = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE021C10u;
    static constexpr ::std::uintptr_t kRva_m_ApplySlamTargetSpeedClamp_b_u_0 = 0xE025050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CGBECAKCLFD__u_u_c_u_DisplayClass156_0_TypeDefinitionIndex = 79489u;
#pragma pack(push, 1)
class CGBECAKCLFD__u_u_c_u_DisplayClass156_0 : public ::Il2CppObject {
public:
    ::System::Int32 priority; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE021C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_U_U_C_U_DISPLAYCLASS156_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_U_U_C_U_DISPLAYCLASS156_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ApplySlamTargetSpeedClamp_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::LittleGame::RoadRash::RoadRashAbilityValueModifer*, const ::MethodInfo*);
    struct Hook_m_ApplySlamTargetSpeedClamp_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE025050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ApplySlamTargetSpeedClamp>b__0"; using Fn = Fn_m_ApplySlamTargetSpeedClamp_b_u_0; };
    ::System::Boolean m_ApplySlamTargetSpeedClamp_b_u_0(::RPG::Client::LittleGame::RoadRash::RoadRashAbilityValueModifer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBECAKCLFD_U_U_C_U_DISPLAYCLASS156_0_APPLYSLAMTARGETSPEEDCLAMP_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::LittleGame::RoadRash::RoadRashAbilityValueModifer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBECAKCLFD_U_U_C_U_DISPLAYCLASS156_0_APPLYSLAMTARGETSPEEDCLAMP_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CGBECAKCLFD__u_u_c_u_DisplayClass156_0) == 0x18, "CGBECAKCLFD__u_u_c_u_DisplayClass156_0 size mismatch");
static_assert(offsetof(CGBECAKCLFD__u_u_c_u_DisplayClass156_0, priority) == 0x10, "CGBECAKCLFD__u_u_c_u_DisplayClass156_0.priority offset mismatch");
UNITYSDK_DIAG_POP
