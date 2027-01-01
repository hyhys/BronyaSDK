#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ph/PhoneMessagePlayMode.h"

#define RPG_GAMECORE_PHONENOTICESHOWADAPTIVEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1093E0)
#define RPG_GAMECORE_PHONENOTICESHOWADAPTIVEINFO_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0xEC20)
#define RPG_GAMECORE_PHONENOTICESHOWADAPTIVEINFO_SET_GROUPID_OFFSET UNITYSDK_OFFSET(0xB540)
#define RPG_GAMECORE_PHONENOTICESHOWADAPTIVEINFO_GET_WITHNOTICE_OFFSET UNITYSDK_OFFSET(0x173A0)
#define RPG_GAMECORE_PHONENOTICESHOWADAPTIVEINFO_SET_WITHNOTICE_OFFSET UNITYSDK_OFFSET(0x1C4F0)
#define RPG_GAMECORE_PHONENOTICESHOWADAPTIVEINFO_GET_PLAYMODE_OFFSET UNITYSDK_OFFSET(0xB2E0)
#define RPG_GAMECORE_PHONENOTICESHOWADAPTIVEINFO_SET_PLAYMODE_OFFSET UNITYSDK_OFFSET(0xB2F0)
#define RPG_GAMECORE_PHONENOTICESHOWADAPTIVEINFO_GET_ENABLEUIDOF_OFFSET UNITYSDK_OFFSET(0x169B0)
#define RPG_GAMECORE_PHONENOTICESHOWADAPTIVEINFO_SET_ENABLEUIDOF_OFFSET UNITYSDK_OFFSET(0x169C0)

