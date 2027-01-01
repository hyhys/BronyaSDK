#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_REWARDDISPLAYSORTCOMPARER_CTOR_OFFSET UNITYSDK_OFFSET(0xF32FA00)
#define RPG_CLIENT_REWARDDISPLAYSORTCOMPARER_LOADCOMPARECONFIG_OFFSET UNITYSDK_OFFSET(0xF32FA40)
#define RPG_CLIENT_REWARDDISPLAYSORTCOMPARER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF32FFC0)
#define RPG_CLIENT_REWARDDISPLAYSORTCOMPARER_COMPAREREWARDDISPLAY_OFFSET UNITYSDK_OFFSET(0xF330030)
#define RPG_CLIENT_REWARDDISPLAYSORTCOMPARER_COMPAREITEMDISPLAYMULTIDROP_OFFSET UNITYSDK_OFFSET(0xF330240)
#define RPG_CLIENT_REWARDDISPLAYSORTCOMPARER_COMPARESORTID_OFFSET UNITYSDK_OFFSET(0xF3300A0)
#define RPG_CLIENT_REWARDDISPLAYSORTCOMPARER_CLEARINSTANCE_OFFSET UNITYSDK_OFFSET(0xF330330)
#define RPG_CLIENT_REWARDDISPLAYSORTCOMPARER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xF3303F0)

namespace RPG::Client {
namespace offsets {
struct RewardDisplaySortComparer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68857u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RewardDisplaySortFilterGroups = 0x10u;
    static constexpr ::std::uint32_t kStatic_m_Instance = 0x6BBC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF32FA00u;
    static constexpr ::std::uintptr_t kRva_LoadCompareConfig = 0xF32FA40u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF32FFC0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_CompareRewardDisplay = 0xF330030u;
    static constexpr ::std::uintptr_t kRva_CompareItemDisplayMultiDrop = 0xF330240u;
    static constexpr ::std::uintptr_t kRva_CompareSortID = 0xF3300A0u;
    static constexpr ::std::uintptr_t kRva_ClearInstance = 0xF330330u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0xF3303F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RewardDisplaySortComparer_TypeDefinitionIndex = 68857u;
#pragma pack(push, 1)
class RewardDisplaySortComparer : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::RewardDisplaySortComparer__u_u_c;
    ::Il2CppList<::KJKBPJMOEJD*>* m_RewardDisplaySortFilterGroups; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::RewardDisplaySortComparer** StaticGet_m_Instance() noexcept {
        return reinterpret_cast<::RPG::Client::RewardDisplaySortComparer**>(::Il2CppClass::GetStaticFieldFromIndex(RewardDisplaySortComparer_TypeDefinitionIndex, 0x6BBC0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF32FA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REWARDDISPLAYSORTCOMPARER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REWARDDISPLAYSORTCOMPARER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LoadCompareConfig = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LoadCompareConfig { static constexpr ::std::uintptr_t rva = 0xF32FA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadCompareConfig"; using Fn = Fn_LoadCompareConfig; };
    ::System::Void LoadCompareConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REWARDDISPLAYSORTCOMPARER_LOADCOMPARECONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REWARDDISPLAYSORTCOMPARER_LOADCOMPARECONFIG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF32FFC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REWARDDISPLAYSORTCOMPARER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REWARDDISPLAYSORTCOMPARER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_CompareRewardDisplay = ::System::Int32 (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CompareRewardDisplay { static constexpr ::std::uintptr_t rva = 0xF330030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CompareRewardDisplay"; using Fn = Fn_CompareRewardDisplay; };
    ::System::Int32 CompareRewardDisplay(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REWARDDISPLAYSORTCOMPARER_COMPAREREWARDDISPLAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REWARDDISPLAYSORTCOMPARER_COMPAREREWARDDISPLAY_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CompareItemDisplayMultiDrop = ::System::Int32 (*)(void*, ::RPG::Client::ItemDisplayData*, ::RPG::Client::ItemDisplayData*, const ::MethodInfo*);
    struct Hook_CompareItemDisplayMultiDrop { static constexpr ::std::uintptr_t rva = 0xF330240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CompareItemDisplayMultiDrop"; using Fn = Fn_CompareItemDisplayMultiDrop; };
    ::System::Int32 CompareItemDisplayMultiDrop(::RPG::Client::ItemDisplayData* a1, ::RPG::Client::ItemDisplayData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REWARDDISPLAYSORTCOMPARER_COMPAREITEMDISPLAYMULTIDROP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::ItemDisplayData*, ::RPG::Client::ItemDisplayData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REWARDDISPLAYSORTCOMPARER_COMPAREITEMDISPLAYMULTIDROP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CompareSortID = ::System::Int32 (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CompareSortID { static constexpr ::std::uintptr_t rva = 0xF3300A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CompareSortID"; using Fn = Fn_CompareSortID; };
    ::System::Int32 CompareSortID(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REWARDDISPLAYSORTCOMPARER_COMPARESORTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REWARDDISPLAYSORTCOMPARER_COMPARESORTID_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ClearInstance = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ClearInstance { static constexpr ::std::uintptr_t rva = 0xF330330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearInstance"; using Fn = Fn_ClearInstance; };
    static ::System::Void ClearInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REWARDDISPLAYSORTCOMPARER_CLEARINSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REWARDDISPLAYSORTCOMPARER_CLEARINSTANCE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Instance = ::RPG::Client::RewardDisplaySortComparer* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0xF3303F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::RPG::Client::RewardDisplaySortComparer* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REWARDDISPLAYSORTCOMPARER_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RewardDisplaySortComparer* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REWARDDISPLAYSORTCOMPARER_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RewardDisplaySortComparer) == 0x18, "RewardDisplaySortComparer size mismatch");
static_assert(offsetof(RewardDisplaySortComparer, m_RewardDisplaySortFilterGroups) == 0x10, "RewardDisplaySortComparer.m_RewardDisplaySortFilterGroups offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
