#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PIXAIR_PIXAIREQUIPINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xEF4F060)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPINFO_GET_EQUIPCOUNT_OFFSET UNITYSDK_OFFSET(0xEF4E460)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPINFO_GET_EQUIPLEVELCOUNT_OFFSET UNITYSDK_OFFSET(0xEF4E4B0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPINFO_GETEQUIPDATA_OFFSET UNITYSDK_OFFSET(0xEF4E500)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPINFO_TRYGETEQUIPDATA_OFFSET UNITYSDK_OFFSET(0xEF4E5B0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPINFO_CONTAINSEQUIP_OFFSET UNITYSDK_OFFSET(0xEF4E680)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPINFO_GETALLEQUIPDATA_OFFSET UNITYSDK_OFFSET(0xEF4E710)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPINFO_GETEQUIPLEVELDATA_OFFSET UNITYSDK_OFFSET(0xEF4E830)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPINFO_TRYGETEQUIPLEVELDATA_OFFSET UNITYSDK_OFFSET(0xEF4E8F0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPINFO_CONTAINSEQUIPLEVEL_OFFSET UNITYSDK_OFFSET(0xEF4E9D0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPINFO_GETALLEQUIPLEVELDATA_OFFSET UNITYSDK_OFFSET(0xEF4EA70)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPINFO_INIT_OFFSET UNITYSDK_OFFSET(0xEF4EB90)

namespace RPG::Client::PixAir {
namespace offsets {
struct PixAirEquipInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83991u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__equipDataMap = 0x10u;
    static constexpr ::std::size_t kField__equipLevelDataMap = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF4F060u;
    static constexpr ::std::uintptr_t kRva_get_EquipCount = 0xEF4E460u;
    static constexpr ::std::uintptr_t kRva_get_EquipLevelCount = 0xEF4E4B0u;
    static constexpr ::std::uintptr_t kRva_GetEquipData = 0xEF4E500u;
    static constexpr ::std::uintptr_t kRva_TryGetEquipData = 0xEF4E5B0u;
    static constexpr ::std::uintptr_t kRva_ContainsEquip = 0xEF4E680u;
    static constexpr ::std::uintptr_t kRva_GetAllEquipData = 0xEF4E710u;
    static constexpr ::std::uintptr_t kRva_GetEquipLevelData = 0xEF4E830u;
    static constexpr ::std::uintptr_t kRva_TryGetEquipLevelData = 0xEF4E8F0u;
    static constexpr ::std::uintptr_t kRva_ContainsEquipLevel = 0xEF4E9D0u;
    static constexpr ::std::uintptr_t kRva_GetAllEquipLevelData = 0xEF4EA70u;
    static constexpr ::std::uintptr_t kRva_Init = 0xEF4EB90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirEquipInfo_TypeDefinitionIndex = 83991u;
#pragma pack(push, 1)
class PixAirEquipInfo : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::PixAir::PixAirEquipData*>* _equipDataMap; // 0x10
    ::Il2CppDictionary<::Il2CppObject*, ::RPG::Client::PixAir::PixAirEquipLevelData*>* _equipLevelDataMap; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF4F060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EquipCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EquipCount { static constexpr ::std::uintptr_t rva = 0xEF4E460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EquipCount"; using Fn = Fn_get_EquipCount; };
    ::System::Int32 get_EquipCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPINFO_GET_EQUIPCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPINFO_GET_EQUIPCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EquipLevelCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EquipLevelCount { static constexpr ::std::uintptr_t rva = 0xEF4E4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EquipLevelCount"; using Fn = Fn_get_EquipLevelCount; };
    ::System::Int32 get_EquipLevelCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPINFO_GET_EQUIPLEVELCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPINFO_GET_EQUIPLEVELCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetEquipData = ::RPG::Client::PixAir::PixAirEquipData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetEquipData { static constexpr ::std::uintptr_t rva = 0xEF4E500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEquipData"; using Fn = Fn_GetEquipData; };
    ::RPG::Client::PixAir::PixAirEquipData* GetEquipData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPINFO_GETEQUIPDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirEquipData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPINFO_GETEQUIPDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGetEquipData = ::System::Boolean (*)(void*, ::System::UInt32, ::RPG::Client::PixAir::PixAirEquipData**, const ::MethodInfo*);
    struct Hook_TryGetEquipData { static constexpr ::std::uintptr_t rva = 0xEF4E5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetEquipData"; using Fn = Fn_TryGetEquipData; };
    ::System::Boolean TryGetEquipData(::System::UInt32 a1, ::RPG::Client::PixAir::PixAirEquipData** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPINFO_TRYGETEQUIPDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::RPG::Client::PixAir::PixAirEquipData**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPINFO_TRYGETEQUIPDATA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ContainsEquip = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ContainsEquip { static constexpr ::std::uintptr_t rva = 0xEF4E680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ContainsEquip"; using Fn = Fn_ContainsEquip; };
    ::System::Boolean ContainsEquip(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPINFO_CONTAINSEQUIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPINFO_CONTAINSEQUIP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAllEquipData = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllEquipData { static constexpr ::std::uintptr_t rva = 0xEF4E710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllEquipData"; using Fn = Fn_GetAllEquipData; };
    ::Il2CppObject* GetAllEquipData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPINFO_GETALLEQUIPDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPINFO_GETALLEQUIPDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetEquipLevelData = ::RPG::Client::PixAir::PixAirEquipLevelData* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetEquipLevelData { static constexpr ::std::uintptr_t rva = 0xEF4E830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEquipLevelData"; using Fn = Fn_GetEquipLevelData; };
    ::RPG::Client::PixAir::PixAirEquipLevelData* GetEquipLevelData(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPINFO_GETEQUIPLEVELDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirEquipLevelData* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPINFO_GETEQUIPLEVELDATA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TryGetEquipLevelData = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, ::RPG::Client::PixAir::PixAirEquipLevelData**, const ::MethodInfo*);
    struct Hook_TryGetEquipLevelData { static constexpr ::std::uintptr_t rva = 0xEF4E8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetEquipLevelData"; using Fn = Fn_TryGetEquipLevelData; };
    ::System::Boolean TryGetEquipLevelData(::System::UInt32 a1, ::System::UInt32 a2, ::RPG::Client::PixAir::PixAirEquipLevelData** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPINFO_TRYGETEQUIPLEVELDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, ::RPG::Client::PixAir::PixAirEquipLevelData**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPINFO_TRYGETEQUIPLEVELDATA_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ContainsEquipLevel = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ContainsEquipLevel { static constexpr ::std::uintptr_t rva = 0xEF4E9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ContainsEquipLevel"; using Fn = Fn_ContainsEquipLevel; };
    ::System::Boolean ContainsEquipLevel(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPINFO_CONTAINSEQUIPLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPINFO_CONTAINSEQUIPLEVEL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetAllEquipLevelData = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllEquipLevelData { static constexpr ::std::uintptr_t rva = 0xEF4EA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllEquipLevelData"; using Fn = Fn_GetAllEquipLevelData; };
    ::Il2CppObject* GetAllEquipLevelData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPINFO_GETALLEQUIPLEVELDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPINFO_GETALLEQUIPLEVELDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xEF4EB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPINFO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPINFO_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirEquipInfo) == 0x20, "PixAirEquipInfo size mismatch");
static_assert(offsetof(PixAirEquipInfo, _equipDataMap) == 0x10, "PixAirEquipInfo._equipDataMap offset mismatch");
static_assert(offsetof(PixAirEquipInfo, _equipLevelDataMap) == 0x18, "PixAirEquipInfo._equipLevelDataMap offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PixAir
