#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_HANDBOOKMODULE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE6DA490)
#define RPG_CLIENT_HANDBOOKMODULE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE6DA4C0)
#define RPG_CLIENT_HANDBOOKMODULE_U_U_C_GENERATECHAPTERDATA_B_8_0_OFFSET UNITYSDK_OFFSET(0xE6DA4D0)
#define RPG_CLIENT_HANDBOOKMODULE_U_U_C_GETSORTEDMAINPATHLIST_B_11_0_OFFSET UNITYSDK_OFFSET(0xE6DA520)
#define RPG_CLIENT_HANDBOOKMODULE_U_U_C_GETSORTEDSUBPATHLIST_B_12_0_OFFSET UNITYSDK_OFFSET(0xE6DA780)
#define RPG_CLIENT_HANDBOOKMODULE_U_U_C_GETSHOWROGUEDATALIST_B_116_0_OFFSET UNITYSDK_OFFSET(0xE6DA7C0)
#define RPG_CLIENT_HANDBOOKMODULE_U_U_C_GOTOTOGUIDEROGUEDLC_B_117_0_OFFSET UNITYSDK_OFFSET(0xE6DA9C0)
#define RPG_CLIENT_HANDBOOKMODULE_U_U_C_GOTOTOGUIDEROGUENOUS_B_118_0_OFFSET UNITYSDK_OFFSET(0xE6DAA20)

