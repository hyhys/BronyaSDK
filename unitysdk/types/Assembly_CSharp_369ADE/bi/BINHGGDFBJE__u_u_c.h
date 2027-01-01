#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BINHGGDFBJE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC56E430)
#define BINHGGDFBJE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xC56E470)
#define BINHGGDFBJE_U_U_C_GETNEEDDOWNLOADSIZEFORWHITELIST_B_23_0_OFFSET UNITYSDK_OFFSET(0xC56E480)
#define BINHGGDFBJE_U_U_C_GETNEEDDOWNLOADSIZEFORWHITELIST_B_23_1_OFFSET UNITYSDK_OFFSET(0xC56E4A0)
#define BINHGGDFBJE_U_U_C_GETNEEDDOWNLOADAUDIOSIZE_B_43_0_OFFSET UNITYSDK_OFFSET(0xC56E4C0)
#define BINHGGDFBJE_U_U_C_GETNEEDDOWNLOADVIDEOSIZE_B_44_0_OFFSET UNITYSDK_OFFSET(0xC56E4E0)
#define BINHGGDFBJE_U_U_C_SAVEVIDEOLIST_B_58_0_OFFSET UNITYSDK_OFFSET(0xC56E500)

namespace offsets {
struct BINHGGDFBJE__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62034u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x5AA50u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_23_1 = 0x5AA58u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_23_0 = 0x5AA60u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_43_0 = 0x5AA68u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_58_0 = 0x5AA70u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_44_0 = 0x5AA78u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC56E430u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC56E470u;
    static constexpr ::std::uintptr_t kRva_m_GetNeedDownloadSizeForWhiteList_b_u_23_0 = 0xC56E480u;
    static constexpr ::std::uintptr_t kRva_m_GetNeedDownloadSizeForWhiteList_b_u_23_1 = 0xC56E4A0u;
    static constexpr ::std::uintptr_t kRva_m_GetNeedDownloadAudioSize_b_u_43_0 = 0xC56E4C0u;
    static constexpr ::std::uintptr_t kRva_m_GetNeedDownloadVideoSize_b_u_44_0 = 0xC56E4E0u;
    static constexpr ::std::uintptr_t kRva_u_u_SaveVideoList_b_u_58_0 = 0xC56E500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BINHGGDFBJE__u_u_c_TypeDefinitionIndex = 62034u;
#pragma pack(push, 1)
class BINHGGDFBJE__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::BINHGGDFBJE__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::BINHGGDFBJE__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(BINHGGDFBJE__u_u_c_TypeDefinitionIndex, 0x5AA50u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_23_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BINHGGDFBJE__u_u_c_TypeDefinitionIndex, 0x5AA58u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_23_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BINHGGDFBJE__u_u_c_TypeDefinitionIndex, 0x5AA60u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_43_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BINHGGDFBJE__u_u_c_TypeDefinitionIndex, 0x5AA68u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_58_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BINHGGDFBJE__u_u_c_TypeDefinitionIndex, 0x5AA70u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_44_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BINHGGDFBJE__u_u_c_TypeDefinitionIndex, 0x5AA78u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC56E430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BINHGGDFBJE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BINHGGDFBJE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC56E470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BINHGGDFBJE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BINHGGDFBJE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetNeedDownloadSizeForWhiteList_b_u_23_0 = ::System::String* (*)(void*, ::RPG::Client::AudioBundleInfoItem*, const ::MethodInfo*);
    struct Hook_m_GetNeedDownloadSizeForWhiteList_b_u_23_0 { static constexpr ::std::uintptr_t rva = 0xC56E480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetNeedDownloadSizeForWhiteList>b__23_0"; using Fn = Fn_m_GetNeedDownloadSizeForWhiteList_b_u_23_0; };
    ::System::String* m_GetNeedDownloadSizeForWhiteList_b_u_23_0(::RPG::Client::AudioBundleInfoItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BINHGGDFBJE_U_U_C_GETNEEDDOWNLOADSIZEFORWHITELIST_B_23_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::Client::AudioBundleInfoItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BINHGGDFBJE_U_U_C_GETNEEDDOWNLOADSIZEFORWHITELIST_B_23_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetNeedDownloadSizeForWhiteList_b_u_23_1 = ::System::String* (*)(void*, ::RPG::Client::VideoBundleInfoItem*, const ::MethodInfo*);
    struct Hook_m_GetNeedDownloadSizeForWhiteList_b_u_23_1 { static constexpr ::std::uintptr_t rva = 0xC56E4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetNeedDownloadSizeForWhiteList>b__23_1"; using Fn = Fn_m_GetNeedDownloadSizeForWhiteList_b_u_23_1; };
    ::System::String* m_GetNeedDownloadSizeForWhiteList_b_u_23_1(::RPG::Client::VideoBundleInfoItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BINHGGDFBJE_U_U_C_GETNEEDDOWNLOADSIZEFORWHITELIST_B_23_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::Client::VideoBundleInfoItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BINHGGDFBJE_U_U_C_GETNEEDDOWNLOADSIZEFORWHITELIST_B_23_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetNeedDownloadAudioSize_b_u_43_0 = ::System::String* (*)(void*, ::RPG::Client::AudioBundleInfoItem*, const ::MethodInfo*);
    struct Hook_m_GetNeedDownloadAudioSize_b_u_43_0 { static constexpr ::std::uintptr_t rva = 0xC56E4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetNeedDownloadAudioSize>b__43_0"; using Fn = Fn_m_GetNeedDownloadAudioSize_b_u_43_0; };
    ::System::String* m_GetNeedDownloadAudioSize_b_u_43_0(::RPG::Client::AudioBundleInfoItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BINHGGDFBJE_U_U_C_GETNEEDDOWNLOADAUDIOSIZE_B_43_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::Client::AudioBundleInfoItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BINHGGDFBJE_U_U_C_GETNEEDDOWNLOADAUDIOSIZE_B_43_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetNeedDownloadVideoSize_b_u_44_0 = ::System::String* (*)(void*, ::RPG::Client::VideoBundleInfoItem*, const ::MethodInfo*);
    struct Hook_m_GetNeedDownloadVideoSize_b_u_44_0 { static constexpr ::std::uintptr_t rva = 0xC56E4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetNeedDownloadVideoSize>b__44_0"; using Fn = Fn_m_GetNeedDownloadVideoSize_b_u_44_0; };
    ::System::String* m_GetNeedDownloadVideoSize_b_u_44_0(::RPG::Client::VideoBundleInfoItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BINHGGDFBJE_U_U_C_GETNEEDDOWNLOADVIDEOSIZE_B_44_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::Client::VideoBundleInfoItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BINHGGDFBJE_U_U_C_GETNEEDDOWNLOADVIDEOSIZE_B_44_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_SaveVideoList_b_u_58_0 = ::System::String* (*)(void*, ::CHAANBOICNA*, const ::MethodInfo*);
    struct Hook_u_u_SaveVideoList_b_u_58_0 { static constexpr ::std::uintptr_t rva = 0xC56E500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SaveVideoList>b__58_0"; using Fn = Fn_u_u_SaveVideoList_b_u_58_0; };
    ::System::String* u_u_SaveVideoList_b_u_58_0(::CHAANBOICNA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BINHGGDFBJE_U_U_C_SAVEVIDEOLIST_B_58_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::CHAANBOICNA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BINHGGDFBJE_U_U_C_SAVEVIDEOLIST_B_58_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BINHGGDFBJE__u_u_c) == 0x10, "BINHGGDFBJE__u_u_c size mismatch");
UNITYSDK_DIAG_POP
