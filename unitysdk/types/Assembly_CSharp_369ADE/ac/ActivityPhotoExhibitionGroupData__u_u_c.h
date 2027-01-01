#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONGROUPDATA_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD75F3A0)
#define RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONGROUPDATA_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xD75F3E0)
#define RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONGROUPDATA_U_U_C_GETCURINPROGRESSDETAILDATA_B_1_0_OFFSET UNITYSDK_OFFSET(0xD75F3F0)
#define RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONGROUPDATA_U_U_C_GET_ISFINISHED_B_22_0_OFFSET UNITYSDK_OFFSET(0xD75F410)
#define RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONGROUPDATA_U_U_C_GET_ISANYDETAILFINISHED_B_24_0_OFFSET UNITYSDK_OFFSET(0xD75F430)

namespace RPG::Client {
namespace offsets {
struct ActivityPhotoExhibitionGroupData__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64312u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x3D5B0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_0 = 0x3D5B8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_22_0 = 0x3D5C0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_24_0 = 0x3D5C8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD75F3A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD75F3E0u;
    static constexpr ::std::uintptr_t kRva_m_GetCurInProgressDetailData_b_u_1_0 = 0xD75F3F0u;
    static constexpr ::std::uintptr_t kRva__get_IsFinished_b_u_22_0 = 0xD75F410u;
    static constexpr ::std::uintptr_t kRva__get_IsAnyDetailFinished_b_u_24_0 = 0xD75F430u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityPhotoExhibitionGroupData__u_u_c_TypeDefinitionIndex = 64312u;
#pragma pack(push, 1)
class ActivityPhotoExhibitionGroupData__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::ActivityPhotoExhibitionGroupData__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::ActivityPhotoExhibitionGroupData__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(ActivityPhotoExhibitionGroupData__u_u_c_TypeDefinitionIndex, 0x3D5B0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_1_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ActivityPhotoExhibitionGroupData__u_u_c_TypeDefinitionIndex, 0x3D5B8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_22_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ActivityPhotoExhibitionGroupData__u_u_c_TypeDefinitionIndex, 0x3D5C0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_24_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ActivityPhotoExhibitionGroupData__u_u_c_TypeDefinitionIndex, 0x3D5C8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD75F3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONGROUPDATA_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONGROUPDATA_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD75F3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONGROUPDATA_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONGROUPDATA_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetCurInProgressDetailData_b_u_1_0 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_GetCurInProgressDetailData_b_u_1_0 { static constexpr ::std::uintptr_t rva = 0xD75F3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetCurInProgressDetailData>b__1_0"; using Fn = Fn_m_GetCurInProgressDetailData_b_u_1_0; };
    ::System::Boolean m_GetCurInProgressDetailData_b_u_1_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONGROUPDATA_U_U_C_GETCURINPROGRESSDETAILDATA_B_1_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONGROUPDATA_U_U_C_GETCURINPROGRESSDETAILDATA_B_1_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_IsFinished_b_u_22_0 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__get_IsFinished_b_u_22_0 { static constexpr ::std::uintptr_t rva = 0xD75F410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_IsFinished>b__22_0"; using Fn = Fn__get_IsFinished_b_u_22_0; };
    ::System::Boolean _get_IsFinished_b_u_22_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONGROUPDATA_U_U_C_GET_ISFINISHED_B_22_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONGROUPDATA_U_U_C_GET_ISFINISHED_B_22_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_IsAnyDetailFinished_b_u_24_0 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__get_IsAnyDetailFinished_b_u_24_0 { static constexpr ::std::uintptr_t rva = 0xD75F430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_IsAnyDetailFinished>b__24_0"; using Fn = Fn__get_IsAnyDetailFinished_b_u_24_0; };
    ::System::Boolean _get_IsAnyDetailFinished_b_u_24_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONGROUPDATA_U_U_C_GET_ISANYDETAILFINISHED_B_24_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONGROUPDATA_U_U_C_GET_ISANYDETAILFINISHED_B_24_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityPhotoExhibitionGroupData__u_u_c) == 0x10, "ActivityPhotoExhibitionGroupData__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
