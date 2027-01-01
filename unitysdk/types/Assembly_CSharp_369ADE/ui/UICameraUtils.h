#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_UICAMERAUTILS_CTOR_OFFSET UNITYSDK_OFFSET(0xF7EBBB0)
#define RPG_CLIENT_UICAMERAUTILS_GETSELECTDARKTEAMENTITY_OFFSET UNITYSDK_OFFSET(0xF7EBA90)

namespace RPG::Client {
namespace offsets {
struct UICameraUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76514u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7EBBB0u;
    static constexpr ::std::uintptr_t kRva_GetSelectDarkTeamEntity = 0xF7EBA90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UICameraUtils_TypeDefinitionIndex = 76514u;
#pragma pack(push, 1)
class UICameraUtils : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7EBBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICAMERAUTILS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICAMERAUTILS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSelectDarkTeamEntity = ::RPG::Client::ICameraFightState* (*)(const ::MethodInfo*);
    struct Hook_GetSelectDarkTeamEntity { static constexpr ::std::uintptr_t rva = 0xF7EBA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSelectDarkTeamEntity"; using Fn = Fn_GetSelectDarkTeamEntity; };
    static ::RPG::Client::ICameraFightState* GetSelectDarkTeamEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICAMERAUTILS_GETSELECTDARKTEAMENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ICameraFightState* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICAMERAUTILS_GETSELECTDARKTEAMENTITY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UICameraUtils) == 0x10, "UICameraUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
