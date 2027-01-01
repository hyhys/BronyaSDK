#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ha/HandbookMissionChronicleState.h"

#define RPG_CLIENT_HANDBOOKMISSIONCHRONICLESTATECONVERTER_CTOR_OFFSET UNITYSDK_OFFSET(0xE6CE1E0)
#define RPG_CLIENT_HANDBOOKMISSIONCHRONICLESTATECONVERTER_SETMAINPATH_OFFSET UNITYSDK_OFFSET(0xE6CE270)
#define RPG_CLIENT_HANDBOOKMISSIONCHRONICLESTATECONVERTER_CONVERT_OFFSET UNITYSDK_OFFSET(0xE6CE730)
#define RPG_CLIENT_HANDBOOKMISSIONCHRONICLESTATECONVERTER_GETMAINPATHSTATE_OFFSET UNITYSDK_OFFSET(0xE6CED70)
#define RPG_CLIENT_HANDBOOKMISSIONCHRONICLESTATECONVERTER_GETSUBITEMSTATE_OFFSET UNITYSDK_OFFSET(0xE6CEDB0)
#define RPG_CLIENT_HANDBOOKMISSIONCHRONICLESTATECONVERTER_CONVERTMAINPATHSTATE_OFFSET UNITYSDK_OFFSET(0xE6CE780)
#define RPG_CLIENT_HANDBOOKMISSIONCHRONICLESTATECONVERTER_CONVERTSUBDISPLAYDATASTATE_OFFSET UNITYSDK_OFFSET(0xE6CEA90)
#define RPG_CLIENT_HANDBOOKMISSIONCHRONICLESTATECONVERTER_ISEARLYACCESSCANUNLOCK_OFFSET UNITYSDK_OFFSET(0xE6CEF60)
#define RPG_CLIENT_HANDBOOKMISSIONCHRONICLESTATECONVERTER_CONVERTMAINPATHSTATE_B_5_0_OFFSET UNITYSDK_OFFSET(0xE6CF1B0)

