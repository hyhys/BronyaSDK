#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ACHIEVEMENT_ACHIEVEMENTSERIESTITLEVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xD552690)
#define RPG_CLIENT_ACHIEVEMENT_ACHIEVEMENTSERIESTITLEVIEWMODEL_CREATE_OFFSET UNITYSDK_OFFSET(0xD552600)
#define RPG_CLIENT_ACHIEVEMENT_ACHIEVEMENTSERIESTITLEVIEWMODEL_GET_VIEWINDEX_OFFSET UNITYSDK_OFFSET(0xD5526A0)
#define RPG_CLIENT_ACHIEVEMENT_ACHIEVEMENTSERIESTITLEVIEWMODEL_GET_TITLE_OFFSET UNITYSDK_OFFSET(0xD5526E0)
#define RPG_CLIENT_ACHIEVEMENT_ACHIEVEMENTSERIESTITLEVIEWMODEL_SET_TITLE_OFFSET UNITYSDK_OFFSET(0xD5526F0)

namespace RPG::Client::Achievement {
namespace offsets {
struct AchievementSeriesTitleViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88347u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Title_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD552690u;
    static constexpr ::std::uintptr_t kRva_Create = 0xD552600u;
    static constexpr ::std::uintptr_t kRva_get_ViewIndex = 0xD5526A0u;
    static constexpr int kSlot_get_ViewIndex = 4;
    static constexpr ::std::uintptr_t kRva_get_Title = 0xD5526E0u;
    static constexpr ::std::uintptr_t kRva_set_Title = 0xD5526F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AchievementSeriesTitleViewModel_TypeDefinitionIndex = 88347u;
#pragma pack(push, 1)
class AchievementSeriesTitleViewModel : public ::Il2CppObject {
public:
    ::RPG::Client::TextID m_Title_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD552690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENT_ACHIEVEMENTSERIESTITLEVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENT_ACHIEVEMENTSERIESTITLEVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::Achievement::AchievementSeriesTitleViewModel* (*)(::RPG::GameCore::AchievementSeriesRow*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xD552600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::Achievement::AchievementSeriesTitleViewModel* Create(::RPG::GameCore::AchievementSeriesRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENT_ACHIEVEMENTSERIESTITLEVIEWMODEL_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Achievement::AchievementSeriesTitleViewModel* (*)(::RPG::GameCore::AchievementSeriesRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENT_ACHIEVEMENTSERIESTITLEVIEWMODEL_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_ViewIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ViewIndex { static constexpr ::std::uintptr_t rva = 0xD5526A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_ViewIndex"; using Fn = Fn_get_ViewIndex; };
    ::System::Int32 get_ViewIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENT_ACHIEVEMENTSERIESTITLEVIEWMODEL_GET_VIEWINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENT_ACHIEVEMENTSERIESTITLEVIEWMODEL_GET_VIEWINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_ViewIndex() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Title = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Title { static constexpr ::std::uintptr_t rva = 0xD5526E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Title"; using Fn = Fn_get_Title; };
    ::RPG::Client::TextID get_Title(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENT_ACHIEVEMENTSERIESTITLEVIEWMODEL_GET_TITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENT_ACHIEVEMENTSERIESTITLEVIEWMODEL_GET_TITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Title = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Title { static constexpr ::std::uintptr_t rva = 0xD5526F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Title"; using Fn = Fn_set_Title; };
    ::System::Void set_Title(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENT_ACHIEVEMENTSERIESTITLEVIEWMODEL_SET_TITLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENT_ACHIEVEMENTSERIESTITLEVIEWMODEL_SET_TITLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AchievementSeriesTitleViewModel) == 0x20, "AchievementSeriesTitleViewModel size mismatch");
static_assert(offsetof(AchievementSeriesTitleViewModel, m_Title_k_u_BackingField) == 0x10, "AchievementSeriesTitleViewModel.m_Title_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Achievement
