#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/Sofa_Core_006D2D/ob/ObservableObject.h"

#define RPG_CLIENT_GRIDFIGHTORBDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE5308C0)
#define RPG_CLIENT_GRIDFIGHTORBDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xE5307A0)
#define RPG_CLIENT_GRIDFIGHTORBDATA_CLEARCOUNT_OFFSET UNITYSDK_OFFSET(0xE530950)
#define RPG_CLIENT_GRIDFIGHTORBDATA_GET_COUNT_OFFSET UNITYSDK_OFFSET(0xE5309E0)
#define RPG_CLIENT_GRIDFIGHTORBDATA_SET_COUNT_OFFSET UNITYSDK_OFFSET(0xE5308E0)
#define RPG_CLIENT_GRIDFIGHTORBDATA_GET_ORBID_OFFSET UNITYSDK_OFFSET(0xE530A20)
#define RPG_CLIENT_GRIDFIGHTORBDATA_GET_BONUSID_OFFSET UNITYSDK_OFFSET(0xE530AA0)
#define RPG_CLIENT_GRIDFIGHTORBDATA_GET_ORBNAME_OFFSET UNITYSDK_OFFSET(0xE530B20)
#define RPG_CLIENT_GRIDFIGHTORBDATA_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xE530BD0)
#define RPG_CLIENT_GRIDFIGHTORBDATA_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xE52F8C0)

namespace RPG::Client {
namespace offsets {
struct GridFightOrbData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67092u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__config = 0x18u;
    static constexpr ::std::size_t kField_m_Count = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE5308C0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE5307A0u;
    static constexpr ::std::uintptr_t kRva_ClearCount = 0xE530950u;
    static constexpr ::std::uintptr_t kRva_get_Count = 0xE5309E0u;
    static constexpr ::std::uintptr_t kRva_set_Count = 0xE5308E0u;
    static constexpr ::std::uintptr_t kRva_get_OrbID = 0xE530A20u;
    static constexpr ::std::uintptr_t kRva_get_BonusID = 0xE530AA0u;
    static constexpr ::std::uintptr_t kRva_get_OrbName = 0xE530B20u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xE530BD0u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xE52F8C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightOrbData_TypeDefinitionIndex = 67092u;
#pragma pack(push, 1)
class GridFightOrbData : public ::Sofa::Core::ObservableObject {
public:
    ::KIEDNKBBOBP* _config; // 0x18
    ::System::UInt32 m_Count; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE5308C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::GridFightOrbData* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE5307A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::GridFightOrbData* Create(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightOrbData* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBDATA_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ClearCount = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearCount { static constexpr ::std::uintptr_t rva = 0xE530950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearCount"; using Fn = Fn_ClearCount; };
    ::System::Void ClearCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBDATA_CLEARCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBDATA_CLEARCOUNT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Count = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Count { static constexpr ::std::uintptr_t rva = 0xE5309E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Count"; using Fn = Fn_get_Count; };
    ::System::UInt32 get_Count(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBDATA_GET_COUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBDATA_GET_COUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Count = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Count { static constexpr ::std::uintptr_t rva = 0xE5308E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Count"; using Fn = Fn_set_Count; };
    ::System::Void set_Count(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBDATA_SET_COUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBDATA_SET_COUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OrbID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OrbID { static constexpr ::std::uintptr_t rva = 0xE530A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OrbID"; using Fn = Fn_get_OrbID; };
    ::System::UInt32 get_OrbID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBDATA_GET_ORBID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBDATA_GET_ORBID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BonusID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BonusID { static constexpr ::std::uintptr_t rva = 0xE530AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BonusID"; using Fn = Fn_get_BonusID; };
    ::System::UInt32 get_BonusID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBDATA_GET_BONUSID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBDATA_GET_BONUSID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OrbName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_OrbName { static constexpr ::std::uintptr_t rva = 0xE530B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OrbName"; using Fn = Fn_get_OrbName; };
    ::RPG::Client::TextID get_OrbName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBDATA_GET_ORBNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBDATA_GET_ORBNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xE530BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBDATA_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBDATA_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::GameCore::GridFightOrbType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xE52F8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::GameCore::GridFightOrbType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBDATA_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GridFightOrbType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBDATA_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightOrbData) == 0x28, "GridFightOrbData size mismatch");
static_assert(offsetof(GridFightOrbData, _config) == 0x18, "GridFightOrbData._config offset mismatch");
static_assert(offsetof(GridFightOrbData, m_Count) == 0x20, "GridFightOrbData.m_Count offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
