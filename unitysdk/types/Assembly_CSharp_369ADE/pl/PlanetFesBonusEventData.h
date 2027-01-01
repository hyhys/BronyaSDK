#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pl/PlanetFesEventDataBase.h"

#define RPG_CLIENT_PLANETFESBONUSEVENTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xEF94870)
#define RPG_CLIENT_PLANETFESBONUSEVENTDATA_GETMASCOTICONPATH_OFFSET UNITYSDK_OFFSET(0xEF94910)
#define RPG_CLIENT_PLANETFESBONUSEVENTDATA_GETMASCOTPREFABPATH_OFFSET UNITYSDK_OFFSET(0xEF94990)
#define RPG_CLIENT_PLANETFESBONUSEVENTDATA_GETPOSINDEX_OFFSET UNITYSDK_OFFSET(0xEF94A10)
#define RPG_CLIENT_PLANETFESBONUSEVENTDATA_SETPOSCOUNT_OFFSET UNITYSDK_OFFSET(0xEF94A50)
#define RPG_CLIENT_PLANETFESBONUSEVENTDATA_RESETPOSINDEX_OFFSET UNITYSDK_OFFSET(0xEF94BA0)
#define RPG_CLIENT_PLANETFESBONUSEVENTDATA_RANDOMNEXTPOSINDEX_OFFSET UNITYSDK_OFFSET(0xEF94AB0)

namespace RPG::Client {
namespace offsets {
struct PlanetFesBonusEventData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69679u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Random = 0x68u;
    static constexpr ::std::size_t kField_m_MascotID = 0x70u;
    static constexpr ::std::size_t kField_m_PosIndex = 0x74u;
    static constexpr ::std::size_t kField_m_PosCount = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF94870u;
    static constexpr ::std::uintptr_t kRva_GetMascotIconPath = 0xEF94910u;
    static constexpr ::std::uintptr_t kRva_GetMascotPrefabPath = 0xEF94990u;
    static constexpr ::std::uintptr_t kRva_GetPosIndex = 0xEF94A10u;
    static constexpr ::std::uintptr_t kRva_SetPosCount = 0xEF94A50u;
    static constexpr ::std::uintptr_t kRva_m_ResetPosIndex = 0xEF94BA0u;
    static constexpr ::std::uintptr_t kRva_m_RandomNextPosIndex = 0xEF94AB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesBonusEventData_TypeDefinitionIndex = 69679u;
#pragma pack(push, 1)
class PlanetFesBonusEventData : public ::RPG::Client::PlanetFesEventDataBase {
public:
    ::System::Random* m_Random; // 0x68
    ::System::UInt32 m_MascotID; // 0x70
    ::System::Int32 m_PosIndex; // 0x74
    ::System::Int32 m_PosCount; // 0x78
    ::std::uint8_t _tail_pad_0x7C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::PlanetFesEventType, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF94870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::PlanetFesEventType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESBONUSEVENTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PlanetFesEventType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESBONUSEVENTDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMascotIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMascotIconPath { static constexpr ::std::uintptr_t rva = 0xEF94910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMascotIconPath"; using Fn = Fn_GetMascotIconPath; };
    ::System::String* GetMascotIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESBONUSEVENTDATA_GETMASCOTICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESBONUSEVENTDATA_GETMASCOTICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMascotPrefabPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMascotPrefabPath { static constexpr ::std::uintptr_t rva = 0xEF94990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMascotPrefabPath"; using Fn = Fn_GetMascotPrefabPath; };
    ::System::String* GetMascotPrefabPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESBONUSEVENTDATA_GETMASCOTPREFABPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESBONUSEVENTDATA_GETMASCOTPREFABPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPosIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetPosIndex { static constexpr ::std::uintptr_t rva = 0xEF94A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPosIndex"; using Fn = Fn_GetPosIndex; };
    ::System::Int32 GetPosIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESBONUSEVENTDATA_GETPOSINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESBONUSEVENTDATA_GETPOSINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetPosCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetPosCount { static constexpr ::std::uintptr_t rva = 0xEF94A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPosCount"; using Fn = Fn_SetPosCount; };
    ::System::Void SetPosCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESBONUSEVENTDATA_SETPOSCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESBONUSEVENTDATA_SETPOSCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ResetPosIndex = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ResetPosIndex { static constexpr ::std::uintptr_t rva = 0xEF94BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResetPosIndex"; using Fn = Fn_m_ResetPosIndex; };
    ::System::Void m_ResetPosIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESBONUSEVENTDATA_RESETPOSINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESBONUSEVENTDATA_RESETPOSINDEX_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RandomNextPosIndex = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RandomNextPosIndex { static constexpr ::std::uintptr_t rva = 0xEF94AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RandomNextPosIndex"; using Fn = Fn_m_RandomNextPosIndex; };
    ::System::Void m_RandomNextPosIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESBONUSEVENTDATA_RANDOMNEXTPOSINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESBONUSEVENTDATA_RANDOMNEXTPOSINDEX_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesBonusEventData) == 0x80, "PlanetFesBonusEventData size mismatch");
static_assert(offsetof(PlanetFesBonusEventData, m_Random) == 0x68, "PlanetFesBonusEventData.m_Random offset mismatch");
static_assert(offsetof(PlanetFesBonusEventData, m_MascotID) == 0x70, "PlanetFesBonusEventData.m_MascotID offset mismatch");
static_assert(offsetof(PlanetFesBonusEventData, m_PosIndex) == 0x74, "PlanetFesBonusEventData.m_PosIndex offset mismatch");
static_assert(offsetof(PlanetFesBonusEventData, m_PosCount) == 0x78, "PlanetFesBonusEventData.m_PosCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
