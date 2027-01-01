#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pl/PlanetFesSummaryNominateType.h"

#define RPG_CLIENT_PLANETFESSUMMARYPLAYERNOMINATE_CTOR_OFFSET UNITYSDK_OFFSET(0xF020990)
#define RPG_CLIENT_PLANETFESSUMMARYPLAYERNOMINATE_CREATE_OFFSET UNITYSDK_OFFSET(0xF020350)
#define RPG_CLIENT_PLANETFESSUMMARYPLAYERNOMINATE_ISSATISFY_OFFSET UNITYSDK_OFFSET(0xF0203E0)
#define RPG_CLIENT_PLANETFESSUMMARYPLAYERNOMINATE_GETTITLE_OFFSET UNITYSDK_OFFSET(0xF0209A0)
#define RPG_CLIENT_PLANETFESSUMMARYPLAYERNOMINATE_GETDESC_OFFSET UNITYSDK_OFFSET(0xF020A30)
#define RPG_CLIENT_PLANETFESSUMMARYPLAYERNOMINATE_GET_NOMINATETYPE_OFFSET UNITYSDK_OFFSET(0xF021330)
#define RPG_CLIENT_PLANETFESSUMMARYPLAYERNOMINATE_SET_NOMINATETYPE_OFFSET UNITYSDK_OFFSET(0xF021340)

namespace RPG::Client {
namespace offsets {
struct PlanetFesSummaryPlayerNominate_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69771u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Config = 0x10u;
    static constexpr ::std::size_t kField_m_NominateType_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF020990u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF020350u;
    static constexpr ::std::uintptr_t kRva_IsSatisfy = 0xF0203E0u;
    static constexpr ::std::uintptr_t kRva_GetTitle = 0xF0209A0u;
    static constexpr ::std::uintptr_t kRva_GetDesc = 0xF020A30u;
    static constexpr ::std::uintptr_t kRva_get_NominateType = 0xF021330u;
    static constexpr ::std::uintptr_t kRva_set_NominateType = 0xF021340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesSummaryPlayerNominate_TypeDefinitionIndex = 69771u;
#pragma pack(push, 1)
class PlanetFesSummaryPlayerNominate : public ::Il2CppObject {
public:
    ::RPG::GameCore::PlanetFesSummaryRow* m_Config; // 0x10
    ::RPG::GameCore::PlanetFesSummaryNominateType m_NominateType_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF020990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSUMMARYPLAYERNOMINATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSUMMARYPLAYERNOMINATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::PlanetFesSummaryPlayerNominate* (*)(::RPG::GameCore::PlanetFesSummaryRow*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF020350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::PlanetFesSummaryPlayerNominate* Create(::RPG::GameCore::PlanetFesSummaryRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSUMMARYPLAYERNOMINATE_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlanetFesSummaryPlayerNominate* (*)(::RPG::GameCore::PlanetFesSummaryRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSUMMARYPLAYERNOMINATE_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsSatisfy = ::System::Boolean (*)(void*, ::RPG::Client::PlanetFesSummaryData*, const ::MethodInfo*);
    struct Hook_IsSatisfy { static constexpr ::std::uintptr_t rva = 0xF0203E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSatisfy"; using Fn = Fn_IsSatisfy; };
    ::System::Boolean IsSatisfy(::RPG::Client::PlanetFesSummaryData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSUMMARYPLAYERNOMINATE_ISSATISFY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::PlanetFesSummaryData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSUMMARYPLAYERNOMINATE_ISSATISFY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTitle = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTitle { static constexpr ::std::uintptr_t rva = 0xF0209A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTitle"; using Fn = Fn_GetTitle; };
    ::System::String* GetTitle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSUMMARYPLAYERNOMINATE_GETTITLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSUMMARYPLAYERNOMINATE_GETTITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDesc = ::System::String* (*)(void*, ::RPG::Client::PlanetFesSummaryData*, const ::MethodInfo*);
    struct Hook_GetDesc { static constexpr ::std::uintptr_t rva = 0xF020A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDesc"; using Fn = Fn_GetDesc; };
    ::System::String* GetDesc(::RPG::Client::PlanetFesSummaryData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSUMMARYPLAYERNOMINATE_GETDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::Client::PlanetFesSummaryData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSUMMARYPLAYERNOMINATE_GETDESC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NominateType = ::RPG::GameCore::PlanetFesSummaryNominateType (*)(void*, const ::MethodInfo*);
    struct Hook_get_NominateType { static constexpr ::std::uintptr_t rva = 0xF021330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NominateType"; using Fn = Fn_get_NominateType; };
    ::RPG::GameCore::PlanetFesSummaryNominateType get_NominateType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSUMMARYPLAYERNOMINATE_GET_NOMINATETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PlanetFesSummaryNominateType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSUMMARYPLAYERNOMINATE_GET_NOMINATETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NominateType = ::System::Void (*)(void*, ::RPG::GameCore::PlanetFesSummaryNominateType, const ::MethodInfo*);
    struct Hook_set_NominateType { static constexpr ::std::uintptr_t rva = 0xF021340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NominateType"; using Fn = Fn_set_NominateType; };
    ::System::Void set_NominateType(::RPG::GameCore::PlanetFesSummaryNominateType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSUMMARYPLAYERNOMINATE_SET_NOMINATETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PlanetFesSummaryNominateType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSUMMARYPLAYERNOMINATE_SET_NOMINATETYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesSummaryPlayerNominate) == 0x20, "PlanetFesSummaryPlayerNominate size mismatch");
static_assert(offsetof(PlanetFesSummaryPlayerNominate, m_Config) == 0x10, "PlanetFesSummaryPlayerNominate.m_Config offset mismatch");
static_assert(offsetof(PlanetFesSummaryPlayerNominate, m_NominateType_k_u_BackingField) == 0x18, "PlanetFesSummaryPlayerNominate.m_NominateType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
