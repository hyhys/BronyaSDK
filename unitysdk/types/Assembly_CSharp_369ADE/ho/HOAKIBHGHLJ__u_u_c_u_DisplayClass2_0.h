#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HOAKIBHGHLJ_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1788BAA0)
#define HOAKIBHGHLJ_U_U_C_U_DISPLAYCLASS2_0_ONTASKBEGIN_B_0_OFFSET UNITYSDK_OFFSET(0x1788BB60)

namespace offsets {
struct HOAKIBHGHLJ__u_u_c_u_DisplayClass2_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60468u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_game = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1788BAA0u;
    static constexpr ::std::uintptr_t kRva_m_OnTaskBegin_b_u_0 = 0x1788BB60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HOAKIBHGHLJ__u_u_c_u_DisplayClass2_0_TypeDefinitionIndex = 60468u;
#pragma pack(push, 1)
class HOAKIBHGHLJ__u_u_c_u_DisplayClass2_0 : public ::Il2CppObject {
public:
    ::RPG::Client::ElfGame* game; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1788BAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOAKIBHGHLJ_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOAKIBHGHLJ_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnTaskBegin_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnTaskBegin_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1788BB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnTaskBegin>b__0"; using Fn = Fn_m_OnTaskBegin_b_u_0; };
    ::System::Void m_OnTaskBegin_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOAKIBHGHLJ_U_U_C_U_DISPLAYCLASS2_0_ONTASKBEGIN_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOAKIBHGHLJ_U_U_C_U_DISPLAYCLASS2_0_ONTASKBEGIN_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HOAKIBHGHLJ__u_u_c_u_DisplayClass2_0) == 0x18, "HOAKIBHGHLJ__u_u_c_u_DisplayClass2_0 size mismatch");
static_assert(offsetof(HOAKIBHGHLJ__u_u_c_u_DisplayClass2_0, game) == 0x10, "HOAKIBHGHLJ__u_u_c_u_DisplayClass2_0.game offset mismatch");
UNITYSDK_DIAG_POP
