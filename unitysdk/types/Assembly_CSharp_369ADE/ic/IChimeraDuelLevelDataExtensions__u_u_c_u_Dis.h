#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ICHIMERADUELLEVELDATAEXTENSIONS_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE70F010)
#define RPG_CLIENT_ICHIMERADUELLEVELDATAEXTENSIONS_U_U_C_U_DISPLAYCLASS0_0_TRYGETFIRSTSKILLDATA_B_0_OFFSET UNITYSDK_OFFSET(0xE70F420)

namespace RPG::Client {
namespace offsets {
struct IChimeraDuelLevelDataExtensions__u_u_c_u_DisplayClass0_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65970u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_predicate = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE70F010u;
    static constexpr ::std::uintptr_t kRva_u_u_TryGetFirstSkillData_b_u_0 = 0xE70F420u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IChimeraDuelLevelDataExtensions__u_u_c_u_DisplayClass0_0_TypeDefinitionIndex = 65970u;
#pragma pack(push, 1)
class IChimeraDuelLevelDataExtensions__u_u_c_u_DisplayClass0_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* predicate; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE70F010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ICHIMERADUELLEVELDATAEXTENSIONS_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ICHIMERADUELLEVELDATAEXTENSIONS_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_TryGetFirstSkillData_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::IChimeraDuelSkillData*, const ::MethodInfo*);
    struct Hook_u_u_TryGetFirstSkillData_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE70F420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_TryGetFirstSkillData>b__0"; using Fn = Fn_u_u_TryGetFirstSkillData_b_u_0; };
    ::System::Boolean u_u_TryGetFirstSkillData_b_u_0(::RPG::Client::IChimeraDuelSkillData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ICHIMERADUELLEVELDATAEXTENSIONS_U_U_C_U_DISPLAYCLASS0_0_TRYGETFIRSTSKILLDATA_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::IChimeraDuelSkillData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ICHIMERADUELLEVELDATAEXTENSIONS_U_U_C_U_DISPLAYCLASS0_0_TRYGETFIRSTSKILLDATA_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IChimeraDuelLevelDataExtensions__u_u_c_u_DisplayClass0_0) == 0x18, "IChimeraDuelLevelDataExtensions__u_u_c_u_DisplayClass0_0 size mismatch");
static_assert(offsetof(IChimeraDuelLevelDataExtensions__u_u_c_u_DisplayClass0_0, predicate) == 0x10, "IChimeraDuelLevelDataExtensions__u_u_c_u_DisplayClass0_0.predicate offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
