#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_BASE_GOODSPLATFORM_CDNDATASOURCE_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DBD84A0)
#define MIHOYO_SDK_BASE_GOODSPLATFORM_CDNDATASOURCE_U_U_C_U_DISPLAYCLASS5_0_FILTERGOODSLIST_B_0_OFFSET UNITYSDK_OFFSET(0x1DBD8B50)

namespace MiHoYo::SDK::Base::GoodsPlatform {
namespace offsets {
struct CDNDataSource__u_u_c_u_DisplayClass5_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8956u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_requiredIdList = 0x10u;
    static constexpr ::std::size_t kField_result = 0x18u;
    static constexpr ::std::size_t kField_requiredTypeList = 0x20u;
    static constexpr ::std::size_t kField_currentRoleLevel = 0x28u;
    static constexpr ::std::size_t kField_filterByType = 0x30u;
    static constexpr ::std::size_t kField_filterById = 0x31u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DBD84A0u;
    static constexpr ::std::uintptr_t kRva_m_FilterGoodsList_b_u_0 = 0x1DBD8B50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CDNDataSource__u_u_c_u_DisplayClass5_0_TypeDefinitionIndex = 8956u;
#pragma pack(push, 1)
class CDNDataSource__u_u_c_u_DisplayClass5_0 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::JSONArray* requiredIdList; // 0x10
    ::MiHoYo::SDK::JSONArray* result; // 0x18
    ::MiHoYo::SDK::JSONArray* requiredTypeList; // 0x20
    ::System::Int64 currentRoleLevel; // 0x28
    ::System::Boolean filterByType; // 0x30
    ::System::Boolean filterById; // 0x31
    ::std::uint8_t _tail_pad_0x32[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DBD84A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BASE_GOODSPLATFORM_CDNDATASOURCE_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BASE_GOODSPLATFORM_CDNDATASOURCE_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_FilterGoodsList_b_u_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook_m_FilterGoodsList_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DBD8B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<FilterGoodsList>b__0"; using Fn = Fn_m_FilterGoodsList_b_u_0; };
    ::System::Void m_FilterGoodsList_b_u_0(::MiHoYo::SDK::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BASE_GOODSPLATFORM_CDNDATASOURCE_U_U_C_U_DISPLAYCLASS5_0_FILTERGOODSLIST_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BASE_GOODSPLATFORM_CDNDATASOURCE_U_U_C_U_DISPLAYCLASS5_0_FILTERGOODSLIST_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CDNDataSource__u_u_c_u_DisplayClass5_0) == 0x38, "CDNDataSource__u_u_c_u_DisplayClass5_0 size mismatch");
static_assert(offsetof(CDNDataSource__u_u_c_u_DisplayClass5_0, requiredIdList) == 0x10, "CDNDataSource__u_u_c_u_DisplayClass5_0.requiredIdList offset mismatch");
static_assert(offsetof(CDNDataSource__u_u_c_u_DisplayClass5_0, result) == 0x18, "CDNDataSource__u_u_c_u_DisplayClass5_0.result offset mismatch");
static_assert(offsetof(CDNDataSource__u_u_c_u_DisplayClass5_0, requiredTypeList) == 0x20, "CDNDataSource__u_u_c_u_DisplayClass5_0.requiredTypeList offset mismatch");
static_assert(offsetof(CDNDataSource__u_u_c_u_DisplayClass5_0, currentRoleLevel) == 0x28, "CDNDataSource__u_u_c_u_DisplayClass5_0.currentRoleLevel offset mismatch");
static_assert(offsetof(CDNDataSource__u_u_c_u_DisplayClass5_0, filterByType) == 0x30, "CDNDataSource__u_u_c_u_DisplayClass5_0.filterByType offset mismatch");
static_assert(offsetof(CDNDataSource__u_u_c_u_DisplayClass5_0, filterById) == 0x31, "CDNDataSource__u_u_c_u_DisplayClass5_0.filterById offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Base::GoodsPlatform
