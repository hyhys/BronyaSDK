#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONMODULE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD760750)
#define RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONMODULE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xD760790)
#define RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONMODULE_U_U_C_ISFINISHALLGROUP_B_5_0_OFFSET UNITYSDK_OFFSET(0xD7607A0)
#define RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONMODULE_U_U_C_HASANYAVAILABLEGROUPUNSEEN_B_6_0_OFFSET UNITYSDK_OFFSET(0xD7607C0)
#define RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONMODULE_U_U_C_HASANYGROUPREWARDCANTAKE_B_7_0_OFFSET UNITYSDK_OFFSET(0xD760870)

namespace RPG::Client {
namespace offsets {
struct ActivityPhotoExhibitionModule__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64314u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x3D6E0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_6_0 = 0x3D6E8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_5_0 = 0x3D6F0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_7_0 = 0x3D6F8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD760750u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD760790u;
    static constexpr ::std::uintptr_t kRva_m_IsFinishAllGroup_b_u_5_0 = 0xD7607A0u;
    static constexpr ::std::uintptr_t kRva_m_HasAnyAvailableGroupUnSeen_b_u_6_0 = 0xD7607C0u;
    static constexpr ::std::uintptr_t kRva_m_HasAnyGroupRewardCanTake_b_u_7_0 = 0xD760870u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityPhotoExhibitionModule__u_u_c_TypeDefinitionIndex = 64314u;
#pragma pack(push, 1)
class ActivityPhotoExhibitionModule__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::ActivityPhotoExhibitionModule__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::ActivityPhotoExhibitionModule__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(ActivityPhotoExhibitionModule__u_u_c_TypeDefinitionIndex, 0x3D6E0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_6_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ActivityPhotoExhibitionModule__u_u_c_TypeDefinitionIndex, 0x3D6E8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_5_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ActivityPhotoExhibitionModule__u_u_c_TypeDefinitionIndex, 0x3D6F0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_7_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ActivityPhotoExhibitionModule__u_u_c_TypeDefinitionIndex, 0x3D6F8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD760750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONMODULE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONMODULE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD760790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONMODULE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONMODULE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsFinishAllGroup_b_u_5_0 = ::System::Boolean (*)(void*, ::RPG::Client::ActivityPhotoExhibitionGroupData*, const ::MethodInfo*);
    struct Hook_m_IsFinishAllGroup_b_u_5_0 { static constexpr ::std::uintptr_t rva = 0xD7607A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<IsFinishAllGroup>b__5_0"; using Fn = Fn_m_IsFinishAllGroup_b_u_5_0; };
    ::System::Boolean m_IsFinishAllGroup_b_u_5_0(::RPG::Client::ActivityPhotoExhibitionGroupData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONMODULE_U_U_C_ISFINISHALLGROUP_B_5_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ActivityPhotoExhibitionGroupData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONMODULE_U_U_C_ISFINISHALLGROUP_B_5_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_HasAnyAvailableGroupUnSeen_b_u_6_0 = ::System::Boolean (*)(void*, ::RPG::Client::ActivityPhotoExhibitionGroupData*, const ::MethodInfo*);
    struct Hook_m_HasAnyAvailableGroupUnSeen_b_u_6_0 { static constexpr ::std::uintptr_t rva = 0xD7607C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<HasAnyAvailableGroupUnSeen>b__6_0"; using Fn = Fn_m_HasAnyAvailableGroupUnSeen_b_u_6_0; };
    ::System::Boolean m_HasAnyAvailableGroupUnSeen_b_u_6_0(::RPG::Client::ActivityPhotoExhibitionGroupData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONMODULE_U_U_C_HASANYAVAILABLEGROUPUNSEEN_B_6_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ActivityPhotoExhibitionGroupData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONMODULE_U_U_C_HASANYAVAILABLEGROUPUNSEEN_B_6_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_HasAnyGroupRewardCanTake_b_u_7_0 = ::System::Boolean (*)(void*, ::RPG::Client::ActivityPhotoExhibitionGroupData*, const ::MethodInfo*);
    struct Hook_m_HasAnyGroupRewardCanTake_b_u_7_0 { static constexpr ::std::uintptr_t rva = 0xD760870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<HasAnyGroupRewardCanTake>b__7_0"; using Fn = Fn_m_HasAnyGroupRewardCanTake_b_u_7_0; };
    ::System::Boolean m_HasAnyGroupRewardCanTake_b_u_7_0(::RPG::Client::ActivityPhotoExhibitionGroupData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONMODULE_U_U_C_HASANYGROUPREWARDCANTAKE_B_7_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ActivityPhotoExhibitionGroupData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONMODULE_U_U_C_HASANYGROUPREWARDCANTAKE_B_7_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityPhotoExhibitionModule__u_u_c) == 0x10, "ActivityPhotoExhibitionModule__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
