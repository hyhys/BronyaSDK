#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_COMPONENTASSETLOADER_COMPONENTLOADASSETINFO_NBHCPBBGAKA_OFFSET UNITYSDK_OFFSET(0xF5950)
#define RPG_CLIENT_COMPONENTASSETLOADER_COMPONENTLOADASSETINFO_PIMLMFFPGML_OFFSET UNITYSDK_OFFSET(0xDE66D00)
#define RPG_CLIENT_COMPONENTASSETLOADER_COMPONENTLOADASSETINFO_GEKEPINAKDO_OFFSET UNITYSDK_OFFSET(0xDE66D50)

namespace RPG::Client {
namespace offsets {
struct ComponentAssetLoader__ComponentLoadAssetInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71539u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ParamArray = 0x0u;
    static constexpr ::std::uintptr_t kRva_NBHCPBBGAKA = 0xF5950u;
    static constexpr ::std::uintptr_t kRva_PIMLMFFPGML = 0xDE66D00u;
    static constexpr ::std::uintptr_t kRva_GEKEPINAKDO = 0xDE66D50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComponentAssetLoader__ComponentLoadAssetInfo_TypeDefinitionIndex = 71539u;
#pragma pack(push, 1)
struct ComponentAssetLoader__ComponentLoadAssetInfo {
    ::Il2CppArray<::System::String*>* ParamArray; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_NBHCPBBGAKA = ::RPG::Client::ComponentAssetLoader__ComponentLoadAssetInfo (*)(void*, const ::MethodInfo*);
    struct Hook_NBHCPBBGAKA { static constexpr ::std::uintptr_t rva = 0xF5950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBHCPBBGAKA"; using Fn = Fn_NBHCPBBGAKA; };
    ::RPG::Client::ComponentAssetLoader__ComponentLoadAssetInfo NBHCPBBGAKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPONENTASSETLOADER_COMPONENTLOADASSETINFO_NBHCPBBGAKA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ComponentAssetLoader__ComponentLoadAssetInfo (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPONENTASSETLOADER_COMPONENTLOADASSETINFO_NBHCPBBGAKA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PIMLMFFPGML = ::System::String* (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_PIMLMFFPGML { static constexpr ::std::uintptr_t rva = 0xDE66D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PIMLMFFPGML"; using Fn = Fn_PIMLMFFPGML; };
    static ::System::String* PIMLMFFPGML(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPONENTASSETLOADER_COMPONENTLOADASSETINFO_PIMLMFFPGML_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPONENTASSETLOADER_COMPONENTLOADASSETINFO_PIMLMFFPGML_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GEKEPINAKDO = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GEKEPINAKDO { static constexpr ::std::uintptr_t rva = 0xDE66D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEKEPINAKDO"; using Fn = Fn_GEKEPINAKDO; };
    static ::System::Boolean GEKEPINAKDO(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPONENTASSETLOADER_COMPONENTLOADASSETINFO_GEKEPINAKDO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPONENTASSETLOADER_COMPONENTLOADASSETINFO_GEKEPINAKDO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComponentAssetLoader__ComponentLoadAssetInfo) == 0x8, "ComponentAssetLoader__ComponentLoadAssetInfo size mismatch");
static_assert(offsetof(ComponentAssetLoader__ComponentLoadAssetInfo, ParamArray) == 0x0, "ComponentAssetLoader__ComponentLoadAssetInfo.ParamArray offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