namespace RPG::Client {
namespace offsets {
struct HandbookModule__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68746u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_118_0 = 0x27580u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_116_0 = 0x27588u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_117_0 = 0x27590u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_12_0 = 0x27598u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_8_0 = 0x275A0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x275A8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_11_0 = 0x275B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE6DA490u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE6DA4C0u;
    static constexpr ::std::uintptr_t kRva_m_GenerateChapterData_b_u_8_0 = 0xE6DA4D0u;
    static constexpr ::std::uintptr_t kRva_m_GetSortedMainPathList_b_u_11_0 = 0xE6DA520u;
    static constexpr ::std::uintptr_t kRva_m_GetSortedSubPathList_b_u_12_0 = 0xE6DA780u;
    static constexpr ::std::uintptr_t kRva_m_GetShowRogueDataList_b_u_116_0 = 0xE6DA7C0u;
    static constexpr ::std::uintptr_t kRva_m_GotoToGuideRogueDLC_b_u_117_0 = 0xE6DA9C0u;
    static constexpr ::std::uintptr_t kRva_m_GotoToGuideRogueNous_b_u_118_0 = 0xE6DAA20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HandbookModule__u_u_c_TypeDefinitionIndex = 68746u;
#pragma pack(push, 1)
class HandbookModule__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_118_0() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(HandbookModule__u_u_c_TypeDefinitionIndex, 0x27580u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_116_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HandbookModule__u_u_c_TypeDefinitionIndex, 0x27588u));
    }
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_117_0() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(HandbookModule__u_u_c_TypeDefinitionIndex, 0x27590u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_12_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HandbookModule__u_u_c_TypeDefinitionIndex, 0x27598u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_8_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HandbookModule__u_u_c_TypeDefinitionIndex, 0x275A0u));
    }
    [[nodiscard]] static ::RPG::Client::HandbookModule__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::HandbookModule__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(HandbookModule__u_u_c_TypeDefinitionIndex, 0x275A8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_11_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HandbookModule__u_u_c_TypeDefinitionIndex, 0x275B0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE6DA490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE6DA4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GenerateChapterData_b_u_8_0 = ::System::Int32 (*)(void*, ::RPG::Client::HandbookChapterData*, ::RPG::Client::HandbookChapterData*, const ::MethodInfo*);
    struct Hook_m_GenerateChapterData_b_u_8_0 { static constexpr ::std::uintptr_t rva = 0xE6DA4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GenerateChapterData>b__8_0"; using Fn = Fn_m_GenerateChapterData_b_u_8_0; };
    ::System::Int32 m_GenerateChapterData_b_u_8_0(::RPG::Client::HandbookChapterData* a1, ::RPG::Client::HandbookChapterData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_U_U_C_GENERATECHAPTERDATA_B_8_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::HandbookChapterData*, ::RPG::Client::HandbookChapterData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_U_U_C_GENERATECHAPTERDATA_B_8_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetSortedMainPathList_b_u_11_0 = ::System::Int32 (*)(void*, ::RPG::Client::MissionChronicleMainPathData*, ::RPG::Client::MissionChronicleMainPathData*, const ::MethodInfo*);
    struct Hook_m_GetSortedMainPathList_b_u_11_0 { static constexpr ::std::uintptr_t rva = 0xE6DA520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetSortedMainPathList>b__11_0"; using Fn = Fn_m_GetSortedMainPathList_b_u_11_0; };
    ::System::Int32 m_GetSortedMainPathList_b_u_11_0(::RPG::Client::MissionChronicleMainPathData* a1, ::RPG::Client::MissionChronicleMainPathData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_U_U_C_GETSORTEDMAINPATHLIST_B_11_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::MissionChronicleMainPathData*, ::RPG::Client::MissionChronicleMainPathData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_U_U_C_GETSORTEDMAINPATHLIST_B_11_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetSortedSubPathList_b_u_12_0 = ::System::Int32 (*)(void*, ::RPG::Client::MissionChronicleSubPathData*, ::RPG::Client::MissionChronicleSubPathData*, const ::MethodInfo*);
    struct Hook_m_GetSortedSubPathList_b_u_12_0 { static constexpr ::std::uintptr_t rva = 0xE6DA780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetSortedSubPathList>b__12_0"; using Fn = Fn_m_GetSortedSubPathList_b_u_12_0; };
    ::System::Int32 m_GetSortedSubPathList_b_u_12_0(::RPG::Client::MissionChronicleSubPathData* a1, ::RPG::Client::MissionChronicleSubPathData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_U_U_C_GETSORTEDSUBPATHLIST_B_12_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::MissionChronicleSubPathData*, ::RPG::Client::MissionChronicleSubPathData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_U_U_C_GETSORTEDSUBPATHLIST_B_12_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetShowRogueDataList_b_u_116_0 = ::System::Int32 (*)(void*, ::RPG::Client::HandbookRogueData*, ::RPG::Client::HandbookRogueData*, const ::MethodInfo*);
    struct Hook_m_GetShowRogueDataList_b_u_116_0 { static constexpr ::std::uintptr_t rva = 0xE6DA7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetShowRogueDataList>b__116_0"; using Fn = Fn_m_GetShowRogueDataList_b_u_116_0; };
    ::System::Int32 m_GetShowRogueDataList_b_u_116_0(::RPG::Client::HandbookRogueData* a1, ::RPG::Client::HandbookRogueData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_U_U_C_GETSHOWROGUEDATALIST_B_116_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::HandbookRogueData*, ::RPG::Client::HandbookRogueData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_U_U_C_GETSHOWROGUEDATALIST_B_116_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GotoToGuideRogueDLC_b_u_117_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_GotoToGuideRogueDLC_b_u_117_0 { static constexpr ::std::uintptr_t rva = 0xE6DA9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GotoToGuideRogueDLC>b__117_0"; using Fn = Fn_m_GotoToGuideRogueDLC_b_u_117_0; };
    ::System::Void m_GotoToGuideRogueDLC_b_u_117_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_U_U_C_GOTOTOGUIDEROGUEDLC_B_117_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_U_U_C_GOTOTOGUIDEROGUEDLC_B_117_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GotoToGuideRogueNous_b_u_118_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_GotoToGuideRogueNous_b_u_118_0 { static constexpr ::std::uintptr_t rva = 0xE6DAA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GotoToGuideRogueNous>b__118_0"; using Fn = Fn_m_GotoToGuideRogueNous_b_u_118_0; };
    ::System::Void m_GotoToGuideRogueNous_b_u_118_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_U_U_C_GOTOTOGUIDEROGUENOUS_B_118_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_U_U_C_GOTOTOGUIDEROGUENOUS_B_118_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HandbookModule__u_u_c) == 0x10, "HandbookModule__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
