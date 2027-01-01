#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_BASE_GOODSPLATFORM_THIRDPARTYSTORE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DBDE780)
#define MIHOYO_SDK_BASE_GOODSPLATFORM_THIRDPARTYSTORE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1DBDE7C0)
#define MIHOYO_SDK_BASE_GOODSPLATFORM_THIRDPARTYSTORE_U_U_C_GETGOODSIDLIST_B_20_0_OFFSET UNITYSDK_OFFSET(0x1DBDE7D0)
#define MIHOYO_SDK_BASE_GOODSPLATFORM_THIRDPARTYSTORE_U_U_C_GETGOODSIDLIST_B_20_1_OFFSET UNITYSDK_OFFSET(0x1DBDE8B0)

namespace MiHoYo::SDK::Base::GoodsPlatform {
namespace offsets {
struct ThirdpartyStore__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8970u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x3C0F0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_20_0 = 0x3C0F8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_20_1 = 0x3C100u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DBDE780u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DBDE7C0u;
    static constexpr ::std::uintptr_t kRva_m_GetGoodsIdList_b_u_20_0 = 0x1DBDE7D0u;
    static constexpr ::std::uintptr_t kRva_m_GetGoodsIdList_b_u_20_1 = 0x1DBDE8B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ThirdpartyStore__u_u_c_TypeDefinitionIndex = 8970u;
#pragma pack(push, 1)
class ThirdpartyStore__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::Base::GoodsPlatform::ThirdpartyStore__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Base::GoodsPlatform::ThirdpartyStore__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(ThirdpartyStore__u_u_c_TypeDefinitionIndex, 0x3C0F0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_20_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ThirdpartyStore__u_u_c_TypeDefinitionIndex, 0x3C0F8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_20_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ThirdpartyStore__u_u_c_TypeDefinitionIndex, 0x3C100u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DBDE780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BASE_GOODSPLATFORM_THIRDPARTYSTORE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BASE_GOODSPLATFORM_THIRDPARTYSTORE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DBDE7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BASE_GOODSPLATFORM_THIRDPARTYSTORE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BASE_GOODSPLATFORM_THIRDPARTYSTORE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetGoodsIdList_b_u_20_0 = ::System::String* (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook_m_GetGoodsIdList_b_u_20_0 { static constexpr ::std::uintptr_t rva = 0x1DBDE7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetGoodsIdList>b__20_0"; using Fn = Fn_m_GetGoodsIdList_b_u_20_0; };
    ::System::String* m_GetGoodsIdList_b_u_20_0(::MiHoYo::SDK::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BASE_GOODSPLATFORM_THIRDPARTYSTORE_U_U_C_GETGOODSIDLIST_B_20_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BASE_GOODSPLATFORM_THIRDPARTYSTORE_U_U_C_GETGOODSIDLIST_B_20_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetGoodsIdList_b_u_20_1 = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_GetGoodsIdList_b_u_20_1 { static constexpr ::std::uintptr_t rva = 0x1DBDE8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetGoodsIdList>b__20_1"; using Fn = Fn_m_GetGoodsIdList_b_u_20_1; };
    ::System::Boolean m_GetGoodsIdList_b_u_20_1(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BASE_GOODSPLATFORM_THIRDPARTYSTORE_U_U_C_GETGOODSIDLIST_B_20_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BASE_GOODSPLATFORM_THIRDPARTYSTORE_U_U_C_GETGOODSIDLIST_B_20_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ThirdpartyStore__u_u_c) == 0x10, "ThirdpartyStore__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Base::GoodsPlatform
