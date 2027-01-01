#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JCNEPFDDNDP_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET UNITYSDK_OFFSET(0xBFCA130)
#define JCNEPFDDNDP_U_U_C_U_DISPLAYCLASS1_0_UPDATELEVEL_B_0_OFFSET UNITYSDK_OFFSET(0xBFCA350)

namespace offsets {
struct JCNEPFDDNDP__u_u_c_u_DisplayClass1_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85959u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_levelID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBFCA130u;
    static constexpr ::std::uintptr_t kRva_m_UpdateLevel_b_u_0 = 0xBFCA350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JCNEPFDDNDP__u_u_c_u_DisplayClass1_0_TypeDefinitionIndex = 85959u;
#pragma pack(push, 1)
class JCNEPFDDNDP__u_u_c_u_DisplayClass1_0 : public ::Il2CppObject {
public:
    ::System::UInt32 levelID; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBFCA130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCNEPFDDNDP_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCNEPFDDNDP_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateLevel_b_u_0 = ::System::Boolean (*)(void*, ::NCIFCPFKJGI*, const ::MethodInfo*);
    struct Hook_m_UpdateLevel_b_u_0 { static constexpr ::std::uintptr_t rva = 0xBFCA350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<UpdateLevel>b__0"; using Fn = Fn_m_UpdateLevel_b_u_0; };
    ::System::Boolean m_UpdateLevel_b_u_0(::NCIFCPFKJGI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCNEPFDDNDP_U_U_C_U_DISPLAYCLASS1_0_UPDATELEVEL_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NCIFCPFKJGI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCNEPFDDNDP_U_U_C_U_DISPLAYCLASS1_0_UPDATELEVEL_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JCNEPFDDNDP__u_u_c_u_DisplayClass1_0) == 0x18, "JCNEPFDDNDP__u_u_c_u_DisplayClass1_0 size mismatch");
static_assert(offsetof(JCNEPFDDNDP__u_u_c_u_DisplayClass1_0, levelID) == 0x10, "JCNEPFDDNDP__u_u_c_u_DisplayClass1_0.levelID offset mismatch");
UNITYSDK_DIAG_POP
