#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/ChallengeGroupData.h"

#define RPG_CLIENT_CHALLENGESTORYGROUPDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDC37050)
#define RPG_CLIENT_CHALLENGESTORYGROUPDATA_GET_STORYGROUPEXTRAINFOROW_OFFSET UNITYSDK_OFFSET(0xDC5A530)
#define RPG_CLIENT_CHALLENGESTORYGROUPDATA_SET_STORYGROUPEXTRAINFOROW_OFFSET UNITYSDK_OFFSET(0xDC5A540)
#define RPG_CLIENT_CHALLENGESTORYGROUPDATA_GET_STORYTHEMECONFIGROW_OFFSET UNITYSDK_OFFSET(0xDC5A550)
#define RPG_CLIENT_CHALLENGESTORYGROUPDATA_SET_STORYTHEMECONFIGROW_OFFSET UNITYSDK_OFFSET(0xDC5A560)
#define RPG_CLIENT_CHALLENGESTORYGROUPDATA_GET_THEMEID_OFFSET UNITYSDK_OFFSET(0xDC5A570)
#define RPG_CLIENT_CHALLENGESTORYGROUPDATA_SET_THEMEID_OFFSET UNITYSDK_OFFSET(0xDC5A580)
#define RPG_CLIENT_CHALLENGESTORYGROUPDATA_GET_OPTIONALBUFFLIST_OFFSET UNITYSDK_OFFSET(0xDC5A590)

namespace RPG::Client {
namespace offsets {
struct ChallengeStoryGroupData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65771u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_StoryThemeConfigRow_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_StoryGroupExtraInfoRow_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_ThemeID_k_u_BackingField = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC37050u;
    static constexpr ::std::uintptr_t kRva_get_StoryGroupExtraInfoRow = 0xDC5A530u;
    static constexpr ::std::uintptr_t kRva_set_StoryGroupExtraInfoRow = 0xDC5A540u;
    static constexpr ::std::uintptr_t kRva_get_StoryThemeConfigRow = 0xDC5A550u;
    static constexpr ::std::uintptr_t kRva_set_StoryThemeConfigRow = 0xDC5A560u;
    static constexpr ::std::uintptr_t kRva_get_ThemeID = 0xDC5A570u;
    static constexpr ::std::uintptr_t kRva_set_ThemeID = 0xDC5A580u;
    static constexpr ::std::uintptr_t kRva_get_OptionalBuffList = 0xDC5A590u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeStoryGroupData_TypeDefinitionIndex = 65771u;
#pragma pack(push, 1)
class ChallengeStoryGroupData : public ::RPG::Client::ChallengeGroupData {
public:
    ::RPG::GameCore::ChallengeStoryThemeConfigRow* m_StoryThemeConfigRow_k_u_BackingField; // 0x58
    ::RPG::GameCore::ChallengeStoryGroupExtraConfigRow* m_StoryGroupExtraInfoRow_k_u_BackingField; // 0x60
    ::System::UInt32 m_ThemeID_k_u_BackingField; // 0x68
    ::std::uint8_t _tail_pad_0x6C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC37050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGESTORYGROUPDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGESTORYGROUPDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StoryGroupExtraInfoRow = ::RPG::GameCore::ChallengeStoryGroupExtraConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StoryGroupExtraInfoRow { static constexpr ::std::uintptr_t rva = 0xDC5A530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StoryGroupExtraInfoRow"; using Fn = Fn_get_StoryGroupExtraInfoRow; };
    ::RPG::GameCore::ChallengeStoryGroupExtraConfigRow* get_StoryGroupExtraInfoRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGESTORYGROUPDATA_GET_STORYGROUPEXTRAINFOROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChallengeStoryGroupExtraConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGESTORYGROUPDATA_GET_STORYGROUPEXTRAINFOROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StoryGroupExtraInfoRow = ::System::Void (*)(void*, ::RPG::GameCore::ChallengeStoryGroupExtraConfigRow*, const ::MethodInfo*);
    struct Hook_set_StoryGroupExtraInfoRow { static constexpr ::std::uintptr_t rva = 0xDC5A540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StoryGroupExtraInfoRow"; using Fn = Fn_set_StoryGroupExtraInfoRow; };
    ::System::Void set_StoryGroupExtraInfoRow(::RPG::GameCore::ChallengeStoryGroupExtraConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGESTORYGROUPDATA_SET_STORYGROUPEXTRAINFOROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ChallengeStoryGroupExtraConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGESTORYGROUPDATA_SET_STORYGROUPEXTRAINFOROW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StoryThemeConfigRow = ::RPG::GameCore::ChallengeStoryThemeConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StoryThemeConfigRow { static constexpr ::std::uintptr_t rva = 0xDC5A550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StoryThemeConfigRow"; using Fn = Fn_get_StoryThemeConfigRow; };
    ::RPG::GameCore::ChallengeStoryThemeConfigRow* get_StoryThemeConfigRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGESTORYGROUPDATA_GET_STORYTHEMECONFIGROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChallengeStoryThemeConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGESTORYGROUPDATA_GET_STORYTHEMECONFIGROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StoryThemeConfigRow = ::System::Void (*)(void*, ::RPG::GameCore::ChallengeStoryThemeConfigRow*, const ::MethodInfo*);
    struct Hook_set_StoryThemeConfigRow { static constexpr ::std::uintptr_t rva = 0xDC5A560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StoryThemeConfigRow"; using Fn = Fn_set_StoryThemeConfigRow; };
    ::System::Void set_StoryThemeConfigRow(::RPG::GameCore::ChallengeStoryThemeConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGESTORYGROUPDATA_SET_STORYTHEMECONFIGROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ChallengeStoryThemeConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGESTORYGROUPDATA_SET_STORYTHEMECONFIGROW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ThemeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ThemeID { static constexpr ::std::uintptr_t rva = 0xDC5A570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ThemeID"; using Fn = Fn_get_ThemeID; };
    ::System::UInt32 get_ThemeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGESTORYGROUPDATA_GET_THEMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGESTORYGROUPDATA_GET_THEMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ThemeID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ThemeID { static constexpr ::std::uintptr_t rva = 0xDC5A580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ThemeID"; using Fn = Fn_set_ThemeID; };
    ::System::Void set_ThemeID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGESTORYGROUPDATA_SET_THEMEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGESTORYGROUPDATA_SET_THEMEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OptionalBuffList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OptionalBuffList { static constexpr ::std::uintptr_t rva = 0xDC5A590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OptionalBuffList"; using Fn = Fn_get_OptionalBuffList; };
    ::Il2CppArray<::System::UInt32>* get_OptionalBuffList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGESTORYGROUPDATA_GET_OPTIONALBUFFLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGESTORYGROUPDATA_GET_OPTIONALBUFFLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeStoryGroupData) == 0x70, "ChallengeStoryGroupData size mismatch");
static_assert(offsetof(ChallengeStoryGroupData, m_StoryThemeConfigRow_k_u_BackingField) == 0x58, "ChallengeStoryGroupData.m_StoryThemeConfigRow_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengeStoryGroupData, m_StoryGroupExtraInfoRow_k_u_BackingField) == 0x60, "ChallengeStoryGroupData.m_StoryGroupExtraInfoRow_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengeStoryGroupData, m_ThemeID_k_u_BackingField) == 0x68, "ChallengeStoryGroupData.m_ThemeID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
