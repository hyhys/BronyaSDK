#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriAtomExOutputPort__Type.h"

#define CRIWARE_CRIATOMEXOUTPUTPORT_CONFIG_DEFAULT_OFFSET UNITYSDK_OFFSET(0x17E305A0)

namespace CriWare {
namespace offsets {
struct CriAtomExOutputPort__Config_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41684u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_name = 0x0u;
    static constexpr ::std::size_t kField_type = 0x8u;
    static constexpr ::std::size_t kField_maxIgnoredCategories = 0xCu;
    static constexpr ::std::uintptr_t kRva_Default = 0x17E305A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomExOutputPort__Config_TypeDefinitionIndex = 41684u;
#pragma pack(push, 1)
struct CriAtomExOutputPort__Config {
    ::System::String* name; // 0x0
    ::CriWare::CriAtomExOutputPort__Type type; // 0x8
    ::System::UInt32 maxIgnoredCategories; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Default = ::CriWare::CriAtomExOutputPort__Config (*)(const ::MethodInfo*);
    struct Hook_Default { static constexpr ::std::uintptr_t rva = 0x17E305A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Default"; using Fn = Fn_Default; };
    static ::CriWare::CriAtomExOutputPort__Config Default(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXOUTPUTPORT_CONFIG_DEFAULT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriAtomExOutputPort__Config (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXOUTPUTPORT_CONFIG_DEFAULT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomExOutputPort__Config) == 0x10, "CriAtomExOutputPort__Config size mismatch");
static_assert(offsetof(CriAtomExOutputPort__Config, name) == 0x0, "CriAtomExOutputPort__Config.name offset mismatch");
static_assert(offsetof(CriAtomExOutputPort__Config, type) == 0x8, "CriAtomExOutputPort__Config.type offset mismatch");
static_assert(offsetof(CriAtomExOutputPort__Config, maxIgnoredCategories) == 0xC, "CriAtomExOutputPort__Config.maxIgnoredCategories offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
