#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTTAGCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xE631430)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTTAGCONFIG_GET_ID_OFFSET UNITYSDK_OFFSET(0xE6312D0)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTTAGCONFIG_GET_NAME_OFFSET UNITYSDK_OFFSET(0xE631320)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTTAGCONFIG_GET_COLORHEX_OFFSET UNITYSDK_OFFSET(0xE6313C0)

namespace RPG::Client {
namespace offsets {
struct GridFightSpotlightTagConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68154u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Row = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE631430u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xE6312D0u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xE631320u;
    static constexpr ::std::uintptr_t kRva_get_ColorHex = 0xE6313C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightSpotlightTagConfig_TypeDefinitionIndex = 68154u;
#pragma pack(push, 1)
class GridFightSpotlightTagConfig : public ::Il2CppObject {
public:
    ::RPG::GameCore::GridFightSpotLightTagConfigRow* m_Row; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE631430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTTAGCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTTAGCONFIG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xE6312D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTTAGCONFIG_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTTAGCONFIG_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xE631320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTTAGCONFIG_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTTAGCONFIG_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ColorHex = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ColorHex { static constexpr ::std::uintptr_t rva = 0xE6313C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ColorHex"; using Fn = Fn_get_ColorHex; };
    ::System::String* get_ColorHex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTTAGCONFIG_GET_COLORHEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTTAGCONFIG_GET_COLORHEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightSpotlightTagConfig) == 0x18, "GridFightSpotlightTagConfig size mismatch");
static_assert(offsetof(GridFightSpotlightTagConfig, m_Row) == 0x10, "GridFightSpotlightTagConfig.m_Row offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
