#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ELFGAME_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE0FA590)
#define RPG_CLIENT_ELFGAME_U_U_C_U_DISPLAYCLASS3_0_PREPARESHOWELFUIAFTERFINISHMISSION_B_0_OFFSET UNITYSDK_OFFSET(0xE100E30)
#define RPG_CLIENT_ELFGAME_U_U_C_U_DISPLAYCLASS3_0_PREPARESHOWELFUIAFTERFINISHMISSION_B_1_OFFSET UNITYSDK_OFFSET(0xE100E60)

namespace RPG::Client {
namespace offsets {
struct ElfGame__u_u_c_u_DisplayClass3_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66320u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_requireFinishSubMission = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE0FA590u;
    static constexpr ::std::uintptr_t kRva_m_PrepareShowElfUIAfterFinishMission_b_u_0 = 0xE100E30u;
    static constexpr ::std::uintptr_t kRva_m_PrepareShowElfUIAfterFinishMission_b_u_1 = 0xE100E60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElfGame__u_u_c_u_DisplayClass3_0_TypeDefinitionIndex = 66320u;
#pragma pack(push, 1)
class ElfGame__u_u_c_u_DisplayClass3_0 : public ::Il2CppObject {
public:
    ::RPG::Client::ElfGame* u_u_4_u_this; // 0x10
    ::System::UInt32 requireFinishSubMission; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE0FA590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFGAME_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFGAME_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PrepareShowElfUIAfterFinishMission_b_u_0 = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_PrepareShowElfUIAfterFinishMission_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE100E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PrepareShowElfUIAfterFinishMission>b__0"; using Fn = Fn_m_PrepareShowElfUIAfterFinishMission_b_u_0; };
    ::RPG::Client::Promises::IPromise* m_PrepareShowElfUIAfterFinishMission_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFGAME_U_U_C_U_DISPLAYCLASS3_0_PREPARESHOWELFUIAFTERFINISHMISSION_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFGAME_U_U_C_U_DISPLAYCLASS3_0_PREPARESHOWELFUIAFTERFINISHMISSION_B_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PrepareShowElfUIAfterFinishMission_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PrepareShowElfUIAfterFinishMission_b_u_1 { static constexpr ::std::uintptr_t rva = 0xE100E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PrepareShowElfUIAfterFinishMission>b__1"; using Fn = Fn_m_PrepareShowElfUIAfterFinishMission_b_u_1; };
    ::System::Void m_PrepareShowElfUIAfterFinishMission_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFGAME_U_U_C_U_DISPLAYCLASS3_0_PREPARESHOWELFUIAFTERFINISHMISSION_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFGAME_U_U_C_U_DISPLAYCLASS3_0_PREPARESHOWELFUIAFTERFINISHMISSION_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElfGame__u_u_c_u_DisplayClass3_0) == 0x20, "ElfGame__u_u_c_u_DisplayClass3_0 size mismatch");
static_assert(offsetof(ElfGame__u_u_c_u_DisplayClass3_0, u_u_4_u_this) == 0x10, "ElfGame__u_u_c_u_DisplayClass3_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(ElfGame__u_u_c_u_DisplayClass3_0, requireFinishSubMission) == 0x18, "ElfGame__u_u_c_u_DisplayClass3_0.requireFinishSubMission offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