namespace RPG::GameCore {
namespace offsets {
struct PhoneNoticeShowAdaptiveInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54541u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GroupID = 0x0u;
    static constexpr ::std::size_t kField_m_WithNotice = 0x4u;
    static constexpr ::std::size_t kField_m_PlayMode = 0x8u;
    static constexpr ::std::size_t kField_m_EnableUIDOF = 0xCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1093E0u;
    static constexpr ::std::uintptr_t kRva_get_GroupID = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_set_GroupID = 0xB540u;
    static constexpr ::std::uintptr_t kRva_get_WithNotice = 0x173A0u;
    static constexpr ::std::uintptr_t kRva_set_WithNotice = 0x1C4F0u;
    static constexpr ::std::uintptr_t kRva_get_PlayMode = 0xB2E0u;
    static constexpr ::std::uintptr_t kRva_set_PlayMode = 0xB2F0u;
    static constexpr ::std::uintptr_t kRva_get_EnableUIDOF = 0x169B0u;
    static constexpr ::std::uintptr_t kRva_set_EnableUIDOF = 0x169C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PhoneNoticeShowAdaptiveInfo_TypeDefinitionIndex = 54541u;
#pragma pack(push, 1)
struct PhoneNoticeShowAdaptiveInfo {
    ::System::UInt32 m_GroupID; // 0x0
    ::System::Boolean m_WithNotice; // 0x4
    ::std::uint8_t _pad_0x5[0x3];
    ::RPG::GameCore::PhoneMessagePlayMode m_PlayMode; // 0x8
    ::System::Boolean m_EnableUIDOF; // 0xC
    ::std::uint8_t _tail_pad_0xD[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, ::RPG::GameCore::PhoneMessagePlayMode, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1093E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::Boolean a2, ::RPG::GameCore::PhoneMessagePlayMode a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PHONENOTICESHOWADAPTIVEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, ::RPG::GameCore::PhoneMessagePlayMode, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PHONENOTICESHOWADAPTIVEINFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_GroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupID { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupID"; using Fn = Fn_get_GroupID; };
    ::System::UInt32 get_GroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PHONENOTICESHOWADAPTIVEINFO_GET_GROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PHONENOTICESHOWADAPTIVEINFO_GET_GROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GroupID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_GroupID { static constexpr ::std::uintptr_t rva = 0xB540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GroupID"; using Fn = Fn_set_GroupID; };
    ::System::Void set_GroupID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PHONENOTICESHOWADAPTIVEINFO_SET_GROUPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PHONENOTICESHOWADAPTIVEINFO_SET_GROUPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_WithNotice = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_WithNotice { static constexpr ::std::uintptr_t rva = 0x173A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WithNotice"; using Fn = Fn_get_WithNotice; };
    ::System::Boolean get_WithNotice(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PHONENOTICESHOWADAPTIVEINFO_GET_WITHNOTICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PHONENOTICESHOWADAPTIVEINFO_GET_WITHNOTICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WithNotice = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_WithNotice { static constexpr ::std::uintptr_t rva = 0x1C4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WithNotice"; using Fn = Fn_set_WithNotice; };
    ::System::Void set_WithNotice(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PHONENOTICESHOWADAPTIVEINFO_SET_WITHNOTICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PHONENOTICESHOWADAPTIVEINFO_SET_WITHNOTICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlayMode = ::RPG::GameCore::PhoneMessagePlayMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayMode { static constexpr ::std::uintptr_t rva = 0xB2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayMode"; using Fn = Fn_get_PlayMode; };
    ::RPG::GameCore::PhoneMessagePlayMode get_PlayMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PHONENOTICESHOWADAPTIVEINFO_GET_PLAYMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PhoneMessagePlayMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PHONENOTICESHOWADAPTIVEINFO_GET_PLAYMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlayMode = ::System::Void (*)(void*, ::RPG::GameCore::PhoneMessagePlayMode, const ::MethodInfo*);
    struct Hook_set_PlayMode { static constexpr ::std::uintptr_t rva = 0xB2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlayMode"; using Fn = Fn_set_PlayMode; };
    ::System::Void set_PlayMode(::RPG::GameCore::PhoneMessagePlayMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PHONENOTICESHOWADAPTIVEINFO_SET_PLAYMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PhoneMessagePlayMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PHONENOTICESHOWADAPTIVEINFO_SET_PLAYMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EnableUIDOF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnableUIDOF { static constexpr ::std::uintptr_t rva = 0x169B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnableUIDOF"; using Fn = Fn_get_EnableUIDOF; };
    ::System::Boolean get_EnableUIDOF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PHONENOTICESHOWADAPTIVEINFO_GET_ENABLEUIDOF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PHONENOTICESHOWADAPTIVEINFO_GET_ENABLEUIDOF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EnableUIDOF = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_EnableUIDOF { static constexpr ::std::uintptr_t rva = 0x169C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnableUIDOF"; using Fn = Fn_set_EnableUIDOF; };
    ::System::Void set_EnableUIDOF(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PHONENOTICESHOWADAPTIVEINFO_SET_ENABLEUIDOF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PHONENOTICESHOWADAPTIVEINFO_SET_ENABLEUIDOF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PhoneNoticeShowAdaptiveInfo) == 0x10, "PhoneNoticeShowAdaptiveInfo size mismatch");
static_assert(offsetof(PhoneNoticeShowAdaptiveInfo, m_GroupID) == 0x0, "PhoneNoticeShowAdaptiveInfo.m_GroupID offset mismatch");
static_assert(offsetof(PhoneNoticeShowAdaptiveInfo, m_WithNotice) == 0x4, "PhoneNoticeShowAdaptiveInfo.m_WithNotice offset mismatch");
static_assert(offsetof(PhoneNoticeShowAdaptiveInfo, m_PlayMode) == 0x8, "PhoneNoticeShowAdaptiveInfo.m_PlayMode offset mismatch");
static_assert(offsetof(PhoneNoticeShowAdaptiveInfo, m_EnableUIDOF) == 0xC, "PhoneNoticeShowAdaptiveInfo.m_EnableUIDOF offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
