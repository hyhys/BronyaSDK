#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/te/TeamDataRefreshMask.h"

#define RPG_CLIENT_TEAMDATAREFRESHPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xF6750B0)
#define RPG_CLIENT_TEAMDATAREFRESHPARAM_CCTOR_OFFSET UNITYSDK_OFFSET(0xF675160)
#define RPG_CLIENT_TEAMDATAREFRESHPARAM_CREATE_OFFSET UNITYSDK_OFFSET(0xF675050)
#define RPG_CLIENT_TEAMDATAREFRESHPARAM_CHECKMASK_OFFSET UNITYSDK_OFFSET(0xF6750C0)
#define RPG_CLIENT_TEAMDATAREFRESHPARAM_ADDMASK_OFFSET UNITYSDK_OFFSET(0xF675110)

namespace RPG::Client {
namespace offsets {
struct TeamDataRefreshParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71264u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Mask = 0x10u;
    static constexpr ::std::uint32_t kStatic_Full = 0xFBB0u;
    static constexpr ::std::uint32_t kStatic_Default = 0xFBB8u;
    static constexpr ::std::uint32_t kStatic_MemberList = 0xFBC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF6750B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF675160u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF675050u;
    static constexpr ::std::uintptr_t kRva_CheckMask = 0xF6750C0u;
    static constexpr ::std::uintptr_t kRva_AddMask = 0xF675110u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TeamDataRefreshParam_TypeDefinitionIndex = 71264u;
#pragma pack(push, 1)
class TeamDataRefreshParam : public ::Il2CppObject {
public:
    ::RPG::Client::TeamDataRefreshMask Mask; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::TeamDataRefreshParam** StaticGet_Full() noexcept {
        return reinterpret_cast<::RPG::Client::TeamDataRefreshParam**>(::Il2CppClass::GetStaticFieldFromIndex(TeamDataRefreshParam_TypeDefinitionIndex, 0xFBB0u));
    }
    [[nodiscard]] static ::RPG::Client::TeamDataRefreshParam** StaticGet_Default() noexcept {
        return reinterpret_cast<::RPG::Client::TeamDataRefreshParam**>(::Il2CppClass::GetStaticFieldFromIndex(TeamDataRefreshParam_TypeDefinitionIndex, 0xFBB8u));
    }
    [[nodiscard]] static ::RPG::Client::TeamDataRefreshParam** StaticGet_MemberList() noexcept {
        return reinterpret_cast<::RPG::Client::TeamDataRefreshParam**>(::Il2CppClass::GetStaticFieldFromIndex(TeamDataRefreshParam_TypeDefinitionIndex, 0xFBC0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF6750B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMDATAREFRESHPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMDATAREFRESHPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF675160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMDATAREFRESHPARAM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMDATAREFRESHPARAM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::TeamDataRefreshParam* (*)(::RPG::Client::TeamDataRefreshMask, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF675050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::TeamDataRefreshParam* Create(::RPG::Client::TeamDataRefreshMask a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMDATAREFRESHPARAM_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TeamDataRefreshParam* (*)(::RPG::Client::TeamDataRefreshMask, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMDATAREFRESHPARAM_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CheckMask = ::System::Boolean (*)(void*, ::RPG::Client::TeamDataRefreshMask, const ::MethodInfo*);
    struct Hook_CheckMask { static constexpr ::std::uintptr_t rva = 0xF6750C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckMask"; using Fn = Fn_CheckMask; };
    ::System::Boolean CheckMask(::RPG::Client::TeamDataRefreshMask a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMDATAREFRESHPARAM_CHECKMASK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::TeamDataRefreshMask, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMDATAREFRESHPARAM_CHECKMASK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddMask = ::System::Void (*)(void*, ::RPG::Client::TeamDataRefreshMask, const ::MethodInfo*);
    struct Hook_AddMask { static constexpr ::std::uintptr_t rva = 0xF675110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddMask"; using Fn = Fn_AddMask; };
    ::System::Void AddMask(::RPG::Client::TeamDataRefreshMask a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMDATAREFRESHPARAM_ADDMASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TeamDataRefreshMask, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMDATAREFRESHPARAM_ADDMASK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TeamDataRefreshParam) == 0x18, "TeamDataRefreshParam size mismatch");
static_assert(offsetof(TeamDataRefreshParam, Mask) == 0x10, "TeamDataRefreshParam.Mask offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