namespace RPG::Client {
namespace offsets {
struct HandbookMissionChronicleStateConverter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68743u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MainPath = 0x10u;
    static constexpr ::std::size_t kField_m_SubPathStateDict = 0x18u;
    static constexpr ::std::size_t kField_m_SortedDisplayDataList = 0x20u;
    static constexpr ::std::size_t kField_m_MainPathState = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE6CE1E0u;
    static constexpr ::std::uintptr_t kRva_SetMainPath = 0xE6CE270u;
    static constexpr ::std::uintptr_t kRva_Convert = 0xE6CE730u;
    static constexpr ::std::uintptr_t kRva_GetMainPathState = 0xE6CED70u;
    static constexpr ::std::uintptr_t kRva_GetSubItemState = 0xE6CEDB0u;
    static constexpr ::std::uintptr_t kRva_m_ConvertMainPathState = 0xE6CE780u;
    static constexpr ::std::uintptr_t kRva_m_ConvertSubDisplayDataState = 0xE6CEA90u;
    static constexpr ::std::uintptr_t kRva_m_IsEarlyAccessCanUnlock = 0xE6CEF60u;
    static constexpr ::std::uintptr_t kRva_u_u_ConvertMainPathState_b_u_5_0 = 0xE6CF1B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HandbookMissionChronicleStateConverter_TypeDefinitionIndex = 68743u;
#pragma pack(push, 1)
class HandbookMissionChronicleStateConverter : public ::Il2CppObject {
public:
    ::RPG::Client::MissionChronicleMainPathData* m_MainPath; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::HandbookMissionChronicleState>* m_SubPathStateDict; // 0x18
    ::Il2CppList<::RPG::Client::HandbookChronicleDisplayData*>* m_SortedDisplayDataList; // 0x20
    ::RPG::Client::HandbookMissionChronicleState m_MainPathState; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE6CE1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMISSIONCHRONICLESTATECONVERTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMISSIONCHRONICLESTATECONVERTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetMainPath = ::System::Void (*)(void*, ::RPG::Client::MissionChronicleMainPathData*, const ::MethodInfo*);
    struct Hook_SetMainPath { static constexpr ::std::uintptr_t rva = 0xE6CE270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMainPath"; using Fn = Fn_SetMainPath; };
    ::System::Void SetMainPath(::RPG::Client::MissionChronicleMainPathData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMISSIONCHRONICLESTATECONVERTER_SETMAINPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MissionChronicleMainPathData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMISSIONCHRONICLESTATECONVERTER_SETMAINPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Convert = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Convert { static constexpr ::std::uintptr_t rva = 0xE6CE730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Convert"; using Fn = Fn_Convert; };
    ::System::Void Convert(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMISSIONCHRONICLESTATECONVERTER_CONVERT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMISSIONCHRONICLESTATECONVERTER_CONVERT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMainPathState = ::RPG::Client::HandbookMissionChronicleState (*)(void*, const ::MethodInfo*);
    struct Hook_GetMainPathState { static constexpr ::std::uintptr_t rva = 0xE6CED70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMainPathState"; using Fn = Fn_GetMainPathState; };
    ::RPG::Client::HandbookMissionChronicleState GetMainPathState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMISSIONCHRONICLESTATECONVERTER_GETMAINPATHSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::HandbookMissionChronicleState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMISSIONCHRONICLESTATECONVERTER_GETMAINPATHSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSubItemState = ::RPG::Client::HandbookMissionChronicleState (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetSubItemState { static constexpr ::std::uintptr_t rva = 0xE6CEDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSubItemState"; using Fn = Fn_GetSubItemState; };
    ::RPG::Client::HandbookMissionChronicleState GetSubItemState(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMISSIONCHRONICLESTATECONVERTER_GETSUBITEMSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::HandbookMissionChronicleState (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMISSIONCHRONICLESTATECONVERTER_GETSUBITEMSTATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ConvertMainPathState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ConvertMainPathState { static constexpr ::std::uintptr_t rva = 0xE6CE780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ConvertMainPathState"; using Fn = Fn_m_ConvertMainPathState; };
    ::System::Void m_ConvertMainPathState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMISSIONCHRONICLESTATECONVERTER_CONVERTMAINPATHSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMISSIONCHRONICLESTATECONVERTER_CONVERTMAINPATHSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ConvertSubDisplayDataState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ConvertSubDisplayDataState { static constexpr ::std::uintptr_t rva = 0xE6CEA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ConvertSubDisplayDataState"; using Fn = Fn_m_ConvertSubDisplayDataState; };
    ::System::Void m_ConvertSubDisplayDataState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMISSIONCHRONICLESTATECONVERTER_CONVERTSUBDISPLAYDATASTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMISSIONCHRONICLESTATECONVERTER_CONVERTSUBDISPLAYDATASTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsEarlyAccessCanUnlock = ::System::Boolean (*)(void*, ::RPG::Client::HandbookChronicleDisplayData*, const ::MethodInfo*);
    struct Hook_m_IsEarlyAccessCanUnlock { static constexpr ::std::uintptr_t rva = 0xE6CEF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsEarlyAccessCanUnlock"; using Fn = Fn_m_IsEarlyAccessCanUnlock; };
    ::System::Boolean m_IsEarlyAccessCanUnlock(::RPG::Client::HandbookChronicleDisplayData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMISSIONCHRONICLESTATECONVERTER_ISEARLYACCESSCANUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::HandbookChronicleDisplayData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMISSIONCHRONICLESTATECONVERTER_ISEARLYACCESSCANUNLOCK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ConvertMainPathState_b_u_5_0 = ::System::Boolean (*)(void*, ::RPG::Client::HandbookChronicleDisplayData*, const ::MethodInfo*);
    struct Hook_u_u_ConvertMainPathState_b_u_5_0 { static constexpr ::std::uintptr_t rva = 0xE6CF1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ConvertMainPathState>b__5_0"; using Fn = Fn_u_u_ConvertMainPathState_b_u_5_0; };
    ::System::Boolean u_u_ConvertMainPathState_b_u_5_0(::RPG::Client::HandbookChronicleDisplayData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMISSIONCHRONICLESTATECONVERTER_CONVERTMAINPATHSTATE_B_5_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::HandbookChronicleDisplayData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMISSIONCHRONICLESTATECONVERTER_CONVERTMAINPATHSTATE_B_5_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HandbookMissionChronicleStateConverter) == 0x30, "HandbookMissionChronicleStateConverter size mismatch");
static_assert(offsetof(HandbookMissionChronicleStateConverter, m_MainPath) == 0x10, "HandbookMissionChronicleStateConverter.m_MainPath offset mismatch");
static_assert(offsetof(HandbookMissionChronicleStateConverter, m_SubPathStateDict) == 0x18, "HandbookMissionChronicleStateConverter.m_SubPathStateDict offset mismatch");
static_assert(offsetof(HandbookMissionChronicleStateConverter, m_SortedDisplayDataList) == 0x20, "HandbookMissionChronicleStateConverter.m_SortedDisplayDataList offset mismatch");
static_assert(offsetof(HandbookMissionChronicleStateConverter, m_MainPathState) == 0x28, "HandbookMissionChronicleStateConverter.m_MainPathState offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
