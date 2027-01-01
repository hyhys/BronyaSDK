#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREPORTCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xEA6DF90)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREPORTCONTROL_GET_CONTENT_OFFSET UNITYSDK_OFFSET(0xEA6D700)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREPORTCONTROL_SET_CONTENT_OFFSET UNITYSDK_OFFSET(0xEA6D740)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREPORTCONTROL_JFAKEMMEMHJ_OFFSET UNITYSDK_OFFSET(0xEA6D930)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREPORTCONTROL_MOIOMPLMGPF_OFFSET UNITYSDK_OFFSET(0xEA6D7C0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREPORTCONTROL_NGFOFBKDCGD_OFFSET UNITYSDK_OFFSET(0xEA6DCB0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREPORTCONTROL_NINHECHEHCN_OFFSET UNITYSDK_OFFSET(0xEA6DF30)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftReportControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84709u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CLNCDHNFJOC = 0x18u;
    static constexpr ::std::size_t kField_m_CmtList = 0x20u;
    static constexpr ::std::size_t kField_m_Image = 0x28u;
    static constexpr ::std::size_t kField_m_Content = 0x30u;
    static constexpr ::std::size_t kField_m_LikeCount = 0x38u;
    static constexpr ::std::size_t kField_m_CmtCount = 0x40u;
    static constexpr ::std::size_t kField_m_BtnLike = 0x48u;
    static constexpr ::std::size_t kField_m_BtnClose = 0x50u;
    static constexpr ::std::size_t kField_GLJKCIFADHM = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA6DF90u;
    static constexpr ::std::uintptr_t kRva_get_Content = 0xEA6D700u;
    static constexpr ::std::uintptr_t kRva_set_Content = 0xEA6D740u;
    static constexpr ::std::uintptr_t kRva_JFAKEMMEMHJ = 0xEA6D930u;
    static constexpr ::std::uintptr_t kRva_MOIOMPLMGPF = 0xEA6D7C0u;
    static constexpr ::std::uintptr_t kRva_NGFOFBKDCGD = 0xEA6DCB0u;
    static constexpr ::std::uintptr_t kRva_NINHECHEHCN = 0xEA6DF30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftReportControl_TypeDefinitionIndex = 84709u;
#pragma pack(push, 1)
class MechCraftReportControl : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_c_u_DisplayClass12_0 = ::RPG::Client::MechCraft::View::MechCraftReportControl__u_u_c_u_DisplayClass12_0;
    using u_u_c_u_DisplayClass14_0 = ::RPG::Client::MechCraft::View::MechCraftReportControl__u_u_c_u_DisplayClass14_0;
    ::MBLEHDIHIBG* CLNCDHNFJOC; // 0x18
    ::RPG::Client::StaticListView* m_CmtList; // 0x20
    ::UnityEngine::UI::Image* m_Image; // 0x28
    ::RPG::Client::LocalizedText* m_Content; // 0x30
    ::RPG::Client::LocalizedText* m_LikeCount; // 0x38
    ::RPG::Client::LocalizedText* m_CmtCount; // 0x40
    ::RPG::Client::AnimatorButton* m_BtnLike; // 0x48
    ::RPG::Client::AnimatorButton* m_BtnClose; // 0x50
    ::System::IDisposable* GLJKCIFADHM; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA6DF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREPORTCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREPORTCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Content = ::MBLEHDIHIBG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Content { static constexpr ::std::uintptr_t rva = 0xEA6D700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Content"; using Fn = Fn_get_Content; };
    ::MBLEHDIHIBG* get_Content(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREPORTCONTROL_GET_CONTENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MBLEHDIHIBG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREPORTCONTROL_GET_CONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Content = ::System::Void (*)(void*, ::MBLEHDIHIBG*, const ::MethodInfo*);
    struct Hook_set_Content { static constexpr ::std::uintptr_t rva = 0xEA6D740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Content"; using Fn = Fn_set_Content; };
    ::System::Void set_Content(::MBLEHDIHIBG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREPORTCONTROL_SET_CONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MBLEHDIHIBG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREPORTCONTROL_SET_CONTENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JFAKEMMEMHJ = ::System::Void (*)(void*, ::MBLEHDIHIBG*, const ::MethodInfo*);
    struct Hook_JFAKEMMEMHJ { static constexpr ::std::uintptr_t rva = 0xEA6D930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFAKEMMEMHJ"; using Fn = Fn_JFAKEMMEMHJ; };
    ::System::Void JFAKEMMEMHJ(::MBLEHDIHIBG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREPORTCONTROL_JFAKEMMEMHJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MBLEHDIHIBG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREPORTCONTROL_JFAKEMMEMHJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MOIOMPLMGPF = ::System::Void (*)(void*, ::MBLEHDIHIBG*, const ::MethodInfo*);
    struct Hook_MOIOMPLMGPF { static constexpr ::std::uintptr_t rva = 0xEA6D7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOIOMPLMGPF"; using Fn = Fn_MOIOMPLMGPF; };
    ::System::Void MOIOMPLMGPF(::MBLEHDIHIBG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREPORTCONTROL_MOIOMPLMGPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MBLEHDIHIBG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREPORTCONTROL_MOIOMPLMGPF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NGFOFBKDCGD = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NGFOFBKDCGD { static constexpr ::std::uintptr_t rva = 0xEA6DCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGFOFBKDCGD"; using Fn = Fn_NGFOFBKDCGD; };
    ::System::Void NGFOFBKDCGD(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREPORTCONTROL_NGFOFBKDCGD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREPORTCONTROL_NGFOFBKDCGD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NINHECHEHCN = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NINHECHEHCN { static constexpr ::std::uintptr_t rva = 0xEA6DF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NINHECHEHCN"; using Fn = Fn_NINHECHEHCN; };
    ::System::Void NINHECHEHCN(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREPORTCONTROL_NINHECHEHCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREPORTCONTROL_NINHECHEHCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftReportControl) == 0x60, "MechCraftReportControl size mismatch");
static_assert(offsetof(MechCraftReportControl, CLNCDHNFJOC) == 0x18, "MechCraftReportControl.CLNCDHNFJOC offset mismatch");
static_assert(offsetof(MechCraftReportControl, m_CmtList) == 0x20, "MechCraftReportControl.m_CmtList offset mismatch");
static_assert(offsetof(MechCraftReportControl, m_Image) == 0x28, "MechCraftReportControl.m_Image offset mismatch");
static_assert(offsetof(MechCraftReportControl, m_Content) == 0x30, "MechCraftReportControl.m_Content offset mismatch");
static_assert(offsetof(MechCraftReportControl, m_LikeCount) == 0x38, "MechCraftReportControl.m_LikeCount offset mismatch");
static_assert(offsetof(MechCraftReportControl, m_CmtCount) == 0x40, "MechCraftReportControl.m_CmtCount offset mismatch");
static_assert(offsetof(MechCraftReportControl, m_BtnLike) == 0x48, "MechCraftReportControl.m_BtnLike offset mismatch");
static_assert(offsetof(MechCraftReportControl, m_BtnClose) == 0x50, "MechCraftReportControl.m_BtnClose offset mismatch");
static_assert(offsetof(MechCraftReportControl, GLJKCIFADHM) == 0x58, "MechCraftReportControl.GLJKCIFADHM offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
