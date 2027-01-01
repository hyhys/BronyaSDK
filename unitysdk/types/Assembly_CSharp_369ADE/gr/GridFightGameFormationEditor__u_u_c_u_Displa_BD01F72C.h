#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_U_U_C_U_DISPLAYCLASS88_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE49F2A0)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_U_U_C_U_DISPLAYCLASS88_0_REMOVESPOTLIGHT_B_0_OFFSET UNITYSDK_OFFSET(0xE4A2BB0)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_U_U_C_U_DISPLAYCLASS88_0_REMOVESPOTLIGHT_B_1_OFFSET UNITYSDK_OFFSET(0xE4A2BD0)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_U_U_C_U_DISPLAYCLASS88_0_REMOVESPOTLIGHT_B_2_OFFSET UNITYSDK_OFFSET(0xE4A2BF0)

namespace RPG::Client {
namespace offsets {
struct GridFightGameFormationEditor__u_u_c_u_DisplayClass88_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67381u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_roleID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE49F2A0u;
    static constexpr ::std::uintptr_t kRva_u_u_RemoveSpotLight_b_u_0 = 0xE4A2BB0u;
    static constexpr ::std::uintptr_t kRva_u_u_RemoveSpotLight_b_u_1 = 0xE4A2BD0u;
    static constexpr ::std::uintptr_t kRva_u_u_RemoveSpotLight_b_u_2 = 0xE4A2BF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightGameFormationEditor__u_u_c_u_DisplayClass88_0_TypeDefinitionIndex = 67381u;
#pragma pack(push, 1)
class GridFightGameFormationEditor__u_u_c_u_DisplayClass88_0 : public ::Il2CppObject {
public:
    ::System::UInt32 roleID; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE49F2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_U_U_C_U_DISPLAYCLASS88_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_U_U_C_U_DISPLAYCLASS88_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_RemoveSpotLight_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightSpotLightRecommend*, const ::MethodInfo*);
    struct Hook_u_u_RemoveSpotLight_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE4A2BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RemoveSpotLight>b__0"; using Fn = Fn_u_u_RemoveSpotLight_b_u_0; };
    ::System::Boolean u_u_RemoveSpotLight_b_u_0(::RPG::Client::GridFightSpotLightRecommend* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_U_U_C_U_DISPLAYCLASS88_0_REMOVESPOTLIGHT_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightSpotLightRecommend*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_U_U_C_U_DISPLAYCLASS88_0_REMOVESPOTLIGHT_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_RemoveSpotLight_b_u_1 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightSpotLightRecommend*, const ::MethodInfo*);
    struct Hook_u_u_RemoveSpotLight_b_u_1 { static constexpr ::std::uintptr_t rva = 0xE4A2BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RemoveSpotLight>b__1"; using Fn = Fn_u_u_RemoveSpotLight_b_u_1; };
    ::System::Boolean u_u_RemoveSpotLight_b_u_1(::RPG::Client::GridFightSpotLightRecommend* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_U_U_C_U_DISPLAYCLASS88_0_REMOVESPOTLIGHT_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightSpotLightRecommend*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_U_U_C_U_DISPLAYCLASS88_0_REMOVESPOTLIGHT_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_RemoveSpotLight_b_u_2 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightGameFormationEditor__EditingSpotLightRecommend*, const ::MethodInfo*);
    struct Hook_u_u_RemoveSpotLight_b_u_2 { static constexpr ::std::uintptr_t rva = 0xE4A2BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RemoveSpotLight>b__2"; using Fn = Fn_u_u_RemoveSpotLight_b_u_2; };
    ::System::Boolean u_u_RemoveSpotLight_b_u_2(::RPG::Client::GridFightGameFormationEditor__EditingSpotLightRecommend* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_U_U_C_U_DISPLAYCLASS88_0_REMOVESPOTLIGHT_B_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightGameFormationEditor__EditingSpotLightRecommend*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_U_U_C_U_DISPLAYCLASS88_0_REMOVESPOTLIGHT_B_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightGameFormationEditor__u_u_c_u_DisplayClass88_0) == 0x18, "GridFightGameFormationEditor__u_u_c_u_DisplayClass88_0 size mismatch");
static_assert(offsetof(GridFightGameFormationEditor__u_u_c_u_DisplayClass88_0, roleID) == 0x10, "GridFightGameFormationEditor__u_u_c_u_DisplayClass88_0.roleID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
