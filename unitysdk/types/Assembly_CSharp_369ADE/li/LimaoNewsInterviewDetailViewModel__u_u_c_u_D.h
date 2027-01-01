#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWDETAILVIEWMODEL_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE788B10)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWDETAILVIEWMODEL_U_U_C_U_DISPLAYCLASS1_0_SETDEFAULTCONTENTID_B_0_OFFSET UNITYSDK_OFFSET(0xE789880)

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsInterviewDetailViewModel__u_u_c_u_DisplayClass1_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85145u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_9_u_0 = 0x10u;
    static constexpr ::std::size_t kField_defaultContentID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE788B10u;
    static constexpr ::std::uintptr_t kRva_m_SetDefaultContentID_b_u_0 = 0xE789880u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsInterviewDetailViewModel__u_u_c_u_DisplayClass1_0_TypeDefinitionIndex = 85145u;
#pragma pack(push, 1)
class LimaoNewsInterviewDetailViewModel__u_u_c_u_DisplayClass1_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* u_u_9_u_0; // 0x10
    ::System::UInt32 defaultContentID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE788B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWDETAILVIEWMODEL_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWDETAILVIEWMODEL_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetDefaultContentID_b_u_0 = ::System::Boolean (*)(void*, ::GKOGPFKEOEI*, const ::MethodInfo*);
    struct Hook_m_SetDefaultContentID_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE789880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetDefaultContentID>b__0"; using Fn = Fn_m_SetDefaultContentID_b_u_0; };
    ::System::Boolean m_SetDefaultContentID_b_u_0(::GKOGPFKEOEI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWDETAILVIEWMODEL_U_U_C_U_DISPLAYCLASS1_0_SETDEFAULTCONTENTID_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GKOGPFKEOEI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWDETAILVIEWMODEL_U_U_C_U_DISPLAYCLASS1_0_SETDEFAULTCONTENTID_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsInterviewDetailViewModel__u_u_c_u_DisplayClass1_0) == 0x20, "LimaoNewsInterviewDetailViewModel__u_u_c_u_DisplayClass1_0 size mismatch");
static_assert(offsetof(LimaoNewsInterviewDetailViewModel__u_u_c_u_DisplayClass1_0, u_u_9_u_0) == 0x10, "LimaoNewsInterviewDetailViewModel__u_u_c_u_DisplayClass1_0.u_u_9_u_0 offset mismatch");
static_assert(offsetof(LimaoNewsInterviewDetailViewModel__u_u_c_u_DisplayClass1_0, defaultContentID) == 0x18, "LimaoNewsInterviewDetailViewModel__u_u_c_u_DisplayClass1_0.defaultContentID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LimaoNews
