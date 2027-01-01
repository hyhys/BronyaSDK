#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel.h"

#define RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERACTIONVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE785B80)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERACTIONVIEWMODEL_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xE785F00)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERACTIONVIEWMODEL_GET_COMMENTNUM_OFFSET UNITYSDK_OFFSET(0xE7859B0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERACTIONVIEWMODEL_SET_COMMENTNUM_OFFSET UNITYSDK_OFFSET(0xE785DE0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERACTIONVIEWMODEL_GET_SHOWLIKENUM_OFFSET UNITYSDK_OFFSET(0xE7859F0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERACTIONVIEWMODEL_GET_LIKENUM_OFFSET UNITYSDK_OFFSET(0xE786200)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERACTIONVIEWMODEL_SET_LIKENUM_OFFSET UNITYSDK_OFFSET(0xE785D50)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERACTIONVIEWMODEL_GET_ISLIKE_OFFSET UNITYSDK_OFFSET(0xE785AC0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERACTIONVIEWMODEL_SET_ISLIKE_OFFSET UNITYSDK_OFFSET(0xE785E70)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERACTIONVIEWMODEL_GET_BTNLIKECOMMAND_OFFSET UNITYSDK_OFFSET(0xE785A40)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERACTIONVIEWMODEL_SET_BTNLIKECOMMAND_OFFSET UNITYSDK_OFFSET(0xE786170)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERACTIONVIEWMODEL_GET_NEEDTRANSITION_OFFSET UNITYSDK_OFFSET(0xE785A80)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERACTIONVIEWMODEL_SET_NEEDTRANSITION_OFFSET UNITYSDK_OFFSET(0xE786240)

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsInteractionViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85105u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BtnLikeCommand = 0x20u;
    static constexpr ::std::size_t kField_m_LikeNum = 0x28u;
    static constexpr ::std::size_t kField_m_NeedTransition = 0x2Cu;
    static constexpr ::std::size_t kField_m_IsLike = 0x2Du;
    static constexpr ::std::size_t kField_m_CommentNum = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE785B80u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xE785F00u;
    static constexpr ::std::uintptr_t kRva_get_CommentNum = 0xE7859B0u;
    static constexpr ::std::uintptr_t kRva_set_CommentNum = 0xE785DE0u;
    static constexpr ::std::uintptr_t kRva_get_ShowLikeNum = 0xE7859F0u;
    static constexpr ::std::uintptr_t kRva_get_LikeNum = 0xE786200u;
    static constexpr ::std::uintptr_t kRva_set_LikeNum = 0xE785D50u;
    static constexpr ::std::uintptr_t kRva_get_IsLike = 0xE785AC0u;
    static constexpr ::std::uintptr_t kRva_set_IsLike = 0xE785E70u;
    static constexpr ::std::uintptr_t kRva_get_BtnLikeCommand = 0xE785A40u;
    static constexpr ::std::uintptr_t kRva_set_BtnLikeCommand = 0xE786170u;
    static constexpr ::std::uintptr_t kRva_get_NeedTransition = 0xE785A80u;
    static constexpr ::std::uintptr_t kRva_set_NeedTransition = 0xE786240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsInteractionViewModel_TypeDefinitionIndex = 85105u;
