#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_BASE_GOODSPLATFORM_GOODSPLATFORMMANAGER_U_U_C_U_DISPLAYCLASS9_1_CTOR_OFFSET UNITYSDK_OFFSET(0x1DBDA770)
#define MIHOYO_SDK_BASE_GOODSPLATFORM_GOODSPLATFORMMANAGER_U_U_C_U_DISPLAYCLASS9_1_RETRIEVEGOODSLIST_B_2_OFFSET UNITYSDK_OFFSET(0x1DBDAB50)

namespace MiHoYo::SDK::Base::GoodsPlatform {
namespace offsets {
struct GoodsPlatformManager__u_u_c_u_DisplayClass9_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8961u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CS_u_8_u_locals1 = 0x10u;
    static constexpr ::std::size_t kField_goods = 0x18u;
    static constexpr ::std::size_t kField_message = 0x20u;
    static constexpr ::std::size_t kField_listGoodsTime = 0x28u;
    static constexpr ::std::size_t kField_code = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DBDA770u;
    static constexpr ::std::uintptr_t kRva_m_RetrieveGoodsList_b_u_2 = 0x1DBDAB50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GoodsPlatformManager__u_u_c_u_DisplayClass9_1_TypeDefinitionIndex = 8961u;
#pragma pack(push, 1)
class GoodsPlatformManager__u_u_c_u_DisplayClass9_1 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::Base::GoodsPlatform::GoodsPlatformManager__u_u_c_u_DisplayClass9_0* CS_u_8_u_locals1; // 0x10
    ::MiHoYo::SDK::JSONArray* goods; // 0x18
    ::System::String* message; // 0x20
    ::System::Int64 listGoodsTime; // 0x28
    ::System::Int32 code; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DBDA770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BASE_GOODSPLATFORM_GOODSPLATFORMMANAGER_U_U_C_U_DISPLAYCLASS9_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BASE_GOODSPLATFORM_GOODSPLATFORMMANAGER_U_U_C_U_DISPLAYCLASS9_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RetrieveGoodsList_b_u_2 = ::System::Void (*)(void*, ::MiHoYo::SDK::JSONArray*, ::System::Boolean, ::System::Int32, ::System::Int64, const ::MethodInfo*);
    struct Hook_m_RetrieveGoodsList_b_u_2 { static constexpr ::std::uintptr_t rva = 0x1DBDAB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RetrieveGoodsList>b__2"; using Fn = Fn_m_RetrieveGoodsList_b_u_2; };
    ::System::Void m_RetrieveGoodsList_b_u_2(::MiHoYo::SDK::JSONArray* a1, ::System::Boolean a2, ::System::Int32 a3, ::System::Int64 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BASE_GOODSPLATFORM_GOODSPLATFORMMANAGER_U_U_C_U_DISPLAYCLASS9_1_RETRIEVEGOODSLIST_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::JSONArray*, ::System::Boolean, ::System::Int32, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BASE_GOODSPLATFORM_GOODSPLATFORMMANAGER_U_U_C_U_DISPLAYCLASS9_1_RETRIEVEGOODSLIST_B_2_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GoodsPlatformManager__u_u_c_u_DisplayClass9_1) == 0x38, "GoodsPlatformManager__u_u_c_u_DisplayClass9_1 size mismatch");
static_assert(offsetof(GoodsPlatformManager__u_u_c_u_DisplayClass9_1, CS_u_8_u_locals1) == 0x10, "GoodsPlatformManager__u_u_c_u_DisplayClass9_1.CS_u_8_u_locals1 offset mismatch");
static_assert(offsetof(GoodsPlatformManager__u_u_c_u_DisplayClass9_1, goods) == 0x18, "GoodsPlatformManager__u_u_c_u_DisplayClass9_1.goods offset mismatch");
static_assert(offsetof(GoodsPlatformManager__u_u_c_u_DisplayClass9_1, message) == 0x20, "GoodsPlatformManager__u_u_c_u_DisplayClass9_1.message offset mismatch");
static_assert(offsetof(GoodsPlatformManager__u_u_c_u_DisplayClass9_1, listGoodsTime) == 0x28, "GoodsPlatformManager__u_u_c_u_DisplayClass9_1.listGoodsTime offset mismatch");
static_assert(offsetof(GoodsPlatformManager__u_u_c_u_DisplayClass9_1, code) == 0x30, "GoodsPlatformManager__u_u_c_u_DisplayClass9_1.code offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Base::GoodsPlatform
