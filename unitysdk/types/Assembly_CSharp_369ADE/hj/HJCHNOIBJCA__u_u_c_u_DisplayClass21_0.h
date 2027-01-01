#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HJCHNOIBJCA_U_U_C_U_DISPLAYCLASS21_0_CTOR_OFFSET UNITYSDK_OFFSET(0x177D0880)
#define HJCHNOIBJCA_U_U_C_U_DISPLAYCLASS21_0_REQUESTRELICDATAREFRESH_B_0_OFFSET UNITYSDK_OFFSET(0x177D2770)
#define HJCHNOIBJCA_U_U_C_U_DISPLAYCLASS21_0_REQUESTRELICDATAREFRESH_B_1_OFFSET UNITYSDK_OFFSET(0x177D2790)
#define HJCHNOIBJCA_U_U_C_U_DISPLAYCLASS21_0_REQUESTRELICDATAREFRESH_B_2_OFFSET UNITYSDK_OFFSET(0x177D27B0)

namespace offsets {
struct HJCHNOIBJCA__u_u_c_u_DisplayClass21_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69863u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_promise = 0x10u;
    static constexpr ::std::size_t kField_getRecommendBigDataPromise = 0x18u;
    static constexpr ::std::size_t kField_getRecommendDataPromise = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x177D0880u;
    static constexpr ::std::uintptr_t kRva_m_RequestRelicDataRefresh_b_u_0 = 0x177D2770u;
    static constexpr ::std::uintptr_t kRva_m_RequestRelicDataRefresh_b_u_1 = 0x177D2790u;
    static constexpr ::std::uintptr_t kRva_m_RequestRelicDataRefresh_b_u_2 = 0x177D27B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HJCHNOIBJCA__u_u_c_u_DisplayClass21_0_TypeDefinitionIndex = 69863u;
#pragma pack(push, 1)
class HJCHNOIBJCA__u_u_c_u_DisplayClass21_0 : public ::Il2CppObject {
public:
    ::RPG::Client::Promises::Promise* promise; // 0x10
    ::RPG::Client::Promises::Promise* getRecommendBigDataPromise; // 0x18
    ::RPG::Client::Promises::Promise* getRecommendDataPromise; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x177D0880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJCHNOIBJCA_U_U_C_U_DISPLAYCLASS21_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJCHNOIBJCA_U_U_C_U_DISPLAYCLASS21_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RequestRelicDataRefresh_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RequestRelicDataRefresh_b_u_0 { static constexpr ::std::uintptr_t rva = 0x177D2770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RequestRelicDataRefresh>b__0"; using Fn = Fn_m_RequestRelicDataRefresh_b_u_0; };
    ::System::Void m_RequestRelicDataRefresh_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJCHNOIBJCA_U_U_C_U_DISPLAYCLASS21_0_REQUESTRELICDATAREFRESH_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJCHNOIBJCA_U_U_C_U_DISPLAYCLASS21_0_REQUESTRELICDATAREFRESH_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RequestRelicDataRefresh_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RequestRelicDataRefresh_b_u_1 { static constexpr ::std::uintptr_t rva = 0x177D2790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RequestRelicDataRefresh>b__1"; using Fn = Fn_m_RequestRelicDataRefresh_b_u_1; };
    ::System::Void m_RequestRelicDataRefresh_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJCHNOIBJCA_U_U_C_U_DISPLAYCLASS21_0_REQUESTRELICDATAREFRESH_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJCHNOIBJCA_U_U_C_U_DISPLAYCLASS21_0_REQUESTRELICDATAREFRESH_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RequestRelicDataRefresh_b_u_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RequestRelicDataRefresh_b_u_2 { static constexpr ::std::uintptr_t rva = 0x177D27B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RequestRelicDataRefresh>b__2"; using Fn = Fn_m_RequestRelicDataRefresh_b_u_2; };
    ::System::Void m_RequestRelicDataRefresh_b_u_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJCHNOIBJCA_U_U_C_U_DISPLAYCLASS21_0_REQUESTRELICDATAREFRESH_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJCHNOIBJCA_U_U_C_U_DISPLAYCLASS21_0_REQUESTRELICDATAREFRESH_B_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HJCHNOIBJCA__u_u_c_u_DisplayClass21_0) == 0x28, "HJCHNOIBJCA__u_u_c_u_DisplayClass21_0 size mismatch");
static_assert(offsetof(HJCHNOIBJCA__u_u_c_u_DisplayClass21_0, promise) == 0x10, "HJCHNOIBJCA__u_u_c_u_DisplayClass21_0.promise offset mismatch");
static_assert(offsetof(HJCHNOIBJCA__u_u_c_u_DisplayClass21_0, getRecommendBigDataPromise) == 0x18, "HJCHNOIBJCA__u_u_c_u_DisplayClass21_0.getRecommendBigDataPromise offset mismatch");
static_assert(offsetof(HJCHNOIBJCA__u_u_c_u_DisplayClass21_0, getRecommendDataPromise) == 0x20, "HJCHNOIBJCA__u_u_c_u_DisplayClass21_0.getRecommendDataPromise offset mismatch");
UNITYSDK_DIAG_POP
