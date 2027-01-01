#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel.h"

#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLERECORDITEMVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xDCD7980)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLERECORDITEMVIEWMODEL_GET_TITLE_OFFSET UNITYSDK_OFFSET(0xDCDA580)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLERECORDITEMVIEWMODEL_SET_TITLE_OFFSET UNITYSDK_OFFSET(0xDCDA590)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLERECORDITEMVIEWMODEL_GET_CURSTARCOUNT_OFFSET UNITYSDK_OFFSET(0xDCDA5A0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLERECORDITEMVIEWMODEL_SET_CURSTARCOUNT_OFFSET UNITYSDK_OFFSET(0xDCDA5B0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLERECORDITEMVIEWMODEL_GET_TOTALSTARCOUNT_OFFSET UNITYSDK_OFFSET(0xDCDA5C0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLERECORDITEMVIEWMODEL_SET_TOTALSTARCOUNT_OFFSET UNITYSDK_OFFSET(0xDCDA5D0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLERECORDITEMVIEWMODEL_GET_REQUIREDSTARCOUNT_OFFSET UNITYSDK_OFFSET(0xDCDA5E0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLERECORDITEMVIEWMODEL_SET_REQUIREDSTARCOUNT_OFFSET UNITYSDK_OFFSET(0xDCDA5F0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLERECORDITEMVIEWMODEL_GET_FINISHSTARREQUIREMENT_OFFSET UNITYSDK_OFFSET(0xDCDA600)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLERECORDITEMVIEWMODEL_SET_FINISHSTARREQUIREMENT_OFFSET UNITYSDK_OFFSET(0xDCDA610)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLERECORDITEMVIEWMODEL_GET_SCORE_OFFSET UNITYSDK_OFFSET(0xDCDA620)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLERECORDITEMVIEWMODEL_SET_SCORE_OFFSET UNITYSDK_OFFSET(0xDCDA630)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLERECORDITEMVIEWMODEL_GET_ISTOTALRECORD_OFFSET UNITYSDK_OFFSET(0xDCDA640)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLERECORDITEMVIEWMODEL_SET_ISTOTALRECORD_OFFSET UNITYSDK_OFFSET(0xDCDA650)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLERECORDITEMVIEWMODEL_GET_ISENDLESSMODE_OFFSET UNITYSDK_OFFSET(0xDCDA660)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLERECORDITEMVIEWMODEL_SET_ISENDLESSMODE_OFFSET UNITYSDK_OFFSET(0xDCDA670)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLERECORDITEMVIEWMODEL_GET_ENDLESSNUM_OFFSET UNITYSDK_OFFSET(0xDCDA680)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLERECORDITEMVIEWMODEL_SET_ENDLESSNUM_OFFSET UNITYSDK_OFFSET(0xDCDA690)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLERECORDITEMVIEWMODEL_GET_ENDLESSNUMUNIT_OFFSET UNITYSDK_OFFSET(0xDCDA6A0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLERECORDITEMVIEWMODEL_SET_ENDLESSNUMUNIT_OFFSET UNITYSDK_OFFSET(0xDCDA6B0)

