#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_U_U_C_U_DISPLAYCLASS92_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE62AC00)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_U_U_C_U_DISPLAYCLASS92_0_FILLREMARKPARAMS_B_0_OFFSET UNITYSDK_OFFSET(0xE62E7E0)

namespace RPG::Client {
namespace offsets {
struct GridFightSpotLightManager__u_u_c_u_DisplayClass92_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68171u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_paramList = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE62AC00u;
    static constexpr ::std::uintptr_t kRva_u_u_FillRemarkParams_b_u_0 = 0xE62E7E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightSpotLightManager__u_u_c_u_DisplayClass92_0_TypeDefinitionIndex = 68171u;
#pragma pack(push, 1)
class GridFightSpotLightManager__u_u_c_u_DisplayClass92_0 : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::FixPoint>* paramList; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE62AC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_U_U_C_U_DISPLAYCLASS92_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_U_U_C_U_DISPLAYCLASS92_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_FillRemarkParams_b_u_0 = ::System::String* (*)(void*, ::System::Text::RegularExpressions::Match*, const ::MethodInfo*);
    struct Hook_u_u_FillRemarkParams_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE62E7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_FillRemarkParams>b__0"; using Fn = Fn_u_u_FillRemarkParams_b_u_0; };
    ::System::String* u_u_FillRemarkParams_b_u_0(::System::Text::RegularExpressions::Match* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_U_U_C_U_DISPLAYCLASS92_0_FILLREMARKPARAMS_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Text::RegularExpressions::Match*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_U_U_C_U_DISPLAYCLASS92_0_FILLREMARKPARAMS_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightSpotLightManager__u_u_c_u_DisplayClass92_0) == 0x18, "GridFightSpotLightManager__u_u_c_u_DisplayClass92_0 size mismatch");
static_assert(offsetof(GridFightSpotLightManager__u_u_c_u_DisplayClass92_0, paramList) == 0x10, "GridFightSpotLightManager__u_u_c_u_DisplayClass92_0.paramList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
