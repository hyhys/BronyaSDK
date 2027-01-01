#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DICECOMBATACTIVITYDATA_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xDF1BF40)
#define RPG_CLIENT_DICECOMBATACTIVITYDATA_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xDF1BF80)
#define RPG_CLIENT_DICECOMBATACTIVITYDATA_U_U_C_GOTOENTRANCEPAGE_B_8_1_OFFSET UNITYSDK_OFFSET(0xDF1BF90)

namespace RPG::Client {
namespace offsets {
struct DiceCombatActivityData__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64186u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_8_1 = 0x300F0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x300F8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDF1BF40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDF1BF80u;
    static constexpr ::std::uintptr_t kRva_u_u_GotoEntrancePage_b_u_8_1 = 0xDF1BF90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatActivityData__u_u_c_TypeDefinitionIndex = 64186u;
#pragma pack(push, 1)
class DiceCombatActivityData__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_8_1() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(DiceCombatActivityData__u_u_c_TypeDefinitionIndex, 0x300F0u));
    }
    [[nodiscard]] static ::RPG::Client::DiceCombatActivityData__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::DiceCombatActivityData__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(DiceCombatActivityData__u_u_c_TypeDefinitionIndex, 0x300F8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDF1BF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBATACTIVITYDATA_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBATACTIVITYDATA_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDF1BF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBATACTIVITYDATA_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBATACTIVITYDATA_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_GotoEntrancePage_b_u_8_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_GotoEntrancePage_b_u_8_1 { static constexpr ::std::uintptr_t rva = 0xDF1BF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GotoEntrancePage>b__8_1"; using Fn = Fn_u_u_GotoEntrancePage_b_u_8_1; };
    ::System::Void u_u_GotoEntrancePage_b_u_8_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBATACTIVITYDATA_U_U_C_GOTOENTRANCEPAGE_B_8_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBATACTIVITYDATA_U_U_C_GOTOENTRANCEPAGE_B_8_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatActivityData__u_u_c) == 0x10, "DiceCombatActivityData__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
