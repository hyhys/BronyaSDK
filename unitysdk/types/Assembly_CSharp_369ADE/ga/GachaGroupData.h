#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseGachaGroupData.h"

#define RPG_CLIENT_GACHAGROUPDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE3A5380)
#define RPG_CLIENT_GACHAGROUPDATA_GET_ISMULTIGROUPPOOL_OFFSET UNITYSDK_OFFSET(0xE3A5400)
#define RPG_CLIENT_GACHAGROUPDATA_GET_DEFAULTGACHAPOOLDATA_OFFSET UNITYSDK_OFFSET(0xE3A5460)
#define RPG_CLIENT_GACHAGROUPDATA_GET_GACHATYPE_OFFSET UNITYSDK_OFFSET(0xE3A54E0)

namespace RPG::Client {
namespace offsets {
struct GachaGroupData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66951u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE3A5380u;
    static constexpr ::std::uintptr_t kRva_get_IsMultiGroupPool = 0xE3A5400u;
    static constexpr ::std::uintptr_t kRva_get_DefaultGachaPoolData = 0xE3A5460u;
    static constexpr ::std::uintptr_t kRva_get_GachaType = 0xE3A54E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GachaGroupData_TypeDefinitionIndex = 66951u;
#pragma pack(push, 1)
class GachaGroupData : public ::RPG::Client::BaseGachaGroupData {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE3A5380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHAGROUPDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHAGROUPDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsMultiGroupPool = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMultiGroupPool { static constexpr ::std::uintptr_t rva = 0xE3A5400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMultiGroupPool"; using Fn = Fn_get_IsMultiGroupPool; };
    ::System::Boolean get_IsMultiGroupPool(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHAGROUPDATA_GET_ISMULTIGROUPPOOL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHAGROUPDATA_GET_ISMULTIGROUPPOOL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DefaultGachaPoolData = ::RPG::Client::BaseGachaPoolData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DefaultGachaPoolData { static constexpr ::std::uintptr_t rva = 0xE3A5460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DefaultGachaPoolData"; using Fn = Fn_get_DefaultGachaPoolData; };
    ::RPG::Client::BaseGachaPoolData* get_DefaultGachaPoolData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHAGROUPDATA_GET_DEFAULTGACHAPOOLDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BaseGachaPoolData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHAGROUPDATA_GET_DEFAULTGACHAPOOLDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GachaType = ::RPG::GameCore::GachaType (*)(void*, const ::MethodInfo*);
    struct Hook_get_GachaType { static constexpr ::std::uintptr_t rva = 0xE3A54E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GachaType"; using Fn = Fn_get_GachaType; };
    ::RPG::GameCore::GachaType get_GachaType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHAGROUPDATA_GET_GACHATYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GachaType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHAGROUPDATA_GET_GACHATYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GachaGroupData) == 0x28, "GachaGroupData size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
