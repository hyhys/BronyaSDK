#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BFBKEIJIFEL_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET UNITYSDK_OFFSET(0xBF09B50)
#define BFBKEIJIFEL_U_U_C_U_DISPLAYCLASS17_0_REQUESTRELICRECOMMENDBIGDATA_B_0_OFFSET UNITYSDK_OFFSET(0xBF09CB0)

namespace offsets {
struct BFBKEIJIFEL__u_u_c_u_DisplayClass17_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69849u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_promise = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF09B50u;
    static constexpr ::std::uintptr_t kRva_m_RequestRelicRecommendBigData_b_u_0 = 0xBF09CB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BFBKEIJIFEL__u_u_c_u_DisplayClass17_0_TypeDefinitionIndex = 69849u;
#pragma pack(push, 1)
class BFBKEIJIFEL__u_u_c_u_DisplayClass17_0 : public ::Il2CppObject {
public:
    ::RPG::Client::Promises::Promise* promise; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF09B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFBKEIJIFEL_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFBKEIJIFEL_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RequestRelicRecommendBigData_b_u_0 = ::System::Void (*)(void*, ::RPG::Client::Recommend::RelicRecommendBigData*, const ::MethodInfo*);
    struct Hook_m_RequestRelicRecommendBigData_b_u_0 { static constexpr ::std::uintptr_t rva = 0xBF09CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RequestRelicRecommendBigData>b__0"; using Fn = Fn_m_RequestRelicRecommendBigData_b_u_0; };
    ::System::Void m_RequestRelicRecommendBigData_b_u_0(::RPG::Client::Recommend::RelicRecommendBigData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFBKEIJIFEL_U_U_C_U_DISPLAYCLASS17_0_REQUESTRELICRECOMMENDBIGDATA_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Recommend::RelicRecommendBigData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFBKEIJIFEL_U_U_C_U_DISPLAYCLASS17_0_REQUESTRELICRECOMMENDBIGDATA_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BFBKEIJIFEL__u_u_c_u_DisplayClass17_0) == 0x18, "BFBKEIJIFEL__u_u_c_u_DisplayClass17_0 size mismatch");
static_assert(offsetof(BFBKEIJIFEL__u_u_c_u_DisplayClass17_0, promise) == 0x10, "BFBKEIJIFEL__u_u_c_u_DisplayClass17_0.promise offset mismatch");
UNITYSDK_DIAG_POP
