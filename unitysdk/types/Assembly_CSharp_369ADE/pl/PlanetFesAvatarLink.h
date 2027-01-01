#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PLANETFESAVATARLINK_CTOR_OFFSET UNITYSDK_OFFSET(0xEF8FC40)
#define RPG_CLIENT_PLANETFESAVATARLINK_HASAVATARWORKING_OFFSET UNITYSDK_OFFSET(0xEF8F1C0)
#define RPG_CLIENT_PLANETFESAVATARLINK_GETWORKINGLINKAVATARIDS_OFFSET UNITYSDK_OFFSET(0xEF8F270)
#define RPG_CLIENT_PLANETFESAVATARLINK_GETSORTAVATAR_OFFSET UNITYSDK_OFFSET(0xEF8F7B0)
#define RPG_CLIENT_PLANETFESAVATARLINK_ISACTIVE_OFFSET UNITYSDK_OFFSET(0xEF8FAB0)
#define RPG_CLIENT_PLANETFESAVATARLINK_ISWORKING_OFFSET UNITYSDK_OFFSET(0xEF8F620)

namespace RPG::Client {
namespace offsets {
struct PlanetFesAvatarLink_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69655u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AvatarIDs = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF8FC40u;
    static constexpr ::std::uintptr_t kRva_HasAvatarWorking = 0xEF8F1C0u;
    static constexpr ::std::uintptr_t kRva_GetWorkingLinkAvatarIDs = 0xEF8F270u;
    static constexpr ::std::uintptr_t kRva_GetSortAvatar = 0xEF8F7B0u;
    static constexpr ::std::uintptr_t kRva_IsActive = 0xEF8FAB0u;
    static constexpr ::std::uintptr_t kRva_m_IsWorking = 0xEF8F620u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesAvatarLink_TypeDefinitionIndex = 69655u;
#pragma pack(push, 1)
class PlanetFesAvatarLink : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* AvatarIDs; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF8FC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARLINK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARLINK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HasAvatarWorking = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasAvatarWorking { static constexpr ::std::uintptr_t rva = 0xEF8F1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasAvatarWorking"; using Fn = Fn_HasAvatarWorking; };
    ::System::Boolean HasAvatarWorking(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARLINK_HASAVATARWORKING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARLINK_HASAVATARWORKING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetWorkingLinkAvatarIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetWorkingLinkAvatarIDs { static constexpr ::std::uintptr_t rva = 0xEF8F270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWorkingLinkAvatarIDs"; using Fn = Fn_GetWorkingLinkAvatarIDs; };
    ::Il2CppList<::System::UInt32>* GetWorkingLinkAvatarIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARLINK_GETWORKINGLINKAVATARIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARLINK_GETWORKINGLINKAVATARIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSortAvatar = ::RPG::Client::PlanetFesAvatarData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSortAvatar { static constexpr ::std::uintptr_t rva = 0xEF8F7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSortAvatar"; using Fn = Fn_GetSortAvatar; };
    ::RPG::Client::PlanetFesAvatarData* GetSortAvatar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARLINK_GETSORTAVATAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlanetFesAvatarData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARLINK_GETSORTAVATAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsActive { static constexpr ::std::uintptr_t rva = 0xEF8FAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsActive"; using Fn = Fn_IsActive; };
    ::System::Boolean IsActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARLINK_ISACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARLINK_ISACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsWorking = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_IsWorking { static constexpr ::std::uintptr_t rva = 0xEF8F620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsWorking"; using Fn = Fn_m_IsWorking; };
    ::System::Boolean m_IsWorking(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARLINK_ISWORKING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARLINK_ISWORKING_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesAvatarLink) == 0x18, "PlanetFesAvatarLink size mismatch");
static_assert(offsetof(PlanetFesAvatarLink, AvatarIDs) == 0x10, "PlanetFesAvatarLink.AvatarIDs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
