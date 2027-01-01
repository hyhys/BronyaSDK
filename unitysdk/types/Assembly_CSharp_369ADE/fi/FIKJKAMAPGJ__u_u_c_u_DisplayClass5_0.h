#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FIKJKAMAPGJ_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET UNITYSDK_OFFSET(0x171FF810)
#define FIKJKAMAPGJ_U_U_C_U_DISPLAYCLASS5_0_REMOVESERVERENTITYDEF_B_0_OFFSET UNITYSDK_OFFSET(0x17200020)

namespace offsets {
struct FIKJKAMAPGJ__u_u_c_u_DisplayClass5_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64722u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_entityDef = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x171FF810u;
    static constexpr ::std::uintptr_t kRva_m_RemoveServerEntityDef_b_u_0 = 0x17200020u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FIKJKAMAPGJ__u_u_c_u_DisplayClass5_0_TypeDefinitionIndex = 64722u;
#pragma pack(push, 1)
class FIKJKAMAPGJ__u_u_c_u_DisplayClass5_0 : public ::Il2CppObject {
public:
    ::RPG::Client::MapEntityDef* entityDef; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x171FF810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIKJKAMAPGJ_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIKJKAMAPGJ_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RemoveServerEntityDef_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::MapEntityDef*, const ::MethodInfo*);
    struct Hook_m_RemoveServerEntityDef_b_u_0 { static constexpr ::std::uintptr_t rva = 0x17200020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RemoveServerEntityDef>b__0"; using Fn = Fn_m_RemoveServerEntityDef_b_u_0; };
    ::System::Boolean m_RemoveServerEntityDef_b_u_0(::RPG::Client::MapEntityDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIKJKAMAPGJ_U_U_C_U_DISPLAYCLASS5_0_REMOVESERVERENTITYDEF_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MapEntityDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIKJKAMAPGJ_U_U_C_U_DISPLAYCLASS5_0_REMOVESERVERENTITYDEF_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FIKJKAMAPGJ__u_u_c_u_DisplayClass5_0) == 0x18, "FIKJKAMAPGJ__u_u_c_u_DisplayClass5_0 size mismatch");
static_assert(offsetof(FIKJKAMAPGJ__u_u_c_u_DisplayClass5_0, entityDef) == 0x10, "FIKJKAMAPGJ__u_u_c_u_DisplayClass5_0.entityDef offset mismatch");
UNITYSDK_DIAG_POP
