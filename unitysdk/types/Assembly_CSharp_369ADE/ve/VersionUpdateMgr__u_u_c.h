#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_VERSIONUPDATEMGR_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xF8FADF0)
#define RPG_CLIENT_VERSIONUPDATEMGR_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xF8FAE30)
#define RPG_CLIENT_VERSIONUPDATEMGR_U_U_C_GETDOWNLOADSIZE_B_7_0_OFFSET UNITYSDK_OFFSET(0xF8FAE40)
#define RPG_CLIENT_VERSIONUPDATEMGR_U_U_C_GETDOWNLOADSIZE_B_7_1_OFFSET UNITYSDK_OFFSET(0xF8FAF40)
#define RPG_CLIENT_VERSIONUPDATEMGR_U_U_C_CALCBLOCKHPATCHDOWNLOADINFOS_B_8_0_OFFSET UNITYSDK_OFFSET(0xF8FB040)
#define RPG_CLIENT_VERSIONUPDATEMGR_U_U_C_CALCBLOCKHPATCHDOWNLOADINFOSCORE_B_9_0_OFFSET UNITYSDK_OFFSET(0xF8FB050)
#define RPG_CLIENT_VERSIONUPDATEMGR_U_U_C_CALCBLOCKHPATCHDOWNLOADINFOSCORE_B_9_4_OFFSET UNITYSDK_OFFSET(0xF8FB150)
#define RPG_CLIENT_VERSIONUPDATEMGR_U_U_C_CALCBLOCKHPATCHDOWNLOADINFOSCORE_B_9_1_OFFSET UNITYSDK_OFFSET(0xF8FB1A0)
#define RPG_CLIENT_VERSIONUPDATEMGR_U_U_C_GETPREDOWNLOADSIZE_B_19_0_OFFSET UNITYSDK_OFFSET(0xF8FB2A0)
#define RPG_CLIENT_VERSIONUPDATEMGR_U_U_C_GETPREDOWNLOADSIZE_B_19_1_OFFSET UNITYSDK_OFFSET(0xF8FB3A0)
#define RPG_CLIENT_VERSIONUPDATEMGR_U_U_C_CALCAUDIOHPATCHDOWNLOADINFOS_B_21_0_OFFSET UNITYSDK_OFFSET(0xF8FB4A0)
#define RPG_CLIENT_VERSIONUPDATEMGR_U_U_C_CALCAUDIOHPATCHDOWNLOADINFOSCORE_B_23_0_OFFSET UNITYSDK_OFFSET(0xF8FB4B0)
#define RPG_CLIENT_VERSIONUPDATEMGR_U_U_C_CALCAUDIOHPATCHDOWNLOADINFOSCORE_B_23_1_OFFSET UNITYSDK_OFFSET(0xF8FB5B0)

