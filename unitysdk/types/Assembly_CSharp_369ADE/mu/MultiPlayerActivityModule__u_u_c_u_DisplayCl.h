#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MULTIPLAYERACTIVITYMODULE_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET UNITYSDK_OFFSET(0xECE5AC0)
#define RPG_CLIENT_MULTIPLAYERACTIVITYMODULE_U_U_C_U_DISPLAYCLASS2_0_TRANSFERTOMULTIPLAYERACTIVITYENTRANCEPAGE_B_0_OFFSET UNITYSDK_OFFSET(0xECE6320)
#define RPG_CLIENT_MULTIPLAYERACTIVITYMODULE_U_U_C_U_DISPLAYCLASS2_0_TRANSFERTOMULTIPLAYERACTIVITYENTRANCEPAGE_B_1_OFFSET UNITYSDK_OFFSET(0xECE64E0)

namespace RPG::Client {
namespace offsets {
struct MultiPlayerActivityModule__u_u_c_u_DisplayClass2_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64386u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_9_u_1 = 0x10u;
    static constexpr ::std::size_t kField_activityID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xECE5AC0u;
    static constexpr ::std::uintptr_t kRva_m_TransferToMultiPlayerActivityEntrancePage_b_u_0 = 0xECE6320u;
    static constexpr ::std::uintptr_t kRva_m_TransferToMultiPlayerActivityEntrancePage_b_u_1 = 0xECE64E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MultiPlayerActivityModule__u_u_c_u_DisplayClass2_0_TypeDefinitionIndex = 64386u;
#pragma pack(push, 1)
class MultiPlayerActivityModule__u_u_c_u_DisplayClass2_0 : public ::Il2CppObject {
public:
    ::System::Action* u_u_9_u_1; // 0x10
    ::System::UInt32 activityID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xECE5AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYERACTIVITYMODULE_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYERACTIVITYMODULE_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TransferToMultiPlayerActivityEntrancePage_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TransferToMultiPlayerActivityEntrancePage_b_u_0 { static constexpr ::std::uintptr_t rva = 0xECE6320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TransferToMultiPlayerActivityEntrancePage>b__0"; using Fn = Fn_m_TransferToMultiPlayerActivityEntrancePage_b_u_0; };
    ::System::Void m_TransferToMultiPlayerActivityEntrancePage_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYERACTIVITYMODULE_U_U_C_U_DISPLAYCLASS2_0_TRANSFERTOMULTIPLAYERACTIVITYENTRANCEPAGE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYERACTIVITYMODULE_U_U_C_U_DISPLAYCLASS2_0_TRANSFERTOMULTIPLAYERACTIVITYENTRANCEPAGE_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TransferToMultiPlayerActivityEntrancePage_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TransferToMultiPlayerActivityEntrancePage_b_u_1 { static constexpr ::std::uintptr_t rva = 0xECE64E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TransferToMultiPlayerActivityEntrancePage>b__1"; using Fn = Fn_m_TransferToMultiPlayerActivityEntrancePage_b_u_1; };
    ::System::Void m_TransferToMultiPlayerActivityEntrancePage_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYERACTIVITYMODULE_U_U_C_U_DISPLAYCLASS2_0_TRANSFERTOMULTIPLAYERACTIVITYENTRANCEPAGE_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYERACTIVITYMODULE_U_U_C_U_DISPLAYCLASS2_0_TRANSFERTOMULTIPLAYERACTIVITYENTRANCEPAGE_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MultiPlayerActivityModule__u_u_c_u_DisplayClass2_0) == 0x20, "MultiPlayerActivityModule__u_u_c_u_DisplayClass2_0 size mismatch");
static_assert(offsetof(MultiPlayerActivityModule__u_u_c_u_DisplayClass2_0, u_u_9_u_1) == 0x10, "MultiPlayerActivityModule__u_u_c_u_DisplayClass2_0.u_u_9_u_1 offset mismatch");
static_assert(offsetof(MultiPlayerActivityModule__u_u_c_u_DisplayClass2_0, activityID) == 0x18, "MultiPlayerActivityModule__u_u_c_u_DisplayClass2_0.activityID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
