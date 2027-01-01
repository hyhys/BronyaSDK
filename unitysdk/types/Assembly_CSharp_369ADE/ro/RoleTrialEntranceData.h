#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROLETRIALENTRANCEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF48F1D0)
#define RPG_CLIENT_ROLETRIALENTRANCEDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xF48F170)
#define RPG_CLIENT_ROLETRIALENTRANCEDATA_GET_STAGEID_OFFSET UNITYSDK_OFFSET(0xF48F1E0)
#define RPG_CLIENT_ROLETRIALENTRANCEDATA_GET_ROLETRIALAVATARPATH_OFFSET UNITYSDK_OFFSET(0xF48F2E0)
#define RPG_CLIENT_ROLETRIALENTRANCEDATA_GET_ROLETRIALAVATARBACKPATH_OFFSET UNITYSDK_OFFSET(0xF48F380)
#define RPG_CLIENT_ROLETRIALENTRANCEDATA_GET_ROLETRIALAVATARFRONTPATH_OFFSET UNITYSDK_OFFSET(0xF48F420)
#define RPG_CLIENT_ROLETRIALENTRANCEDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xF48F280)

namespace RPG::Client {
namespace offsets {
struct RoleTrialEntranceData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71029u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AvatarID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF48F1D0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF48F170u;
    static constexpr ::std::uintptr_t kRva_get_StageID = 0xF48F1E0u;
    static constexpr ::std::uintptr_t kRva_get_RoleTrialAvatarPath = 0xF48F2E0u;
    static constexpr ::std::uintptr_t kRva_get_RoleTrialAvatarBackPath = 0xF48F380u;
    static constexpr ::std::uintptr_t kRva_get_RoleTrialAvatarFrontPath = 0xF48F420u;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0xF48F280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RoleTrialEntranceData_TypeDefinitionIndex = 71029u;
#pragma pack(push, 1)
class RoleTrialEntranceData : public ::Il2CppObject {
public:
    ::System::UInt32 AvatarID; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF48F1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROLETRIALENTRANCEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROLETRIALENTRANCEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::RoleTrialEntranceData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF48F170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::RoleTrialEntranceData* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROLETRIALENTRANCEDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RoleTrialEntranceData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROLETRIALENTRANCEDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_StageID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StageID { static constexpr ::std::uintptr_t rva = 0xF48F1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StageID"; using Fn = Fn_get_StageID; };
    ::System::UInt32 get_StageID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROLETRIALENTRANCEDATA_GET_STAGEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROLETRIALENTRANCEDATA_GET_STAGEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RoleTrialAvatarPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoleTrialAvatarPath { static constexpr ::std::uintptr_t rva = 0xF48F2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoleTrialAvatarPath"; using Fn = Fn_get_RoleTrialAvatarPath; };
    ::System::String* get_RoleTrialAvatarPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROLETRIALENTRANCEDATA_GET_ROLETRIALAVATARPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROLETRIALENTRANCEDATA_GET_ROLETRIALAVATARPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RoleTrialAvatarBackPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoleTrialAvatarBackPath { static constexpr ::std::uintptr_t rva = 0xF48F380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoleTrialAvatarBackPath"; using Fn = Fn_get_RoleTrialAvatarBackPath; };
    ::System::String* get_RoleTrialAvatarBackPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROLETRIALENTRANCEDATA_GET_ROLETRIALAVATARBACKPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROLETRIALENTRANCEDATA_GET_ROLETRIALAVATARBACKPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RoleTrialAvatarFrontPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoleTrialAvatarFrontPath { static constexpr ::std::uintptr_t rva = 0xF48F420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoleTrialAvatarFrontPath"; using Fn = Fn_get_RoleTrialAvatarFrontPath; };
    ::System::String* get_RoleTrialAvatarFrontPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROLETRIALENTRANCEDATA_GET_ROLETRIALAVATARFRONTPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROLETRIALENTRANCEDATA_GET_ROLETRIALAVATARFRONTPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Row = ::RPG::GameCore::AvatarDemoEntranceConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0xF48F280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::RPG::GameCore::AvatarDemoEntranceConfigRow* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROLETRIALENTRANCEDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AvatarDemoEntranceConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROLETRIALENTRANCEDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RoleTrialEntranceData) == 0x18, "RoleTrialEntranceData size mismatch");
static_assert(offsetof(RoleTrialEntranceData, AvatarID) == 0x10, "RoleTrialEntranceData.AvatarID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
