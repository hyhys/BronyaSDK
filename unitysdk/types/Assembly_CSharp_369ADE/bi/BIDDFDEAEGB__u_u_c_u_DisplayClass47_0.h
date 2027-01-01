#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BIDDFDEAEGB_U_U_C_U_DISPLAYCLASS47_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC54A920)
#define BIDDFDEAEGB_U_U_C_U_DISPLAYCLASS47_0_ADDLOCALNPCMONSTERDEF_B_0_OFFSET UNITYSDK_OFFSET(0xC54C2B0)

namespace offsets {
struct BIDDFDEAEGB__u_u_c_u_DisplayClass47_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64710u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_npcMonsterDef = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC54A920u;
    static constexpr ::std::uintptr_t kRva_m_AddLocalNpcMonsterDef_b_u_0 = 0xC54C2B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BIDDFDEAEGB__u_u_c_u_DisplayClass47_0_TypeDefinitionIndex = 64710u;
#pragma pack(push, 1)
class BIDDFDEAEGB__u_u_c_u_DisplayClass47_0 : public ::Il2CppObject {
public:
    ::RPG::Client::MapNpcDef* npcMonsterDef; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC54A920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIDDFDEAEGB_U_U_C_U_DISPLAYCLASS47_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIDDFDEAEGB_U_U_C_U_DISPLAYCLASS47_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddLocalNpcMonsterDef_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::MapNpcDef*, const ::MethodInfo*);
    struct Hook_m_AddLocalNpcMonsterDef_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC54C2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AddLocalNpcMonsterDef>b__0"; using Fn = Fn_m_AddLocalNpcMonsterDef_b_u_0; };
    ::System::Boolean m_AddLocalNpcMonsterDef_b_u_0(::RPG::Client::MapNpcDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIDDFDEAEGB_U_U_C_U_DISPLAYCLASS47_0_ADDLOCALNPCMONSTERDEF_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MapNpcDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIDDFDEAEGB_U_U_C_U_DISPLAYCLASS47_0_ADDLOCALNPCMONSTERDEF_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BIDDFDEAEGB__u_u_c_u_DisplayClass47_0) == 0x18, "BIDDFDEAEGB__u_u_c_u_DisplayClass47_0 size mismatch");
static_assert(offsetof(BIDDFDEAEGB__u_u_c_u_DisplayClass47_0, npcMonsterDef) == 0x10, "BIDDFDEAEGB__u_u_c_u_DisplayClass47_0.npcMonsterDef offset mismatch");
UNITYSDK_DIAG_POP
