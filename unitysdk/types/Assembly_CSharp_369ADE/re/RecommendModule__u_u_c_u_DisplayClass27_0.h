#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_RECOMMEND_RECOMMENDMODULE_U_U_C_U_DISPLAYCLASS27_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF27E510)
#define RPG_CLIENT_RECOMMEND_RECOMMENDMODULE_U_U_C_U_DISPLAYCLASS27_0_REQUESTRELICRECOMMENDDATA_B_0_OFFSET UNITYSDK_OFFSET(0xF280730)

namespace RPG::Client::Recommend {
namespace offsets {
struct RecommendModule__u_u_c_u_DisplayClass27_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77854u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_newPromise = 0x18u;
    static constexpr ::std::size_t kField_avatarRealID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF27E510u;
    static constexpr ::std::uintptr_t kRva_m_RequestRelicRecommendData_b_u_0 = 0xF280730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RecommendModule__u_u_c_u_DisplayClass27_0_TypeDefinitionIndex = 77854u;
#pragma pack(push, 1)
class RecommendModule__u_u_c_u_DisplayClass27_0 : public ::Il2CppObject {
public:
    ::RPG::Client::Recommend::RecommendModule* u_u_4_u_this; // 0x10
    ::Il2CppObject* newPromise; // 0x18
    ::System::UInt32 avatarRealID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF27E510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMEND_RECOMMENDMODULE_U_U_C_U_DISPLAYCLASS27_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMEND_RECOMMENDMODULE_U_U_C_U_DISPLAYCLASS27_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RequestRelicRecommendData_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RequestRelicRecommendData_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF280730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RequestRelicRecommendData>b__0"; using Fn = Fn_m_RequestRelicRecommendData_b_u_0; };
    ::System::Void m_RequestRelicRecommendData_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMEND_RECOMMENDMODULE_U_U_C_U_DISPLAYCLASS27_0_REQUESTRELICRECOMMENDDATA_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMEND_RECOMMENDMODULE_U_U_C_U_DISPLAYCLASS27_0_REQUESTRELICRECOMMENDDATA_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RecommendModule__u_u_c_u_DisplayClass27_0) == 0x28, "RecommendModule__u_u_c_u_DisplayClass27_0 size mismatch");
static_assert(offsetof(RecommendModule__u_u_c_u_DisplayClass27_0, u_u_4_u_this) == 0x10, "RecommendModule__u_u_c_u_DisplayClass27_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(RecommendModule__u_u_c_u_DisplayClass27_0, newPromise) == 0x18, "RecommendModule__u_u_c_u_DisplayClass27_0.newPromise offset mismatch");
static_assert(offsetof(RecommendModule__u_u_c_u_DisplayClass27_0, avatarRealID) == 0x20, "RecommendModule__u_u_c_u_DisplayClass27_0.avatarRealID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Recommend
