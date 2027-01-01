#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ac/ActivityPanelData.h"

#define RPG_CLIENT_HIGHLEVELCOMPANIONMISSIONACTIVITYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE6FB870)
#define RPG_CLIENT_HIGHLEVELCOMPANIONMISSIONACTIVITYDATA_ISEXTRACONDSATISFY_OFFSET UNITYSDK_OFFSET(0xE6FB890)

namespace RPG::Client {
namespace offsets {
struct HighLevelCompanionMissionActivityData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64211u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Asked = 0xA0u;
    static constexpr ::std::size_t kField_CompanionMissionID = 0xA4u;
    static constexpr ::std::size_t kField_m_CurLastMissionID = 0xA8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE6FB870u;
    static constexpr ::std::uintptr_t kRva_IsExtraCondSatisfy = 0xE6FB890u;
    static constexpr int kSlot_IsExtraCondSatisfy = 25;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HighLevelCompanionMissionActivityData_TypeDefinitionIndex = 64211u;
#pragma pack(push, 1)
class HighLevelCompanionMissionActivityData : public ::RPG::Client::ActivityPanelData {
public:
    ::System::Boolean m_Asked; // 0xA0
    ::std::uint8_t _pad_0xA1[0x3];
    ::System::UInt32 CompanionMissionID; // 0xA4
    ::System::UInt32 m_CurLastMissionID; // 0xA8
    ::std::uint8_t _tail_pad_0xAC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE6FB870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HIGHLEVELCOMPANIONMISSIONACTIVITYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HIGHLEVELCOMPANIONMISSIONACTIVITYDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsExtraCondSatisfy = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsExtraCondSatisfy { static constexpr ::std::uintptr_t rva = 0xE6FB890u; static constexpr int slot = 25; static constexpr ::std::string_view name = "IsExtraCondSatisfy"; using Fn = Fn_IsExtraCondSatisfy; };
    ::System::Boolean IsExtraCondSatisfy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HIGHLEVELCOMPANIONMISSIONACTIVITYDATA_ISEXTRACONDSATISFY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HIGHLEVELCOMPANIONMISSIONACTIVITYDATA_ISEXTRACONDSATISFY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsExtraCondSatisfy() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HighLevelCompanionMissionActivityData) == 0xB0, "HighLevelCompanionMissionActivityData size mismatch");
static_assert(offsetof(HighLevelCompanionMissionActivityData, m_Asked) == 0xA0, "HighLevelCompanionMissionActivityData.m_Asked offset mismatch");
static_assert(offsetof(HighLevelCompanionMissionActivityData, CompanionMissionID) == 0xA4, "HighLevelCompanionMissionActivityData.CompanionMissionID offset mismatch");
static_assert(offsetof(HighLevelCompanionMissionActivityData, m_CurLastMissionID) == 0xA8, "HighLevelCompanionMissionActivityData.m_CurLastMissionID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
