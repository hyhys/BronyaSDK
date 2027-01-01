#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define BIMCEEABCEI_CTOR_OFFSET UNITYSDK_OFFSET(0xC560210)
#define BIMCEEABCEI_GET_TRACKID_OFFSET UNITYSDK_OFFSET(0xC5600F0)
#define BIMCEEABCEI_SET_TRACKID_OFFSET UNITYSDK_OFFSET(0xC560100)
#define BIMCEEABCEI_GET_NAME_OFFSET UNITYSDK_OFFSET(0xC560110)
#define BIMCEEABCEI_SET_NAME_OFFSET UNITYSDK_OFFSET(0xC560120)
#define BIMCEEABCEI_GET_LITTLEGAMECONFIGPATH_OFFSET UNITYSDK_OFFSET(0xC560130)
#define BIMCEEABCEI_SET_LITTLEGAMECONFIGPATH_OFFSET UNITYSDK_OFFSET(0xC560140)
#define BIMCEEABCEI_GET_MINIMAPPATH_OFFSET UNITYSDK_OFFSET(0xC560150)
#define BIMCEEABCEI_SET_MINIMAPPATH_OFFSET UNITYSDK_OFFSET(0xC560160)
#define BIMCEEABCEI_GET_DARKMINIMAPPATH_OFFSET UNITYSDK_OFFSET(0xC560170)
#define BIMCEEABCEI_SET_DARKMINIMAPPATH_OFFSET UNITYSDK_OFFSET(0xC560180)
#define BIMCEEABCEI_GET_TOTALLAP_OFFSET UNITYSDK_OFFSET(0xC560190)
#define BIMCEEABCEI_SET_TOTALLAP_OFFSET UNITYSDK_OFFSET(0xC5601A0)
#define BIMCEEABCEI_GET_RECORDDRIVERNAME_OFFSET UNITYSDK_OFFSET(0xC5601B0)
#define BIMCEEABCEI_SET_RECORDDRIVERNAME_OFFSET UNITYSDK_OFFSET(0xC5601C0)
#define BIMCEEABCEI_GET_RECORDDRIVERICONPATH_OFFSET UNITYSDK_OFFSET(0xC5601D0)
#define BIMCEEABCEI_SET_RECORDDRIVERICONPATH_OFFSET UNITYSDK_OFFSET(0xC5601E0)
#define BIMCEEABCEI_GET_RECORDTIME_OFFSET UNITYSDK_OFFSET(0xC5601F0)
#define BIMCEEABCEI_SET_RECORDTIME_OFFSET UNITYSDK_OFFSET(0xC560200)

