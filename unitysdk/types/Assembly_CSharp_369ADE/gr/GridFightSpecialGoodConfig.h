#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_GRIDFIGHTSPECIALGOODCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xE5FDBE0)
#define RPG_CLIENT_GRIDFIGHTSPECIALGOODCONFIG_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0xE620C90)
#define RPG_CLIENT_GRIDFIGHTSPECIALGOODCONFIG_GET_ID_OFFSET UNITYSDK_OFFSET(0xE620CE0)
#define RPG_CLIENT_GRIDFIGHTSPECIALGOODCONFIG_GET_NAME_OFFSET UNITYSDK_OFFSET(0xE620D30)

namespace RPG::Client {
namespace offsets {
struct GridFightSpecialGoodConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68140u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ConfigRow = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE5FDBE0u;
    static constexpr ::std::uintptr_t kRva_get_IsValid = 0xE620C90u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xE620CE0u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xE620D30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightSpecialGoodConfig_TypeDefinitionIndex = 68140u;
#pragma pack(push, 1)
class GridFightSpecialGoodConfig : public ::Il2CppObject {
public:
    ::RPG::GameCore::GridFightSpecialGoodsConfigRow* m_ConfigRow; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE5FDBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPECIALGOODCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPECIALGOODCONFIG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValid { static constexpr ::std::uintptr_t rva = 0xE620C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsValid"; using Fn = Fn_get_IsValid; };
    ::System::Boolean get_IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPECIALGOODCONFIG_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPECIALGOODCONFIG_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xE620CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPECIALGOODCONFIG_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPECIALGOODCONFIG_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xE620D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPECIALGOODCONFIG_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPECIALGOODCONFIG_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightSpecialGoodConfig) == 0x18, "GridFightSpecialGoodConfig size mismatch");
static_assert(offsetof(GridFightSpecialGoodConfig, m_ConfigRow) == 0x10, "GridFightSpecialGoodConfig.m_ConfigRow offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
