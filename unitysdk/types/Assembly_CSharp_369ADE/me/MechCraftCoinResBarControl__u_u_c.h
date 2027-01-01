#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCOINRESBARCONTROL_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xEA0A030)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCOINRESBARCONTROL_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xEA0A070)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCOINRESBARCONTROL_U_U_C_ONBINDVIEWMODEL_B_10_6_OFFSET UNITYSDK_OFFSET(0xEA0A080)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftCoinResBarControl__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84500u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x5B350u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_10_6 = 0x5B358u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xEA0A030u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA0A070u;
    static constexpr ::std::uintptr_t kRva_u_u_OnBindViewModel_b_u_10_6 = 0xEA0A080u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftCoinResBarControl__u_u_c_TypeDefinitionIndex = 84500u;
#pragma pack(push, 1)
class MechCraftCoinResBarControl__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::MechCraft::View::MechCraftCoinResBarControl__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::MechCraft::View::MechCraftCoinResBarControl__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(MechCraftCoinResBarControl__u_u_c_TypeDefinitionIndex, 0x5B350u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_10_6() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MechCraftCoinResBarControl__u_u_c_TypeDefinitionIndex, 0x5B358u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xEA0A030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCOINRESBARCONTROL_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCOINRESBARCONTROL_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA0A070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCOINRESBARCONTROL_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCOINRESBARCONTROL_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnBindViewModel_b_u_10_6 = ::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_u_u_OnBindViewModel_b_u_10_6 { static constexpr ::std::uintptr_t rva = 0xEA0A080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnBindViewModel>b__10_6"; using Fn = Fn_u_u_OnBindViewModel_b_u_10_6; };
    ::System::String* u_u_OnBindViewModel_b_u_10_6(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCOINRESBARCONTROL_U_U_C_ONBINDVIEWMODEL_B_10_6_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCOINRESBARCONTROL_U_U_C_ONBINDVIEWMODEL_B_10_6_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftCoinResBarControl__u_u_c) == 0x10, "MechCraftCoinResBarControl__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
