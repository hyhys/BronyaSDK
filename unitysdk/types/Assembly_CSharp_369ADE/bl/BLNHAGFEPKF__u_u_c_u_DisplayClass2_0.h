#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BLNHAGFEPKF_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCAEB2A0)
#define BLNHAGFEPKF_U_U_C_U_DISPLAYCLASS2_0_ONTASKBEGIN_B_0_OFFSET UNITYSDK_OFFSET(0xCAEB930)

namespace offsets {
struct BLNHAGFEPKF__u_u_c_u_DisplayClass2_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55368u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_preMissionID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCAEB2A0u;
    static constexpr ::std::uintptr_t kRva_m_OnTaskBegin_b_u_0 = 0xCAEB930u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BLNHAGFEPKF__u_u_c_u_DisplayClass2_0_TypeDefinitionIndex = 55368u;
#pragma pack(push, 1)
class BLNHAGFEPKF__u_u_c_u_DisplayClass2_0 : public ::Il2CppObject {
public:
    ::BLNHAGFEPKF* u_u_4_u_this; // 0x10
    ::System::UInt32 preMissionID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCAEB2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLNHAGFEPKF_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLNHAGFEPKF_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnTaskBegin_b_u_0 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_OnTaskBegin_b_u_0 { static constexpr ::std::uintptr_t rva = 0xCAEB930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnTaskBegin>b__0"; using Fn = Fn_m_OnTaskBegin_b_u_0; };
    ::System::Void m_OnTaskBegin_b_u_0(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLNHAGFEPKF_U_U_C_U_DISPLAYCLASS2_0_ONTASKBEGIN_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLNHAGFEPKF_U_U_C_U_DISPLAYCLASS2_0_ONTASKBEGIN_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BLNHAGFEPKF__u_u_c_u_DisplayClass2_0) == 0x20, "BLNHAGFEPKF__u_u_c_u_DisplayClass2_0 size mismatch");
static_assert(offsetof(BLNHAGFEPKF__u_u_c_u_DisplayClass2_0, u_u_4_u_this) == 0x10, "BLNHAGFEPKF__u_u_c_u_DisplayClass2_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(BLNHAGFEPKF__u_u_c_u_DisplayClass2_0, preMissionID) == 0x18, "BLNHAGFEPKF__u_u_c_u_DisplayClass2_0.preMissionID offset mismatch");
UNITYSDK_DIAG_POP
