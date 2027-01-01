#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PLANETFESAVATARLINKDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xEF90AA0)
#define RPG_CLIENT_PLANETFESAVATARLINKDATA_INIT_OFFSET UNITYSDK_OFFSET(0xEF8FC50)
#define RPG_CLIENT_PLANETFESAVATARLINKDATA_GETSHOWLINKS_OFFSET UNITYSDK_OFFSET(0xEF90500)
#define RPG_CLIENT_PLANETFESAVATARLINKDATA_GETAVATARLINK_OFFSET UNITYSDK_OFFSET(0xEF907F0)
#define RPG_CLIENT_PLANETFESAVATARLINKDATA_FINDLINKS_OFFSET UNITYSDK_OFFSET(0xEF90110)
#define RPG_CLIENT_PLANETFESAVATARLINKDATA_SORTLINKS_OFFSET UNITYSDK_OFFSET(0xEF908A0)

namespace RPG::Client {
namespace offsets {
struct PlanetFesAvatarLinkData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69654u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LinkByAvatarID = 0x10u;
    static constexpr ::std::size_t kField_m_AllLinks = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF90AA0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xEF8FC50u;
    static constexpr ::std::uintptr_t kRva_GetShowLinks = 0xEF90500u;
    static constexpr ::std::uintptr_t kRva_GetAvatarLink = 0xEF907F0u;
    static constexpr ::std::uintptr_t kRva_m_FindLinks = 0xEF90110u;
    static constexpr ::std::uintptr_t kRva_m_SortLinks = 0xEF908A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesAvatarLinkData_TypeDefinitionIndex = 69654u;
#pragma pack(push, 1)
class PlanetFesAvatarLinkData : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::PlanetFesAvatarLink*>* m_LinkByAvatarID; // 0x10
    ::Il2CppList<::RPG::Client::PlanetFesAvatarLink*>* m_AllLinks; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF90AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARLINKDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARLINKDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xEF8FC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARLINKDATA_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARLINKDATA_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetShowLinks = ::Il2CppList<::RPG::Client::PlanetFesAvatarLink*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetShowLinks { static constexpr ::std::uintptr_t rva = 0xEF90500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetShowLinks"; using Fn = Fn_GetShowLinks; };
    ::Il2CppList<::RPG::Client::PlanetFesAvatarLink*>* GetShowLinks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARLINKDATA_GETSHOWLINKS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::PlanetFesAvatarLink*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARLINKDATA_GETSHOWLINKS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAvatarLink = ::RPG::Client::PlanetFesAvatarLink* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetAvatarLink { static constexpr ::std::uintptr_t rva = 0xEF907F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAvatarLink"; using Fn = Fn_GetAvatarLink; };
    ::RPG::Client::PlanetFesAvatarLink* GetAvatarLink(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARLINKDATA_GETAVATARLINK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlanetFesAvatarLink* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARLINKDATA_GETAVATARLINK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_FindLinks = ::Il2CppList<::System::UInt32>* (*)(void*, ::System::UInt32, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::PlanetFesAvatarData*>*, const ::MethodInfo*);
    struct Hook_m_FindLinks { static constexpr ::std::uintptr_t rva = 0xEF90110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FindLinks"; using Fn = Fn_m_FindLinks; };
    ::Il2CppList<::System::UInt32>* m_FindLinks(::System::UInt32 a1, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::PlanetFesAvatarData*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARLINKDATA_FINDLINKS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, ::System::UInt32, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::PlanetFesAvatarData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARLINKDATA_FINDLINKS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SortLinks = ::System::Int32 (*)(void*, ::RPG::Client::PlanetFesAvatarLink*, ::RPG::Client::PlanetFesAvatarLink*, const ::MethodInfo*);
    struct Hook_m_SortLinks { static constexpr ::std::uintptr_t rva = 0xEF908A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SortLinks"; using Fn = Fn_m_SortLinks; };
    ::System::Int32 m_SortLinks(::RPG::Client::PlanetFesAvatarLink* a1, ::RPG::Client::PlanetFesAvatarLink* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARLINKDATA_SORTLINKS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::PlanetFesAvatarLink*, ::RPG::Client::PlanetFesAvatarLink*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARLINKDATA_SORTLINKS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesAvatarLinkData) == 0x20, "PlanetFesAvatarLinkData size mismatch");
static_assert(offsetof(PlanetFesAvatarLinkData, m_LinkByAvatarID) == 0x10, "PlanetFesAvatarLinkData.m_LinkByAvatarID offset mismatch");
static_assert(offsetof(PlanetFesAvatarLinkData, m_AllLinks) == 0x18, "PlanetFesAvatarLinkData.m_AllLinks offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
