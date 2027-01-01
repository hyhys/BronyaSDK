#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONDETAILDATA_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD75DF10)
#define RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONDETAILDATA_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xD75DF50)
#define RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONDETAILDATA_U_U_C_GET_ISANYTASKOPTIONFINISH_B_21_0_OFFSET UNITYSDK_OFFSET(0xD75DF60)

namespace RPG::Client {
namespace offsets {
struct ActivityPhotoExhibitionDetailData__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64310u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_21_0 = 0x3D540u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x3D548u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD75DF10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD75DF50u;
    static constexpr ::std::uintptr_t kRva__get_u_IsAnyTaskOptionFinish_b_u_21_0 = 0xD75DF60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityPhotoExhibitionDetailData__u_u_c_TypeDefinitionIndex = 64310u;
#pragma pack(push, 1)
class ActivityPhotoExhibitionDetailData__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_21_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ActivityPhotoExhibitionDetailData__u_u_c_TypeDefinitionIndex, 0x3D540u));
    }
    [[nodiscard]] static ::RPG::Client::ActivityPhotoExhibitionDetailData__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::ActivityPhotoExhibitionDetailData__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(ActivityPhotoExhibitionDetailData__u_u_c_TypeDefinitionIndex, 0x3D548u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD75DF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONDETAILDATA_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONDETAILDATA_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD75DF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONDETAILDATA_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONDETAILDATA_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__get_u_IsAnyTaskOptionFinish_b_u_21_0 = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__get_u_IsAnyTaskOptionFinish_b_u_21_0 { static constexpr ::std::uintptr_t rva = 0xD75DF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get__IsAnyTaskOptionFinish>b__21_0"; using Fn = Fn__get_u_IsAnyTaskOptionFinish_b_u_21_0; };
    ::System::Boolean _get_u_IsAnyTaskOptionFinish_b_u_21_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONDETAILDATA_U_U_C_GET_ISANYTASKOPTIONFINISH_B_21_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONDETAILDATA_U_U_C_GET_ISANYTASKOPTIONFINISH_B_21_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityPhotoExhibitionDetailData__u_u_c) == 0x10, "ActivityPhotoExhibitionDetailData__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
