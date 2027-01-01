#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FAFFMDBPCGJ_U_U_C_U_DISPLAYCLASS25_0_CTOR_OFFSET UNITYSDK_OFFSET(0x17060AB0)
#define FAFFMDBPCGJ_U_U_C_U_DISPLAYCLASS25_0_ADDREVERTALL2DVOXELINTERACTTRIGGER_B_0_OFFSET UNITYSDK_OFFSET(0x17067090)

namespace offsets {
struct FAFFMDBPCGJ__u_u_c_u_DisplayClass25_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80318u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_revert2DVoxelConfig = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17060AB0u;
    static constexpr ::std::uintptr_t kRva_u_u_AddRevertAll2DVoxelInteractTrigger_b_u_0 = 0x17067090u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FAFFMDBPCGJ__u_u_c_u_DisplayClass25_0_TypeDefinitionIndex = 80318u;
#pragma pack(push, 1)
class FAFFMDBPCGJ__u_u_c_u_DisplayClass25_0 : public ::Il2CppObject {
public:
    ::FAFFMDBPCGJ* u_u_4_u_this; // 0x10
    ::RPG::GameCore::FourRotateVoxelRevert2DVoxelConfig* revert2DVoxelConfig; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17060AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAFFMDBPCGJ_U_U_C_U_DISPLAYCLASS25_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAFFMDBPCGJ_U_U_C_U_DISPLAYCLASS25_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_AddRevertAll2DVoxelInteractTrigger_b_u_0 = ::System::Void (*)(void*, ::INMMPMDELKE*, const ::MethodInfo*);
    struct Hook_u_u_AddRevertAll2DVoxelInteractTrigger_b_u_0 { static constexpr ::std::uintptr_t rva = 0x17067090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_AddRevertAll2DVoxelInteractTrigger>b__0"; using Fn = Fn_u_u_AddRevertAll2DVoxelInteractTrigger_b_u_0; };
    ::System::Void u_u_AddRevertAll2DVoxelInteractTrigger_b_u_0(::INMMPMDELKE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAFFMDBPCGJ_U_U_C_U_DISPLAYCLASS25_0_ADDREVERTALL2DVOXELINTERACTTRIGGER_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::INMMPMDELKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAFFMDBPCGJ_U_U_C_U_DISPLAYCLASS25_0_ADDREVERTALL2DVOXELINTERACTTRIGGER_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FAFFMDBPCGJ__u_u_c_u_DisplayClass25_0) == 0x20, "FAFFMDBPCGJ__u_u_c_u_DisplayClass25_0 size mismatch");
static_assert(offsetof(FAFFMDBPCGJ__u_u_c_u_DisplayClass25_0, u_u_4_u_this) == 0x10, "FAFFMDBPCGJ__u_u_c_u_DisplayClass25_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(FAFFMDBPCGJ__u_u_c_u_DisplayClass25_0, revert2DVoxelConfig) == 0x18, "FAFFMDBPCGJ__u_u_c_u_DisplayClass25_0.revert2DVoxelConfig offset mismatch");
UNITYSDK_DIAG_POP
