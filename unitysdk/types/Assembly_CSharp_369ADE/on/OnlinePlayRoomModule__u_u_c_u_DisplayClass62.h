#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ONLINEPLAYROOMMODULE_U_U_C_U_DISPLAYCLASS62_0_CTOR_OFFSET UNITYSDK_OFFSET(0xEE3B680)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_U_U_C_U_DISPLAYCLASS62_0_TRANSFERTOARRANGEPAGE_B_0_OFFSET UNITYSDK_OFFSET(0xEE41700)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_U_U_C_U_DISPLAYCLASS62_0_TRANSFERTOARRANGEPAGE_B_2_OFFSET UNITYSDK_OFFSET(0xEE41790)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_U_U_C_U_DISPLAYCLASS62_0_TRANSFERTOARRANGEPAGE_B_1_OFFSET UNITYSDK_OFFSET(0xEE41EE0)

namespace RPG::Client {
namespace offsets {
struct OnlinePlayRoomModule__u_u_c_u_DisplayClass62_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69534u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_9_u_2 = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_doTransferAction = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE3B680u;
    static constexpr ::std::uintptr_t kRva_m_TransferToArrangePage_b_u_0 = 0xEE41700u;
    static constexpr ::std::uintptr_t kRva_m_TransferToArrangePage_b_u_2 = 0xEE41790u;
    static constexpr ::std::uintptr_t kRva_m_TransferToArrangePage_b_u_1 = 0xEE41EE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OnlinePlayRoomModule__u_u_c_u_DisplayClass62_0_TypeDefinitionIndex = 69534u;
#pragma pack(push, 1)
class OnlinePlayRoomModule__u_u_c_u_DisplayClass62_0 : public ::Il2CppObject {
public:
    ::System::Action* u_u_9_u_2; // 0x10
    ::RPG::Client::OnlinePlayRoomModule* u_u_4_u_this; // 0x18
    ::System::Action* doTransferAction; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE3B680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_U_U_C_U_DISPLAYCLASS62_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_U_U_C_U_DISPLAYCLASS62_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TransferToArrangePage_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TransferToArrangePage_b_u_0 { static constexpr ::std::uintptr_t rva = 0xEE41700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TransferToArrangePage>b__0"; using Fn = Fn_m_TransferToArrangePage_b_u_0; };
    ::System::Void m_TransferToArrangePage_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_U_U_C_U_DISPLAYCLASS62_0_TRANSFERTOARRANGEPAGE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_U_U_C_U_DISPLAYCLASS62_0_TRANSFERTOARRANGEPAGE_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TransferToArrangePage_b_u_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TransferToArrangePage_b_u_2 { static constexpr ::std::uintptr_t rva = 0xEE41790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TransferToArrangePage>b__2"; using Fn = Fn_m_TransferToArrangePage_b_u_2; };
    ::System::Void m_TransferToArrangePage_b_u_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_U_U_C_U_DISPLAYCLASS62_0_TRANSFERTOARRANGEPAGE_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_U_U_C_U_DISPLAYCLASS62_0_TRANSFERTOARRANGEPAGE_B_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TransferToArrangePage_b_u_1 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_TransferToArrangePage_b_u_1 { static constexpr ::std::uintptr_t rva = 0xEE41EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TransferToArrangePage>b__1"; using Fn = Fn_m_TransferToArrangePage_b_u_1; };
    ::System::Void m_TransferToArrangePage_b_u_1(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_U_U_C_U_DISPLAYCLASS62_0_TRANSFERTOARRANGEPAGE_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_U_U_C_U_DISPLAYCLASS62_0_TRANSFERTOARRANGEPAGE_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OnlinePlayRoomModule__u_u_c_u_DisplayClass62_0) == 0x28, "OnlinePlayRoomModule__u_u_c_u_DisplayClass62_0 size mismatch");
static_assert(offsetof(OnlinePlayRoomModule__u_u_c_u_DisplayClass62_0, u_u_9_u_2) == 0x10, "OnlinePlayRoomModule__u_u_c_u_DisplayClass62_0.u_u_9_u_2 offset mismatch");
static_assert(offsetof(OnlinePlayRoomModule__u_u_c_u_DisplayClass62_0, u_u_4_u_this) == 0x18, "OnlinePlayRoomModule__u_u_c_u_DisplayClass62_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(OnlinePlayRoomModule__u_u_c_u_DisplayClass62_0, doTransferAction) == 0x20, "OnlinePlayRoomModule__u_u_c_u_DisplayClass62_0.doTransferAction offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