namespace RPG::Client::ChenLingFes {
namespace offsets {
struct ChenLingFesGameSettleRecordItemViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86842u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Title_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_EndlessNumUnit_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_CurStarCount_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_EndlessNum_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_RequiredStarCount_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_IsTotalRecord_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_IsEndlessMode_k_u_BackingField = 0x3Du;
    static constexpr ::std::size_t kField_m_FinishStarRequirement_k_u_BackingField = 0x3Eu;
    static constexpr ::std::size_t kField_m_TotalStarCount_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_Score_k_u_BackingField = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDCD7980u;
    static constexpr ::std::uintptr_t kRva_get_Title = 0xDCDA580u;
    static constexpr ::std::uintptr_t kRva_set_Title = 0xDCDA590u;
    static constexpr ::std::uintptr_t kRva_get_CurStarCount = 0xDCDA5A0u;
    static constexpr ::std::uintptr_t kRva_set_CurStarCount = 0xDCDA5B0u;
    static constexpr ::std::uintptr_t kRva_get_TotalStarCount = 0xDCDA5C0u;
    static constexpr ::std::uintptr_t kRva_set_TotalStarCount = 0xDCDA5D0u;
    static constexpr ::std::uintptr_t kRva_get_RequiredStarCount = 0xDCDA5E0u;
    static constexpr ::std::uintptr_t kRva_set_RequiredStarCount = 0xDCDA5F0u;
    static constexpr ::std::uintptr_t kRva_get_FinishStarRequirement = 0xDCDA600u;
    static constexpr ::std::uintptr_t kRva_set_FinishStarRequirement = 0xDCDA610u;
    static constexpr ::std::uintptr_t kRva_get_Score = 0xDCDA620u;
    static constexpr ::std::uintptr_t kRva_set_Score = 0xDCDA630u;
    static constexpr ::std::uintptr_t kRva_get_IsTotalRecord = 0xDCDA640u;
    static constexpr ::std::uintptr_t kRva_set_IsTotalRecord = 0xDCDA650u;
    static constexpr ::std::uintptr_t kRva_get_IsEndlessMode = 0xDCDA660u;
    static constexpr ::std::uintptr_t kRva_set_IsEndlessMode = 0xDCDA670u;
    static constexpr ::std::uintptr_t kRva_get_EndlessNum = 0xDCDA680u;
    static constexpr ::std::uintptr_t kRva_set_EndlessNum = 0xDCDA690u;
    static constexpr ::std::uintptr_t kRva_get_EndlessNumUnit = 0xDCDA6A0u;
    static constexpr ::std::uintptr_t kRva_set_EndlessNumUnit = 0xDCDA6B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingFesGameSettleRecordItemViewModel_TypeDefinitionIndex = 86842u;
#pragma pack(push, 1)
class ChenLingFesGameSettleRecordItemViewModel : public ::Sofa::BaseViewModel {
public:
    ::System::String* m_Title_k_u_BackingField; // 0x20
    ::System::String* m_EndlessNumUnit_k_u_BackingField; // 0x28
    ::System::Int32 m_CurStarCount_k_u_BackingField; // 0x30
    ::System::Int32 m_EndlessNum_k_u_BackingField; // 0x34
    ::System::Int32 m_RequiredStarCount_k_u_BackingField; // 0x38
    ::System::Boolean m_IsTotalRecord_k_u_BackingField; // 0x3C
    ::System::Boolean m_IsEndlessMode_k_u_BackingField; // 0x3D
    ::System::Boolean m_FinishStarRequirement_k_u_BackingField; // 0x3E
    ::std::uint8_t _pad_0x3F[0x1];
    ::System::Int32 m_TotalStarCount_k_u_BackingField; // 0x40
    ::System::Int32 m_Score_k_u_BackingField; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDCD7980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLERECORDITEMVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLERECORDITEMVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Title = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Title { static constexpr ::std::uintptr_t rva = 0xDCDA580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Title"; using Fn = Fn_get_Title; };
    ::System::String* get_Title(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLERECORDITEMVIEWMODEL_GET_TITLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLERECORDITEMVIEWMODEL_GET_TITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Title = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Title { static constexpr ::std::uintptr_t rva = 0xDCDA590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Title"; using Fn = Fn_set_Title; };
    ::System::Void set_Title(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLERECORDITEMVIEWMODEL_SET_TITLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLERECORDITEMVIEWMODEL_SET_TITLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurStarCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurStarCount { static constexpr ::std::uintptr_t rva = 0xDCDA5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurStarCount"; using Fn = Fn_get_CurStarCount; };
    ::System::Int32 get_CurStarCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLERECORDITEMVIEWMODEL_GET_CURSTARCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLERECORDITEMVIEWMODEL_GET_CURSTARCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurStarCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_CurStarCount { static constexpr ::std::uintptr_t rva = 0xDCDA5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurStarCount"; using Fn = Fn_set_CurStarCount; };
    ::System::Void set_CurStarCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLERECORDITEMVIEWMODEL_SET_CURSTARCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLERECORDITEMVIEWMODEL_SET_CURSTARCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TotalStarCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalStarCount { static constexpr ::std::uintptr_t rva = 0xDCDA5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalStarCount"; using Fn = Fn_get_TotalStarCount; };
    ::System::Int32 get_TotalStarCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLERECORDITEMVIEWMODEL_GET_TOTALSTARCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLERECORDITEMVIEWMODEL_GET_TOTALSTARCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TotalStarCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_TotalStarCount { static constexpr ::std::uintptr_t rva = 0xDCDA5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TotalStarCount"; using Fn = Fn_set_TotalStarCount; };
    ::System::Void set_TotalStarCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLERECORDITEMVIEWMODEL_SET_TOTALSTARCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLERECORDITEMVIEWMODEL_SET_TOTALSTARCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RequiredStarCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RequiredStarCount { static constexpr ::std::uintptr_t rva = 0xDCDA5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RequiredStarCount"; using Fn = Fn_get_RequiredStarCount; };
    ::System::Int32 get_RequiredStarCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLERECORDITEMVIEWMODEL_GET_REQUIREDSTARCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLERECORDITEMVIEWMODEL_GET_REQUIREDSTARCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RequiredStarCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_RequiredStarCount { static constexpr ::std::uintptr_t rva = 0xDCDA5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RequiredStarCount"; using Fn = Fn_set_RequiredStarCount; };
    ::System::Void set_RequiredStarCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLERECORDITEMVIEWMODEL_SET_REQUIREDSTARCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLERECORDITEMVIEWMODEL_SET_REQUIREDSTARCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FinishStarRequirement = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinishStarRequirement { static constexpr ::std::uintptr_t rva = 0xDCDA600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinishStarRequirement"; using Fn = Fn_get_FinishStarRequirement; };
    ::System::Boolean get_FinishStarRequirement(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLERECORDITEMVIEWMODEL_GET_FINISHSTARREQUIREMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLERECORDITEMVIEWMODEL_GET_FINISHSTARREQUIREMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FinishStarRequirement = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_FinishStarRequirement { static constexpr ::std::uintptr_t rva = 0xDCDA610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FinishStarRequirement"; using Fn = Fn_set_FinishStarRequirement; };
    ::System::Void set_FinishStarRequirement(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLERECORDITEMVIEWMODEL_SET_FINISHSTARREQUIREMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLERECORDITEMVIEWMODEL_SET_FINISHSTARREQUIREMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Score = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Score { static constexpr ::std::uintptr_t rva = 0xDCDA620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Score"; using Fn = Fn_get_Score; };
    ::System::Int32 get_Score(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLERECORDITEMVIEWMODEL_GET_SCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLERECORDITEMVIEWMODEL_GET_SCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Score = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Score { static constexpr ::std::uintptr_t rva = 0xDCDA630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Score"; using Fn = Fn_set_Score; };
    ::System::Void set_Score(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLERECORDITEMVIEWMODEL_SET_SCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLERECORDITEMVIEWMODEL_SET_SCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsTotalRecord = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsTotalRecord { static constexpr ::std::uintptr_t rva = 0xDCDA640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsTotalRecord"; using Fn = Fn_get_IsTotalRecord; };
    ::System::Boolean get_IsTotalRecord(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLERECORDITEMVIEWMODEL_GET_ISTOTALRECORD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLERECORDITEMVIEWMODEL_GET_ISTOTALRECORD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsTotalRecord = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsTotalRecord { static constexpr ::std::uintptr_t rva = 0xDCDA650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsTotalRecord"; using Fn = Fn_set_IsTotalRecord; };
    ::System::Void set_IsTotalRecord(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLERECORDITEMVIEWMODEL_SET_ISTOTALRECORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLERECORDITEMVIEWMODEL_SET_ISTOTALRECORD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsEndlessMode = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEndlessMode { static constexpr ::std::uintptr_t rva = 0xDCDA660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEndlessMode"; using Fn = Fn_get_IsEndlessMode; };
    ::System::Boolean get_IsEndlessMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLERECORDITEMVIEWMODEL_GET_ISENDLESSMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLERECORDITEMVIEWMODEL_GET_ISENDLESSMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsEndlessMode = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsEndlessMode { static constexpr ::std::uintptr_t rva = 0xDCDA670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsEndlessMode"; using Fn = Fn_set_IsEndlessMode; };
    ::System::Void set_IsEndlessMode(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLERECORDITEMVIEWMODEL_SET_ISENDLESSMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLERECORDITEMVIEWMODEL_SET_ISENDLESSMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EndlessNum = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EndlessNum { static constexpr ::std::uintptr_t rva = 0xDCDA680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EndlessNum"; using Fn = Fn_get_EndlessNum; };
    ::System::Int32 get_EndlessNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLERECORDITEMVIEWMODEL_GET_ENDLESSNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLERECORDITEMVIEWMODEL_GET_ENDLESSNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EndlessNum = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_EndlessNum { static constexpr ::std::uintptr_t rva = 0xDCDA690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EndlessNum"; using Fn = Fn_set_EndlessNum; };
    ::System::Void set_EndlessNum(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLERECORDITEMVIEWMODEL_SET_ENDLESSNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLERECORDITEMVIEWMODEL_SET_ENDLESSNUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EndlessNumUnit = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EndlessNumUnit { static constexpr ::std::uintptr_t rva = 0xDCDA6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EndlessNumUnit"; using Fn = Fn_get_EndlessNumUnit; };
    ::System::String* get_EndlessNumUnit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLERECORDITEMVIEWMODEL_GET_ENDLESSNUMUNIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLERECORDITEMVIEWMODEL_GET_ENDLESSNUMUNIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EndlessNumUnit = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_EndlessNumUnit { static constexpr ::std::uintptr_t rva = 0xDCDA6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EndlessNumUnit"; using Fn = Fn_set_EndlessNumUnit; };
    ::System::Void set_EndlessNumUnit(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLERECORDITEMVIEWMODEL_SET_ENDLESSNUMUNIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLERECORDITEMVIEWMODEL_SET_ENDLESSNUMUNIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingFesGameSettleRecordItemViewModel) == 0x48, "ChenLingFesGameSettleRecordItemViewModel size mismatch");
static_assert(offsetof(ChenLingFesGameSettleRecordItemViewModel, m_Title_k_u_BackingField) == 0x20, "ChenLingFesGameSettleRecordItemViewModel.m_Title_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingFesGameSettleRecordItemViewModel, m_EndlessNumUnit_k_u_BackingField) == 0x28, "ChenLingFesGameSettleRecordItemViewModel.m_EndlessNumUnit_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingFesGameSettleRecordItemViewModel, m_CurStarCount_k_u_BackingField) == 0x30, "ChenLingFesGameSettleRecordItemViewModel.m_CurStarCount_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingFesGameSettleRecordItemViewModel, m_EndlessNum_k_u_BackingField) == 0x34, "ChenLingFesGameSettleRecordItemViewModel.m_EndlessNum_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingFesGameSettleRecordItemViewModel, m_RequiredStarCount_k_u_BackingField) == 0x38, "ChenLingFesGameSettleRecordItemViewModel.m_RequiredStarCount_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingFesGameSettleRecordItemViewModel, m_IsTotalRecord_k_u_BackingField) == 0x3C, "ChenLingFesGameSettleRecordItemViewModel.m_IsTotalRecord_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingFesGameSettleRecordItemViewModel, m_IsEndlessMode_k_u_BackingField) == 0x3D, "ChenLingFesGameSettleRecordItemViewModel.m_IsEndlessMode_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingFesGameSettleRecordItemViewModel, m_FinishStarRequirement_k_u_BackingField) == 0x3E, "ChenLingFesGameSettleRecordItemViewModel.m_FinishStarRequirement_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingFesGameSettleRecordItemViewModel, m_TotalStarCount_k_u_BackingField) == 0x40, "ChenLingFesGameSettleRecordItemViewModel.m_TotalStarCount_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingFesGameSettleRecordItemViewModel, m_Score_k_u_BackingField) == 0x44, "ChenLingFesGameSettleRecordItemViewModel.m_Score_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingFes
