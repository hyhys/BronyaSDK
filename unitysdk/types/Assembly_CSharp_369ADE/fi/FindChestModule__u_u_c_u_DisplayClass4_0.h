#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_CLIENT_FINDCHESTMODULE_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE310A90)
#define RPG_CLIENT_FINDCHESTMODULE_U_U_C_U_DISPLAYCLASS4_0_TRIGGERFINDCHEST_B_0_OFFSET UNITYSDK_OFFSET(0xE3127A0)

namespace RPG::Client {
namespace offsets {
struct FindChestModule__u_u_c_u_DisplayClass4_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66835u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_playerCartographer = 0x10u;
    static constexpr ::std::size_t kField_avatarWorldPos = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE310A90u;
    static constexpr ::std::uintptr_t kRva_m_TriggerFindChest_b_u_0 = 0xE3127A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FindChestModule__u_u_c_u_DisplayClass4_0_TypeDefinitionIndex = 66835u;
#pragma pack(push, 1)
class FindChestModule__u_u_c_u_DisplayClass4_0 : public ::Il2CppObject {
public:
    ::RPG::Client::NavMap::ICartographer* playerCartographer; // 0x10
    ::RPG::MVector3 avatarWorldPos; // 0x18
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE310A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FINDCHESTMODULE_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FINDCHESTMODULE_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TriggerFindChest_b_u_0 = ::System::Int32 (*)(void*, ::FBCGFMLJMLM*, ::FBCGFMLJMLM*, const ::MethodInfo*);
    struct Hook_m_TriggerFindChest_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE3127A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TriggerFindChest>b__0"; using Fn = Fn_m_TriggerFindChest_b_u_0; };
    ::System::Int32 m_TriggerFindChest_b_u_0(::FBCGFMLJMLM* a1, ::FBCGFMLJMLM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FINDCHESTMODULE_U_U_C_U_DISPLAYCLASS4_0_TRIGGERFINDCHEST_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::FBCGFMLJMLM*, ::FBCGFMLJMLM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FINDCHESTMODULE_U_U_C_U_DISPLAYCLASS4_0_TRIGGERFINDCHEST_B_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FindChestModule__u_u_c_u_DisplayClass4_0) == 0x28, "FindChestModule__u_u_c_u_DisplayClass4_0 size mismatch");
static_assert(offsetof(FindChestModule__u_u_c_u_DisplayClass4_0, playerCartographer) == 0x10, "FindChestModule__u_u_c_u_DisplayClass4_0.playerCartographer offset mismatch");
static_assert(offsetof(FindChestModule__u_u_c_u_DisplayClass4_0, avatarWorldPos) == 0x18, "FindChestModule__u_u_c_u_DisplayClass4_0.avatarWorldPos offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