namespace offsets {
struct BIMCEEABCEI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87124u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RecordDriverIconPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_MinimapPath_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_DarkMiniMapPath_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_LittleGameConfigPath_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_RecordDriverName_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_TotalLap_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_TrackID_k_u_BackingField = 0x54u;
    static constexpr ::std::size_t kField_m_RecordTime_k_u_BackingField = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC560210u;
    static constexpr ::std::uintptr_t kRva_get_TrackID = 0xC5600F0u;
    static constexpr ::std::uintptr_t kRva_set_TrackID = 0xC560100u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xC560110u;
    static constexpr ::std::uintptr_t kRva_set_Name = 0xC560120u;
    static constexpr ::std::uintptr_t kRva_get_LittleGameConfigPath = 0xC560130u;
    static constexpr ::std::uintptr_t kRva_set_LittleGameConfigPath = 0xC560140u;
    static constexpr ::std::uintptr_t kRva_get_MinimapPath = 0xC560150u;
    static constexpr ::std::uintptr_t kRva_set_MinimapPath = 0xC560160u;
    static constexpr ::std::uintptr_t kRva_get_DarkMiniMapPath = 0xC560170u;
    static constexpr ::std::uintptr_t kRva_set_DarkMiniMapPath = 0xC560180u;
    static constexpr ::std::uintptr_t kRva_get_TotalLap = 0xC560190u;
    static constexpr ::std::uintptr_t kRva_set_TotalLap = 0xC5601A0u;
    static constexpr ::std::uintptr_t kRva_get_RecordDriverName = 0xC5601B0u;
    static constexpr ::std::uintptr_t kRva_set_RecordDriverName = 0xC5601C0u;
    static constexpr ::std::uintptr_t kRva_get_RecordDriverIconPath = 0xC5601D0u;
    static constexpr ::std::uintptr_t kRva_set_RecordDriverIconPath = 0xC5601E0u;
    static constexpr ::std::uintptr_t kRva_get_RecordTime = 0xC5601F0u;
    static constexpr ::std::uintptr_t kRva_set_RecordTime = 0xC560200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BIMCEEABCEI_TypeDefinitionIndex = 87124u;
#pragma pack(push, 1)
class BIMCEEABCEI : public ::Il2CppObject {
public:
    ::System::String* m_RecordDriverIconPath_k_u_BackingField; // 0x10
    ::System::String* m_MinimapPath_k_u_BackingField; // 0x18
    ::System::String* m_DarkMiniMapPath_k_u_BackingField; // 0x20
    ::System::String* m_LittleGameConfigPath_k_u_BackingField; // 0x28
    ::RPG::Client::TextID m_Name_k_u_BackingField; // 0x30
    ::RPG::Client::TextID m_RecordDriverName_k_u_BackingField; // 0x40
    ::System::UInt32 m_TotalLap_k_u_BackingField; // 0x50
    ::System::UInt32 m_TrackID_k_u_BackingField; // 0x54
    ::System::Single m_RecordTime_k_u_BackingField; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC560210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIMCEEABCEI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIMCEEABCEI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TrackID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TrackID { static constexpr ::std::uintptr_t rva = 0xC5600F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TrackID"; using Fn = Fn_get_TrackID; };
    ::System::UInt32 get_TrackID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIMCEEABCEI_GET_TRACKID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIMCEEABCEI_GET_TRACKID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TrackID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TrackID { static constexpr ::std::uintptr_t rva = 0xC560100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TrackID"; using Fn = Fn_set_TrackID; };
    ::System::Void set_TrackID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIMCEEABCEI_SET_TRACKID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIMCEEABCEI_SET_TRACKID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xC560110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIMCEEABCEI_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIMCEEABCEI_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0xC560120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIMCEEABCEI_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIMCEEABCEI_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LittleGameConfigPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LittleGameConfigPath { static constexpr ::std::uintptr_t rva = 0xC560130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LittleGameConfigPath"; using Fn = Fn_get_LittleGameConfigPath; };
    ::System::String* get_LittleGameConfigPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIMCEEABCEI_GET_LITTLEGAMECONFIGPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIMCEEABCEI_GET_LITTLEGAMECONFIGPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LittleGameConfigPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_LittleGameConfigPath { static constexpr ::std::uintptr_t rva = 0xC560140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LittleGameConfigPath"; using Fn = Fn_set_LittleGameConfigPath; };
    ::System::Void set_LittleGameConfigPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIMCEEABCEI_SET_LITTLEGAMECONFIGPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIMCEEABCEI_SET_LITTLEGAMECONFIGPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MinimapPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MinimapPath { static constexpr ::std::uintptr_t rva = 0xC560150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MinimapPath"; using Fn = Fn_get_MinimapPath; };
    ::System::String* get_MinimapPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIMCEEABCEI_GET_MINIMAPPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIMCEEABCEI_GET_MINIMAPPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MinimapPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_MinimapPath { static constexpr ::std::uintptr_t rva = 0xC560160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MinimapPath"; using Fn = Fn_set_MinimapPath; };
    ::System::Void set_MinimapPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIMCEEABCEI_SET_MINIMAPPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIMCEEABCEI_SET_MINIMAPPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DarkMiniMapPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DarkMiniMapPath { static constexpr ::std::uintptr_t rva = 0xC560170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DarkMiniMapPath"; using Fn = Fn_get_DarkMiniMapPath; };
    ::System::String* get_DarkMiniMapPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIMCEEABCEI_GET_DARKMINIMAPPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIMCEEABCEI_GET_DARKMINIMAPPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DarkMiniMapPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_DarkMiniMapPath { static constexpr ::std::uintptr_t rva = 0xC560180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DarkMiniMapPath"; using Fn = Fn_set_DarkMiniMapPath; };
    ::System::Void set_DarkMiniMapPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIMCEEABCEI_SET_DARKMINIMAPPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIMCEEABCEI_SET_DARKMINIMAPPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TotalLap = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalLap { static constexpr ::std::uintptr_t rva = 0xC560190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalLap"; using Fn = Fn_get_TotalLap; };
    ::System::UInt32 get_TotalLap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIMCEEABCEI_GET_TOTALLAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIMCEEABCEI_GET_TOTALLAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TotalLap = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TotalLap { static constexpr ::std::uintptr_t rva = 0xC5601A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TotalLap"; using Fn = Fn_set_TotalLap; };
    ::System::Void set_TotalLap(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIMCEEABCEI_SET_TOTALLAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIMCEEABCEI_SET_TOTALLAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RecordDriverName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecordDriverName { static constexpr ::std::uintptr_t rva = 0xC5601B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RecordDriverName"; using Fn = Fn_get_RecordDriverName; };
    ::RPG::Client::TextID get_RecordDriverName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIMCEEABCEI_GET_RECORDDRIVERNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIMCEEABCEI_GET_RECORDDRIVERNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RecordDriverName = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_RecordDriverName { static constexpr ::std::uintptr_t rva = 0xC5601C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RecordDriverName"; using Fn = Fn_set_RecordDriverName; };
    ::System::Void set_RecordDriverName(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIMCEEABCEI_SET_RECORDDRIVERNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIMCEEABCEI_SET_RECORDDRIVERNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RecordDriverIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecordDriverIconPath { static constexpr ::std::uintptr_t rva = 0xC5601D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RecordDriverIconPath"; using Fn = Fn_get_RecordDriverIconPath; };
    ::System::String* get_RecordDriverIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIMCEEABCEI_GET_RECORDDRIVERICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIMCEEABCEI_GET_RECORDDRIVERICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RecordDriverIconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_RecordDriverIconPath { static constexpr ::std::uintptr_t rva = 0xC5601E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RecordDriverIconPath"; using Fn = Fn_set_RecordDriverIconPath; };
    ::System::Void set_RecordDriverIconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIMCEEABCEI_SET_RECORDDRIVERICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIMCEEABCEI_SET_RECORDDRIVERICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RecordTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecordTime { static constexpr ::std::uintptr_t rva = 0xC5601F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RecordTime"; using Fn = Fn_get_RecordTime; };
    ::System::Single get_RecordTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIMCEEABCEI_GET_RECORDTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIMCEEABCEI_GET_RECORDTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RecordTime = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_RecordTime { static constexpr ::std::uintptr_t rva = 0xC560200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RecordTime"; using Fn = Fn_set_RecordTime; };
    ::System::Void set_RecordTime(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIMCEEABCEI_SET_RECORDTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIMCEEABCEI_SET_RECORDTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BIMCEEABCEI) == 0x60, "BIMCEEABCEI size mismatch");
static_assert(offsetof(BIMCEEABCEI, m_RecordDriverIconPath_k_u_BackingField) == 0x10, "BIMCEEABCEI.m_RecordDriverIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(BIMCEEABCEI, m_MinimapPath_k_u_BackingField) == 0x18, "BIMCEEABCEI.m_MinimapPath_k_u_BackingField offset mismatch");
static_assert(offsetof(BIMCEEABCEI, m_DarkMiniMapPath_k_u_BackingField) == 0x20, "BIMCEEABCEI.m_DarkMiniMapPath_k_u_BackingField offset mismatch");
static_assert(offsetof(BIMCEEABCEI, m_LittleGameConfigPath_k_u_BackingField) == 0x28, "BIMCEEABCEI.m_LittleGameConfigPath_k_u_BackingField offset mismatch");
static_assert(offsetof(BIMCEEABCEI, m_Name_k_u_BackingField) == 0x30, "BIMCEEABCEI.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(BIMCEEABCEI, m_RecordDriverName_k_u_BackingField) == 0x40, "BIMCEEABCEI.m_RecordDriverName_k_u_BackingField offset mismatch");
static_assert(offsetof(BIMCEEABCEI, m_TotalLap_k_u_BackingField) == 0x50, "BIMCEEABCEI.m_TotalLap_k_u_BackingField offset mismatch");
static_assert(offsetof(BIMCEEABCEI, m_TrackID_k_u_BackingField) == 0x54, "BIMCEEABCEI.m_TrackID_k_u_BackingField offset mismatch");
static_assert(offsetof(BIMCEEABCEI, m_RecordTime_k_u_BackingField) == 0x58, "BIMCEEABCEI.m_RecordTime_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
