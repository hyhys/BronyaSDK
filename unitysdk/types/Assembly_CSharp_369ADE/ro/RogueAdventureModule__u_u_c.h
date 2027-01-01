#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUEADVENTUREMODULE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xF35AD20)
#define RPG_CLIENT_ROGUEADVENTUREMODULE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xF35AD50)
#define RPG_CLIENT_ROGUEADVENTUREMODULE_U_U_C_ONCMDSYNCROGUECOMMONACTIONRESULTSCNOTIFY_B_48_0_OFFSET UNITYSDK_OFFSET(0xF35AD60)
#define RPG_CLIENT_ROGUEADVENTUREMODULE_U_U_C_ONCMDSYNCROGUECOMMONACTIONRESULTSCNOTIFY_B_48_1_OFFSET UNITYSDK_OFFSET(0xF35AD70)

namespace RPG::Client {
namespace offsets {
struct RogueAdventureModule__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70507u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x6C710u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_48_1 = 0x6C718u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_48_0 = 0x6C720u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF35AD20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF35AD50u;
    static constexpr ::std::uintptr_t kRva_u_u_OnCmdSyncRogueCommonActionResultScNotify_b_u_48_0 = 0xF35AD60u;
    static constexpr ::std::uintptr_t kRva_u_u_OnCmdSyncRogueCommonActionResultScNotify_b_u_48_1 = 0xF35AD70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueAdventureModule__u_u_c_TypeDefinitionIndex = 70507u;
#pragma pack(push, 1)
class RogueAdventureModule__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::RogueAdventureModule__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::RogueAdventureModule__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(RogueAdventureModule__u_u_c_TypeDefinitionIndex, 0x6C710u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_48_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(RogueAdventureModule__u_u_c_TypeDefinitionIndex, 0x6C718u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_48_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(RogueAdventureModule__u_u_c_TypeDefinitionIndex, 0x6C720u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF35AD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEADVENTUREMODULE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEADVENTUREMODULE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF35AD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEADVENTUREMODULE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEADVENTUREMODULE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnCmdSyncRogueCommonActionResultScNotify_b_u_48_0 = ::System::Boolean (*)(void*, ::JLKNHNFJLDJ*, const ::MethodInfo*);
    struct Hook_u_u_OnCmdSyncRogueCommonActionResultScNotify_b_u_48_0 { static constexpr ::std::uintptr_t rva = 0xF35AD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnCmdSyncRogueCommonActionResultScNotify>b__48_0"; using Fn = Fn_u_u_OnCmdSyncRogueCommonActionResultScNotify_b_u_48_0; };
    ::System::Boolean u_u_OnCmdSyncRogueCommonActionResultScNotify_b_u_48_0(::JLKNHNFJLDJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEADVENTUREMODULE_U_U_C_ONCMDSYNCROGUECOMMONACTIONRESULTSCNOTIFY_B_48_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JLKNHNFJLDJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEADVENTUREMODULE_U_U_C_ONCMDSYNCROGUECOMMONACTIONRESULTSCNOTIFY_B_48_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_OnCmdSyncRogueCommonActionResultScNotify_b_u_48_1 = ::System::Boolean (*)(void*, ::AOBICCEGAMM*, const ::MethodInfo*);
    struct Hook_u_u_OnCmdSyncRogueCommonActionResultScNotify_b_u_48_1 { static constexpr ::std::uintptr_t rva = 0xF35AD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnCmdSyncRogueCommonActionResultScNotify>b__48_1"; using Fn = Fn_u_u_OnCmdSyncRogueCommonActionResultScNotify_b_u_48_1; };
    ::System::Boolean u_u_OnCmdSyncRogueCommonActionResultScNotify_b_u_48_1(::AOBICCEGAMM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEADVENTUREMODULE_U_U_C_ONCMDSYNCROGUECOMMONACTIONRESULTSCNOTIFY_B_48_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AOBICCEGAMM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEADVENTUREMODULE_U_U_C_ONCMDSYNCROGUECOMMONACTIONRESULTSCNOTIFY_B_48_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueAdventureModule__u_u_c) == 0x10, "RogueAdventureModule__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