#pragma pack(push, 1)
class LimaoNewsInteractionViewModel : public ::Sofa::BaseViewModel {
public:
    ::Sofa::Core::SimpleCommand* m_BtnLikeCommand; // 0x20
    ::System::UInt32 m_LikeNum; // 0x28
    ::System::Boolean m_NeedTransition; // 0x2C
    ::System::Boolean m_IsLike; // 0x2D
    ::std::uint8_t _pad_0x2E[0x2];
    ::System::UInt32 m_CommentNum; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE785B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERACTIONVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERACTIONVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xE785F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::UInt32 a1, ::System::UInt32 a2, ::System::Boolean a3, ::Sofa::Core::SimpleCommand* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERACTIONVIEWMODEL_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERACTIONVIEWMODEL_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_CommentNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CommentNum { static constexpr ::std::uintptr_t rva = 0xE7859B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CommentNum"; using Fn = Fn_get_CommentNum; };
    ::System::UInt32 get_CommentNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERACTIONVIEWMODEL_GET_COMMENTNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERACTIONVIEWMODEL_GET_COMMENTNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CommentNum = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CommentNum { static constexpr ::std::uintptr_t rva = 0xE785DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CommentNum"; using Fn = Fn_set_CommentNum; };
    ::System::Void set_CommentNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERACTIONVIEWMODEL_SET_COMMENTNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERACTIONVIEWMODEL_SET_COMMENTNUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShowLikeNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowLikeNum { static constexpr ::std::uintptr_t rva = 0xE7859F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowLikeNum"; using Fn = Fn_get_ShowLikeNum; };
    ::System::UInt32 get_ShowLikeNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERACTIONVIEWMODEL_GET_SHOWLIKENUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERACTIONVIEWMODEL_GET_SHOWLIKENUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LikeNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LikeNum { static constexpr ::std::uintptr_t rva = 0xE786200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LikeNum"; using Fn = Fn_get_LikeNum; };
    ::System::UInt32 get_LikeNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERACTIONVIEWMODEL_GET_LIKENUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERACTIONVIEWMODEL_GET_LIKENUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LikeNum = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LikeNum { static constexpr ::std::uintptr_t rva = 0xE785D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LikeNum"; using Fn = Fn_set_LikeNum; };
    ::System::Void set_LikeNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERACTIONVIEWMODEL_SET_LIKENUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERACTIONVIEWMODEL_SET_LIKENUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsLike = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLike { static constexpr ::std::uintptr_t rva = 0xE785AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLike"; using Fn = Fn_get_IsLike; };
    ::System::Boolean get_IsLike(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERACTIONVIEWMODEL_GET_ISLIKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERACTIONVIEWMODEL_GET_ISLIKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsLike = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsLike { static constexpr ::std::uintptr_t rva = 0xE785E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsLike"; using Fn = Fn_set_IsLike; };
    ::System::Void set_IsLike(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERACTIONVIEWMODEL_SET_ISLIKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERACTIONVIEWMODEL_SET_ISLIKE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BtnLikeCommand = ::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BtnLikeCommand { static constexpr ::std::uintptr_t rva = 0xE785A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BtnLikeCommand"; using Fn = Fn_get_BtnLikeCommand; };
    ::Sofa::Core::SimpleCommand* get_BtnLikeCommand(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERACTIONVIEWMODEL_GET_BTNLIKECOMMAND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERACTIONVIEWMODEL_GET_BTNLIKECOMMAND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BtnLikeCommand = ::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*);
    struct Hook_set_BtnLikeCommand { static constexpr ::std::uintptr_t rva = 0xE786170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BtnLikeCommand"; using Fn = Fn_set_BtnLikeCommand; };
    ::System::Void set_BtnLikeCommand(::Sofa::Core::SimpleCommand* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERACTIONVIEWMODEL_SET_BTNLIKECOMMAND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERACTIONVIEWMODEL_SET_BTNLIKECOMMAND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NeedTransition = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_NeedTransition { static constexpr ::std::uintptr_t rva = 0xE785A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NeedTransition"; using Fn = Fn_get_NeedTransition; };
    ::System::Boolean get_NeedTransition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERACTIONVIEWMODEL_GET_NEEDTRANSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERACTIONVIEWMODEL_GET_NEEDTRANSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NeedTransition = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_NeedTransition { static constexpr ::std::uintptr_t rva = 0xE786240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NeedTransition"; using Fn = Fn_set_NeedTransition; };
    ::System::Void set_NeedTransition(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERACTIONVIEWMODEL_SET_NEEDTRANSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERACTIONVIEWMODEL_SET_NEEDTRANSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsInteractionViewModel) == 0x38, "LimaoNewsInteractionViewModel size mismatch");
static_assert(offsetof(LimaoNewsInteractionViewModel, m_BtnLikeCommand) == 0x20, "LimaoNewsInteractionViewModel.m_BtnLikeCommand offset mismatch");
static_assert(offsetof(LimaoNewsInteractionViewModel, m_LikeNum) == 0x28, "LimaoNewsInteractionViewModel.m_LikeNum offset mismatch");
static_assert(offsetof(LimaoNewsInteractionViewModel, m_NeedTransition) == 0x2C, "LimaoNewsInteractionViewModel.m_NeedTransition offset mismatch");
static_assert(offsetof(LimaoNewsInteractionViewModel, m_IsLike) == 0x2D, "LimaoNewsInteractionViewModel.m_IsLike offset mismatch");
static_assert(offsetof(LimaoNewsInteractionViewModel, m_CommentNum) == 0x30, "LimaoNewsInteractionViewModel.m_CommentNum offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LimaoNews