namespace RPG::Client {
namespace offsets {
struct VersionUpdateMgr__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63825u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_9_0 = 0x48330u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_7_1 = 0x48338u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_23_1 = 0x48340u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_23_0 = 0x48348u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_7_0 = 0x48350u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x48358u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_8_0 = 0x48360u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_19_0 = 0x48368u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_9_4 = 0x48370u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_9_1 = 0x48378u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_19_1 = 0x48380u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_21_0 = 0x48388u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF8FADF0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF8FAE30u;
    static constexpr ::std::uintptr_t kRva_u_u_GetDownloadSize_b_u_7_0 = 0xF8FAE40u;
    static constexpr ::std::uintptr_t kRva_u_u_GetDownloadSize_b_u_7_1 = 0xF8FAF40u;
    static constexpr ::std::uintptr_t kRva_u_u_CalcBlockHPatchDownloadInfos_b_u_8_0 = 0xF8FB040u;
    static constexpr ::std::uintptr_t kRva_u_u_CalcBlockHPatchDownloadInfosCore_b_u_9_0 = 0xF8FB050u;
    static constexpr ::std::uintptr_t kRva_u_u_CalcBlockHPatchDownloadInfosCore_b_u_9_4 = 0xF8FB150u;
    static constexpr ::std::uintptr_t kRva_u_u_CalcBlockHPatchDownloadInfosCore_b_u_9_1 = 0xF8FB1A0u;
    static constexpr ::std::uintptr_t kRva_m_GetPreDownloadSize_b_u_19_0 = 0xF8FB2A0u;
    static constexpr ::std::uintptr_t kRva_m_GetPreDownloadSize_b_u_19_1 = 0xF8FB3A0u;
    static constexpr ::std::uintptr_t kRva_u_u_CalcAudioHPatchDownloadInfos_b_u_21_0 = 0xF8FB4A0u;
    static constexpr ::std::uintptr_t kRva_u_u_CalcAudioHPatchDownloadInfosCore_b_u_23_0 = 0xF8FB4B0u;
    static constexpr ::std::uintptr_t kRva_u_u_CalcAudioHPatchDownloadInfosCore_b_u_23_1 = 0xF8FB5B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VersionUpdateMgr__u_u_c_TypeDefinitionIndex = 63825u;
#pragma pack(push, 1)
class VersionUpdateMgr__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_9_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(VersionUpdateMgr__u_u_c_TypeDefinitionIndex, 0x48330u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_7_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(VersionUpdateMgr__u_u_c_TypeDefinitionIndex, 0x48338u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_23_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(VersionUpdateMgr__u_u_c_TypeDefinitionIndex, 0x48340u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_23_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(VersionUpdateMgr__u_u_c_TypeDefinitionIndex, 0x48348u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_7_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(VersionUpdateMgr__u_u_c_TypeDefinitionIndex, 0x48350u));
    }
    [[nodiscard]] static ::RPG::Client::VersionUpdateMgr__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::VersionUpdateMgr__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(VersionUpdateMgr__u_u_c_TypeDefinitionIndex, 0x48358u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_8_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(VersionUpdateMgr__u_u_c_TypeDefinitionIndex, 0x48360u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_19_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(VersionUpdateMgr__u_u_c_TypeDefinitionIndex, 0x48368u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_9_4() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(VersionUpdateMgr__u_u_c_TypeDefinitionIndex, 0x48370u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_9_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(VersionUpdateMgr__u_u_c_TypeDefinitionIndex, 0x48378u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_19_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(VersionUpdateMgr__u_u_c_TypeDefinitionIndex, 0x48380u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_21_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(VersionUpdateMgr__u_u_c_TypeDefinitionIndex, 0x48388u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF8FADF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSIONUPDATEMGR_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSIONUPDATEMGR_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF8FAE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSIONUPDATEMGR_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSIONUPDATEMGR_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_GetDownloadSize_b_u_7_0 = ::System::Int64 (*)(void*, ::HGDELEAHIJO*, const ::MethodInfo*);
    struct Hook_u_u_GetDownloadSize_b_u_7_0 { static constexpr ::std::uintptr_t rva = 0xF8FAE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetDownloadSize>b__7_0"; using Fn = Fn_u_u_GetDownloadSize_b_u_7_0; };
    ::System::Int64 u_u_GetDownloadSize_b_u_7_0(::HGDELEAHIJO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSIONUPDATEMGR_U_U_C_GETDOWNLOADSIZE_B_7_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, ::HGDELEAHIJO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSIONUPDATEMGR_U_U_C_GETDOWNLOADSIZE_B_7_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_GetDownloadSize_b_u_7_1 = ::System::Int64 (*)(void*, ::HGDELEAHIJO*, const ::MethodInfo*);
    struct Hook_u_u_GetDownloadSize_b_u_7_1 { static constexpr ::std::uintptr_t rva = 0xF8FAF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetDownloadSize>b__7_1"; using Fn = Fn_u_u_GetDownloadSize_b_u_7_1; };
    ::System::Int64 u_u_GetDownloadSize_b_u_7_1(::HGDELEAHIJO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSIONUPDATEMGR_U_U_C_GETDOWNLOADSIZE_B_7_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, ::HGDELEAHIJO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSIONUPDATEMGR_U_U_C_GETDOWNLOADSIZE_B_7_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_CalcBlockHPatchDownloadInfos_b_u_8_0 = ::System::Boolean (*)(void*, ::HGDELEAHIJO*, const ::MethodInfo*);
    struct Hook_u_u_CalcBlockHPatchDownloadInfos_b_u_8_0 { static constexpr ::std::uintptr_t rva = 0xF8FB040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CalcBlockHPatchDownloadInfos>b__8_0"; using Fn = Fn_u_u_CalcBlockHPatchDownloadInfos_b_u_8_0; };
    ::System::Boolean u_u_CalcBlockHPatchDownloadInfos_b_u_8_0(::HGDELEAHIJO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSIONUPDATEMGR_U_U_C_CALCBLOCKHPATCHDOWNLOADINFOS_B_8_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HGDELEAHIJO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSIONUPDATEMGR_U_U_C_CALCBLOCKHPATCHDOWNLOADINFOS_B_8_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_CalcBlockHPatchDownloadInfosCore_b_u_9_0 = ::System::Int64 (*)(void*, ::HGDELEAHIJO*, const ::MethodInfo*);
    struct Hook_u_u_CalcBlockHPatchDownloadInfosCore_b_u_9_0 { static constexpr ::std::uintptr_t rva = 0xF8FB050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CalcBlockHPatchDownloadInfosCore>b__9_0"; using Fn = Fn_u_u_CalcBlockHPatchDownloadInfosCore_b_u_9_0; };
    ::System::Int64 u_u_CalcBlockHPatchDownloadInfosCore_b_u_9_0(::HGDELEAHIJO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSIONUPDATEMGR_U_U_C_CALCBLOCKHPATCHDOWNLOADINFOSCORE_B_9_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, ::HGDELEAHIJO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSIONUPDATEMGR_U_U_C_CALCBLOCKHPATCHDOWNLOADINFOSCORE_B_9_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_CalcBlockHPatchDownloadInfosCore_b_u_9_4 = ::System::Int64 (*)(void*, ::HPPGIADOJBF*, const ::MethodInfo*);
    struct Hook_u_u_CalcBlockHPatchDownloadInfosCore_b_u_9_4 { static constexpr ::std::uintptr_t rva = 0xF8FB150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CalcBlockHPatchDownloadInfosCore>b__9_4"; using Fn = Fn_u_u_CalcBlockHPatchDownloadInfosCore_b_u_9_4; };
    ::System::Int64 u_u_CalcBlockHPatchDownloadInfosCore_b_u_9_4(::HPPGIADOJBF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSIONUPDATEMGR_U_U_C_CALCBLOCKHPATCHDOWNLOADINFOSCORE_B_9_4_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, ::HPPGIADOJBF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSIONUPDATEMGR_U_U_C_CALCBLOCKHPATCHDOWNLOADINFOSCORE_B_9_4_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_CalcBlockHPatchDownloadInfosCore_b_u_9_1 = ::System::Int64 (*)(void*, ::HGDELEAHIJO*, const ::MethodInfo*);
    struct Hook_u_u_CalcBlockHPatchDownloadInfosCore_b_u_9_1 { static constexpr ::std::uintptr_t rva = 0xF8FB1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CalcBlockHPatchDownloadInfosCore>b__9_1"; using Fn = Fn_u_u_CalcBlockHPatchDownloadInfosCore_b_u_9_1; };
    ::System::Int64 u_u_CalcBlockHPatchDownloadInfosCore_b_u_9_1(::HGDELEAHIJO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSIONUPDATEMGR_U_U_C_CALCBLOCKHPATCHDOWNLOADINFOSCORE_B_9_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, ::HGDELEAHIJO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSIONUPDATEMGR_U_U_C_CALCBLOCKHPATCHDOWNLOADINFOSCORE_B_9_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetPreDownloadSize_b_u_19_0 = ::System::Int64 (*)(void*, ::HGDELEAHIJO*, const ::MethodInfo*);
    struct Hook_m_GetPreDownloadSize_b_u_19_0 { static constexpr ::std::uintptr_t rva = 0xF8FB2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetPreDownloadSize>b__19_0"; using Fn = Fn_m_GetPreDownloadSize_b_u_19_0; };
    ::System::Int64 m_GetPreDownloadSize_b_u_19_0(::HGDELEAHIJO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSIONUPDATEMGR_U_U_C_GETPREDOWNLOADSIZE_B_19_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, ::HGDELEAHIJO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSIONUPDATEMGR_U_U_C_GETPREDOWNLOADSIZE_B_19_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetPreDownloadSize_b_u_19_1 = ::System::Int64 (*)(void*, ::HGDELEAHIJO*, const ::MethodInfo*);
    struct Hook_m_GetPreDownloadSize_b_u_19_1 { static constexpr ::std::uintptr_t rva = 0xF8FB3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetPreDownloadSize>b__19_1"; using Fn = Fn_m_GetPreDownloadSize_b_u_19_1; };
    ::System::Int64 m_GetPreDownloadSize_b_u_19_1(::HGDELEAHIJO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSIONUPDATEMGR_U_U_C_GETPREDOWNLOADSIZE_B_19_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, ::HGDELEAHIJO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSIONUPDATEMGR_U_U_C_GETPREDOWNLOADSIZE_B_19_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_CalcAudioHPatchDownloadInfos_b_u_21_0 = ::System::Boolean (*)(void*, ::HGDELEAHIJO*, const ::MethodInfo*);
    struct Hook_u_u_CalcAudioHPatchDownloadInfos_b_u_21_0 { static constexpr ::std::uintptr_t rva = 0xF8FB4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CalcAudioHPatchDownloadInfos>b__21_0"; using Fn = Fn_u_u_CalcAudioHPatchDownloadInfos_b_u_21_0; };
    ::System::Boolean u_u_CalcAudioHPatchDownloadInfos_b_u_21_0(::HGDELEAHIJO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSIONUPDATEMGR_U_U_C_CALCAUDIOHPATCHDOWNLOADINFOS_B_21_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HGDELEAHIJO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSIONUPDATEMGR_U_U_C_CALCAUDIOHPATCHDOWNLOADINFOS_B_21_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_CalcAudioHPatchDownloadInfosCore_b_u_23_0 = ::System::Int64 (*)(void*, ::HGDELEAHIJO*, const ::MethodInfo*);
    struct Hook_u_u_CalcAudioHPatchDownloadInfosCore_b_u_23_0 { static constexpr ::std::uintptr_t rva = 0xF8FB4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CalcAudioHPatchDownloadInfosCore>b__23_0"; using Fn = Fn_u_u_CalcAudioHPatchDownloadInfosCore_b_u_23_0; };
    ::System::Int64 u_u_CalcAudioHPatchDownloadInfosCore_b_u_23_0(::HGDELEAHIJO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSIONUPDATEMGR_U_U_C_CALCAUDIOHPATCHDOWNLOADINFOSCORE_B_23_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, ::HGDELEAHIJO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSIONUPDATEMGR_U_U_C_CALCAUDIOHPATCHDOWNLOADINFOSCORE_B_23_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_CalcAudioHPatchDownloadInfosCore_b_u_23_1 = ::System::Int64 (*)(void*, ::HGDELEAHIJO*, const ::MethodInfo*);
    struct Hook_u_u_CalcAudioHPatchDownloadInfosCore_b_u_23_1 { static constexpr ::std::uintptr_t rva = 0xF8FB5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CalcAudioHPatchDownloadInfosCore>b__23_1"; using Fn = Fn_u_u_CalcAudioHPatchDownloadInfosCore_b_u_23_1; };
    ::System::Int64 u_u_CalcAudioHPatchDownloadInfosCore_b_u_23_1(::HGDELEAHIJO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSIONUPDATEMGR_U_U_C_CALCAUDIOHPATCHDOWNLOADINFOSCORE_B_23_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, ::HGDELEAHIJO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSIONUPDATEMGR_U_U_C_CALCAUDIOHPATCHDOWNLOADINFOSCORE_B_23_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VersionUpdateMgr__u_u_c) == 0x10, "VersionUpdateMgr__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
