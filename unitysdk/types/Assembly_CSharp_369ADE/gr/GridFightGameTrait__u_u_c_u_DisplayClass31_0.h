#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightTraitEffectType.h"

#define RPG_CLIENT_GRIDFIGHTGAMETRAIT_U_U_C_U_DISPLAYCLASS31_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE4E0310)
#define RPG_CLIENT_GRIDFIGHTGAMETRAIT_U_U_C_U_DISPLAYCLASS31_0_CHECKHASTRAITBYEFFECTTYPE_B_0_OFFSET UNITYSDK_OFFSET(0xE4E3E60)

namespace RPG::Client {
namespace offsets {
struct GridFightGameTrait__u_u_c_u_DisplayClass31_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68496u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_type = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE4E0310u;
    static constexpr ::std::uintptr_t kRva_m_CheckHasTraitByEffectType_b_u_0 = 0xE4E3E60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightGameTrait__u_u_c_u_DisplayClass31_0_TypeDefinitionIndex = 68496u;
#pragma pack(push, 1)
class GridFightGameTrait__u_u_c_u_DisplayClass31_0 : public ::Il2CppObject {
public:
    ::RPG::GameCore::GridFightTraitEffectType type; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE4E0310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMETRAIT_U_U_C_U_DISPLAYCLASS31_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMETRAIT_U_U_C_U_DISPLAYCLASS31_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckHasTraitByEffectType_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightTrait*, const ::MethodInfo*);
    struct Hook_m_CheckHasTraitByEffectType_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE4E3E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CheckHasTraitByEffectType>b__0"; using Fn = Fn_m_CheckHasTraitByEffectType_b_u_0; };
    ::System::Boolean m_CheckHasTraitByEffectType_b_u_0(::RPG::Client::GridFightTrait* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMETRAIT_U_U_C_U_DISPLAYCLASS31_0_CHECKHASTRAITBYEFFECTTYPE_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightTrait*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMETRAIT_U_U_C_U_DISPLAYCLASS31_0_CHECKHASTRAITBYEFFECTTYPE_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightGameTrait__u_u_c_u_DisplayClass31_0) == 0x18, "GridFightGameTrait__u_u_c_u_DisplayClass31_0 size mismatch");
static_assert(offsetof(GridFightGameTrait__u_u_c_u_DisplayClass31_0, type) == 0x10, "GridFightGameTrait__u_u_c_u_DisplayClass31_0.type offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
