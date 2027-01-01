#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTCANDIDATEITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xE621AD0)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTCANDIDATEITEM_GET_SPOTLIGHTID_OFFSET UNITYSDK_OFFSET(0xE6219F0)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTCANDIDATEITEM_GET_ISEMPTY_OFFSET UNITYSDK_OFFSET(0xE621A00)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTCANDIDATEITEM_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0xE621A50)

namespace RPG::Client {
namespace offsets {
struct GridFightSpotLightCandidateItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68151u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SpotLightID_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE621AD0u;
    static constexpr ::std::uintptr_t kRva_get_SpotLightID = 0xE6219F0u;
    static constexpr ::std::uintptr_t kRva_get_IsEmpty = 0xE621A00u;
    static constexpr ::std::uintptr_t kRva_get_Config = 0xE621A50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightSpotLightCandidateItem_TypeDefinitionIndex = 68151u;
#pragma pack(push, 1)
class GridFightSpotLightCandidateItem : public ::Il2CppObject {
public:
    ::System::UInt32 m_SpotLightID_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE621AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTCANDIDATEITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTCANDIDATEITEM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SpotLightID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpotLightID { static constexpr ::std::uintptr_t rva = 0xE6219F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpotLightID"; using Fn = Fn_get_SpotLightID; };
    ::System::UInt32 get_SpotLightID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTCANDIDATEITEM_GET_SPOTLIGHTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTCANDIDATEITEM_GET_SPOTLIGHTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsEmpty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEmpty { static constexpr ::std::uintptr_t rva = 0xE621A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEmpty"; using Fn = Fn_get_IsEmpty; };
    ::System::Boolean get_IsEmpty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTCANDIDATEITEM_GET_ISEMPTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTCANDIDATEITEM_GET_ISEMPTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Config = ::RPG::Client::GridFightSpotLightConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Config { static constexpr ::std::uintptr_t rva = 0xE621A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Config"; using Fn = Fn_get_Config; };
    ::RPG::Client::GridFightSpotLightConfig* get_Config(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTCANDIDATEITEM_GET_CONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightSpotLightConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTCANDIDATEITEM_GET_CONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightSpotLightCandidateItem) == 0x18, "GridFightSpotLightCandidateItem size mismatch");
static_assert(offsetof(GridFightSpotLightCandidateItem, m_SpotLightID_k_u_BackingField) == 0x10, "GridFightSpotLightCandidateItem.m_SpotLightID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
