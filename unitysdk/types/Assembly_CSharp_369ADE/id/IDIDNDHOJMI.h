#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IDIDNDHOJMI_CTOR_OFFSET UNITYSDK_OFFSET(0x179C8A50)
#define IDIDNDHOJMI_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x179C88E0)

namespace offsets {
struct IDIDNDHOJMI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69635u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x179C8A50u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x179C88E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IDIDNDHOJMI_TypeDefinitionIndex = 69635u;
#pragma pack(push, 1)
class IDIDNDHOJMI : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x179C8A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDIDNDHOJMI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDIDNDHOJMI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::FMIHMGNLBPN* (*)(::RPG::GameCore::PlanetFesAssistantMessageType, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x179C88E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::FMIHMGNLBPN* BPLPBPMEODA(::RPG::GameCore::PlanetFesAssistantMessageType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDIDNDHOJMI_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FMIHMGNLBPN* (*)(::RPG::GameCore::PlanetFesAssistantMessageType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDIDNDHOJMI_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IDIDNDHOJMI) == 0x10, "IDIDNDHOJMI size mismatch");
UNITYSDK_DIAG_POP
