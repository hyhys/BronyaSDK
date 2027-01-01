#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTTREECONTROL_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xEA83A50)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTTREECONTROL_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xEA83A90)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTTREECONTROL_U_U_C_FINDPOINTCONTROL_B_14_1_OFFSET UNITYSDK_OFFSET(0xEA83AA0)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftTalentTreeControl__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84740u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x61900u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_14_1 = 0x61908u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xEA83A50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA83A90u;
    static constexpr ::std::uintptr_t kRva_u_u_FindPointControl_b_u_14_1 = 0xEA83AA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftTalentTreeControl__u_u_c_TypeDefinitionIndex = 84740u;
#pragma pack(push, 1)
class MechCraftTalentTreeControl__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::MechCraft::View::MechCraftTalentTreeControl__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::MechCraft::View::MechCraftTalentTreeControl__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(MechCraftTalentTreeControl__u_u_c_TypeDefinitionIndex, 0x61900u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_14_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MechCraftTalentTreeControl__u_u_c_TypeDefinitionIndex, 0x61908u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xEA83A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTTREECONTROL_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTTREECONTROL_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA83A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTTREECONTROL_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTTREECONTROL_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_FindPointControl_b_u_14_1 = ::System::Boolean (*)(void*, ::RPG::Client::MechCraft::View::MechCraftTalentPointControl*, const ::MethodInfo*);
    struct Hook_u_u_FindPointControl_b_u_14_1 { static constexpr ::std::uintptr_t rva = 0xEA83AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_FindPointControl>b__14_1"; using Fn = Fn_u_u_FindPointControl_b_u_14_1; };
    ::System::Boolean u_u_FindPointControl_b_u_14_1(::RPG::Client::MechCraft::View::MechCraftTalentPointControl* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTTREECONTROL_U_U_C_FINDPOINTCONTROL_B_14_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MechCraft::View::MechCraftTalentPointControl*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTTREECONTROL_U_U_C_FINDPOINTCONTROL_B_14_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftTalentTreeControl__u_u_c) == 0x10, "MechCraftTalentTreeControl__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
