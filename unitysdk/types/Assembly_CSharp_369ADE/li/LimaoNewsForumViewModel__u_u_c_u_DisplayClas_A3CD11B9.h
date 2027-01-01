#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LIMAONEWS_LIMAONEWSFORUMVIEWMODEL_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE784860)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSFORUMVIEWMODEL_U_U_C_U_DISPLAYCLASS8_0_TRYOPENPOSTDETAIL_B_0_OFFSET UNITYSDK_OFFSET(0xE785320)

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsForumViewModel__u_u_c_u_DisplayClass8_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85150u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_postID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE784860u;
    static constexpr ::std::uintptr_t kRva_m_TryOpenPostDetail_b_u_0 = 0xE785320u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsForumViewModel__u_u_c_u_DisplayClass8_0_TypeDefinitionIndex = 85150u;
#pragma pack(push, 1)
class LimaoNewsForumViewModel__u_u_c_u_DisplayClass8_0 : public ::Il2CppObject {
public:
    ::System::UInt32 postID; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE784860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSFORUMVIEWMODEL_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSFORUMVIEWMODEL_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryOpenPostDetail_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsPostViewModel*, const ::MethodInfo*);
    struct Hook_m_TryOpenPostDetail_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE785320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TryOpenPostDetail>b__0"; using Fn = Fn_m_TryOpenPostDetail_b_u_0; };
    ::System::Boolean m_TryOpenPostDetail_b_u_0(::RPG::Client::LimaoNews::LimaoNewsPostViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSFORUMVIEWMODEL_U_U_C_U_DISPLAYCLASS8_0_TRYOPENPOSTDETAIL_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsPostViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSFORUMVIEWMODEL_U_U_C_U_DISPLAYCLASS8_0_TRYOPENPOSTDETAIL_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsForumViewModel__u_u_c_u_DisplayClass8_0) == 0x18, "LimaoNewsForumViewModel__u_u_c_u_DisplayClass8_0 size mismatch");
static_assert(offsetof(LimaoNewsForumViewModel__u_u_c_u_DisplayClass8_0, postID) == 0x10, "LimaoNewsForumViewModel__u_u_c_u_DisplayClass8_0.postID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LimaoNews
