#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUETOURNHEXINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xF420270)
#define RPG_CLIENT_ROGUETOURNHEXINFO_GET_ACHIVEDHEXIDS_OFFSET UNITYSDK_OFFSET(0xF4201C0)
#define RPG_CLIENT_ROGUETOURNHEXINFO_CREATE_OFFSET UNITYSDK_OFFSET(0xF420200)
#define RPG_CLIENT_ROGUETOURNHEXINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF4202A0)
#define RPG_CLIENT_ROGUETOURNHEXINFO_ADDHEX_OFFSET UNITYSDK_OFFSET(0xF420330)
#define RPG_CLIENT_ROGUETOURNHEXINFO_REMOVEHEX_OFFSET UNITYSDK_OFFSET(0xF420420)
#define RPG_CLIENT_ROGUETOURNHEXINFO_GETACHIVEDHEXES_OFFSET UNITYSDK_OFFSET(0xF420510)
#define RPG_CLIENT_ROGUETOURNHEXINFO_ISHEXACHIEVED_OFFSET UNITYSDK_OFFSET(0xF4206D0)
#define RPG_CLIENT_ROGUETOURNHEXINFO_SYNCFULL_OFFSET UNITYSDK_OFFSET(0xF420730)
#define RPG_CLIENT_ROGUETOURNHEXINFO_SYNCEQUIPMENT_OFFSET UNITYSDK_OFFSET(0xF420CA0)
#define RPG_CLIENT_ROGUETOURNHEXINFO_SYNCHEXES_OFFSET UNITYSDK_OFFSET(0xF4207A0)

namespace RPG::Client {
namespace offsets {
struct RogueTournHexInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70821u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AchivedHexIDs = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF420270u;
    static constexpr ::std::uintptr_t kRva_get_AchivedHexIDs = 0xF4201C0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF420200u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF4202A0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_AddHex = 0xF420330u;
    static constexpr ::std::uintptr_t kRva_RemoveHex = 0xF420420u;
    static constexpr ::std::uintptr_t kRva_GetAchivedHexes = 0xF420510u;
    static constexpr ::std::uintptr_t kRva_IsHexAchieved = 0xF4206D0u;
    static constexpr ::std::uintptr_t kRva_SyncFull = 0xF420730u;
    static constexpr ::std::uintptr_t kRva_SyncEquipment = 0xF420CA0u;
    static constexpr ::std::uintptr_t kRva_m_SyncHexes = 0xF4207A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournHexInfo_TypeDefinitionIndex = 70821u;
#pragma pack(push, 1)
class RogueTournHexInfo : public ::Il2CppObject {
public:
    using u_u_O = ::RPG::Client::RogueTournHexInfo__u_u_O;
    ::Il2CppObject* m_AchivedHexIDs; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF420270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHEXINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHEXINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AchivedHexIDs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AchivedHexIDs { static constexpr ::std::uintptr_t rva = 0xF4201C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AchivedHexIDs"; using Fn = Fn_get_AchivedHexIDs; };
    ::Il2CppObject* get_AchivedHexIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHEXINFO_GET_ACHIVEDHEXIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHEXINFO_GET_ACHIVEDHEXIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::RogueTournHexInfo* (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF420200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::RogueTournHexInfo* Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHEXINFO_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournHexInfo* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHEXINFO_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF4202A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHEXINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHEXINFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_AddHex = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AddHex { static constexpr ::std::uintptr_t rva = 0xF420330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddHex"; using Fn = Fn_AddHex; };
    ::System::Boolean AddHex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHEXINFO_ADDHEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHEXINFO_ADDHEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveHex = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_RemoveHex { static constexpr ::std::uintptr_t rva = 0xF420420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveHex"; using Fn = Fn_RemoveHex; };
    ::System::Boolean RemoveHex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHEXINFO_REMOVEHEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHEXINFO_REMOVEHEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAchivedHexes = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAchivedHexes { static constexpr ::std::uintptr_t rva = 0xF420510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAchivedHexes"; using Fn = Fn_GetAchivedHexes; };
    ::Il2CppObject* GetAchivedHexes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHEXINFO_GETACHIVEDHEXES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHEXINFO_GETACHIVEDHEXES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsHexAchieved = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsHexAchieved { static constexpr ::std::uintptr_t rva = 0xF4206D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsHexAchieved"; using Fn = Fn_IsHexAchieved; };
    ::System::Boolean IsHexAchieved(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHEXINFO_ISHEXACHIEVED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHEXINFO_ISHEXACHIEVED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncFull = ::System::Void (*)(void*, ::CGBKKJENEOF*, const ::MethodInfo*);
    struct Hook_SyncFull { static constexpr ::std::uintptr_t rva = 0xF420730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncFull"; using Fn = Fn_SyncFull; };
    ::System::Void SyncFull(::CGBKKJENEOF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHEXINFO_SYNCFULL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CGBKKJENEOF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHEXINFO_SYNCFULL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncEquipment = ::System::Void (*)(void*, ::GBKILNHHGLB*, const ::MethodInfo*);
    struct Hook_SyncEquipment { static constexpr ::std::uintptr_t rva = 0xF420CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncEquipment"; using Fn = Fn_SyncEquipment; };
    ::System::Void SyncEquipment(::GBKILNHHGLB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHEXINFO_SYNCEQUIPMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GBKILNHHGLB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHEXINFO_SYNCEQUIPMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncHexes = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SyncHexes { static constexpr ::std::uintptr_t rva = 0xF4207A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncHexes"; using Fn = Fn_m_SyncHexes; };
    ::System::Void m_SyncHexes(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHEXINFO_SYNCHEXES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHEXINFO_SYNCHEXES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournHexInfo) == 0x18, "RogueTournHexInfo size mismatch");
static_assert(offsetof(RogueTournHexInfo, m_AchivedHexIDs) == 0x10, "RogueTournHexInfo.m_AchivedHexIDs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
