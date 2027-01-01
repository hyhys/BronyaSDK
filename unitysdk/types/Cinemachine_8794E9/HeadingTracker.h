#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CINEMACHINE_UTILITY_HEADINGTRACKER_CTOR_OFFSET UNITYSDK_OFFSET(0x17DEFC50)
#define CINEMACHINE_UTILITY_HEADINGTRACKER_GET_FILTERSIZE_OFFSET UNITYSDK_OFFSET(0x17DEFD20)
#define CINEMACHINE_UTILITY_HEADINGTRACKER_CLEARHISTORY_OFFSET UNITYSDK_OFFSET(0x17DEFCF0)
#define CINEMACHINE_UTILITY_HEADINGTRACKER_DECAY_OFFSET UNITYSDK_OFFSET(0x17DEFD40)
#define CINEMACHINE_UTILITY_HEADINGTRACKER_ADD_OFFSET UNITYSDK_OFFSET(0x17DEFD50)
#define CINEMACHINE_UTILITY_HEADINGTRACKER_POPBOTTOM_OFFSET UNITYSDK_OFFSET(0x17DEFF90)
#define CINEMACHINE_UTILITY_HEADINGTRACKER_DECAYHISTORY_OFFSET UNITYSDK_OFFSET(0x17DF0130)
#define CINEMACHINE_UTILITY_HEADINGTRACKER_GETRELIABLEHEADING_OFFSET UNITYSDK_OFFSET(0x17DF0240)

namespace Cinemachine::Utility {
namespace offsets {
struct HeadingTracker_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41482u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_mHistory = 0x10u;
    static constexpr ::std::size_t kField_mWeightSum = 0x18u;
    static constexpr ::std::size_t kField_mBottom = 0x1Cu;
    static constexpr ::std::size_t kField_mLastGoodHeading = 0x20u;
    static constexpr ::std::size_t kField_mHeadingSum = 0x2Cu;
    static constexpr ::std::size_t kField_mWeightTime = 0x38u;
    static constexpr ::std::size_t kField_mCount = 0x3Cu;
    static constexpr ::std::size_t kField_mTop = 0x40u;
    static constexpr ::std::uint32_t kStatic_mDecayExponent = 0x640u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17DEFC50u;
    static constexpr ::std::uintptr_t kRva_get_FilterSize = 0x17DEFD20u;
    static constexpr ::std::uintptr_t kRva_ClearHistory = 0x17DEFCF0u;
    static constexpr ::std::uintptr_t kRva_Decay = 0x17DEFD40u;
    static constexpr ::std::uintptr_t kRva_Add = 0x17DEFD50u;
    static constexpr ::std::uintptr_t kRva_PopBottom = 0x17DEFF90u;
    static constexpr ::std::uintptr_t kRva_DecayHistory = 0x17DF0130u;
    static constexpr ::std::uintptr_t kRva_GetReliableHeading = 0x17DF0240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HeadingTracker_TypeDefinitionIndex = 41482u;
#pragma pack(push, 1)
class HeadingTracker : public ::Il2CppObject {
public:
    using Item = ::Cinemachine::Utility::HeadingTracker__Item;
    ::Il2CppArray<::Cinemachine::Utility::HeadingTracker__Item>* mHistory; // 0x10
    ::System::Single mWeightSum; // 0x18
    ::System::Int32 mBottom; // 0x1C
    ::UnityEngine::Vector3 mLastGoodHeading; // 0x20
    ::UnityEngine::Vector3 mHeadingSum; // 0x2C
    ::System::Single mWeightTime; // 0x38
    ::System::Int32 mCount; // 0x3C
    ::System::Int32 mTop; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Single* StaticGet_mDecayExponent() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(HeadingTracker_TypeDefinitionIndex, 0x640u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17DEFC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_UTILITY_HEADINGTRACKER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_UTILITY_HEADINGTRACKER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FilterSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FilterSize { static constexpr ::std::uintptr_t rva = 0x17DEFD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FilterSize"; using Fn = Fn_get_FilterSize; };
    ::System::Int32 get_FilterSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_UTILITY_HEADINGTRACKER_GET_FILTERSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_UTILITY_HEADINGTRACKER_GET_FILTERSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearHistory = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearHistory { static constexpr ::std::uintptr_t rva = 0x17DEFCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearHistory"; using Fn = Fn_ClearHistory; };
    ::System::Void ClearHistory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_UTILITY_HEADINGTRACKER_CLEARHISTORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_UTILITY_HEADINGTRACKER_CLEARHISTORY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Decay = ::System::Single (*)(::System::Single, const ::MethodInfo*);
    struct Hook_Decay { static constexpr ::std::uintptr_t rva = 0x17DEFD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Decay"; using Fn = Fn_Decay; };
    static ::System::Single Decay(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_UTILITY_HEADINGTRACKER_DECAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_UTILITY_HEADINGTRACKER_DECAY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Add = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_Add { static constexpr ::std::uintptr_t rva = 0x17DEFD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Add"; using Fn = Fn_Add; };
    ::System::Void Add(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_UTILITY_HEADINGTRACKER_ADD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_UTILITY_HEADINGTRACKER_ADD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PopBottom = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PopBottom { static constexpr ::std::uintptr_t rva = 0x17DEFF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PopBottom"; using Fn = Fn_PopBottom; };
    ::System::Void PopBottom(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_UTILITY_HEADINGTRACKER_POPBOTTOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_UTILITY_HEADINGTRACKER_POPBOTTOM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DecayHistory = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DecayHistory { static constexpr ::std::uintptr_t rva = 0x17DF0130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DecayHistory"; using Fn = Fn_DecayHistory; };
    ::System::Void DecayHistory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_UTILITY_HEADINGTRACKER_DECAYHISTORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_UTILITY_HEADINGTRACKER_DECAYHISTORY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetReliableHeading = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_GetReliableHeading { static constexpr ::std::uintptr_t rva = 0x17DF0240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetReliableHeading"; using Fn = Fn_GetReliableHeading; };
    ::UnityEngine::Vector3 GetReliableHeading(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_UTILITY_HEADINGTRACKER_GETRELIABLEHEADING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_UTILITY_HEADINGTRACKER_GETRELIABLEHEADING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HeadingTracker) == 0x48, "HeadingTracker size mismatch");
static_assert(offsetof(HeadingTracker, mHistory) == 0x10, "HeadingTracker.mHistory offset mismatch");
static_assert(offsetof(HeadingTracker, mWeightSum) == 0x18, "HeadingTracker.mWeightSum offset mismatch");
static_assert(offsetof(HeadingTracker, mBottom) == 0x1C, "HeadingTracker.mBottom offset mismatch");
static_assert(offsetof(HeadingTracker, mLastGoodHeading) == 0x20, "HeadingTracker.mLastGoodHeading offset mismatch");
static_assert(offsetof(HeadingTracker, mHeadingSum) == 0x2C, "HeadingTracker.mHeadingSum offset mismatch");
static_assert(offsetof(HeadingTracker, mWeightTime) == 0x38, "HeadingTracker.mWeightTime offset mismatch");
static_assert(offsetof(HeadingTracker, mCount) == 0x3C, "HeadingTracker.mCount offset mismatch");
static_assert(offsetof(HeadingTracker, mTop) == 0x40, "HeadingTracker.mTop offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine::Utility
