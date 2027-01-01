#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_TRACKEXTENSIONMONOPLUGIN_GDDBFGDLILA_CCTOR_OFFSET UNITYSDK_OFFSET(0xF7197A0)

namespace RPG::Client {
namespace offsets {
struct TrackExtensionMonoPlugin__GDDBFGDLILA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74220u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PECPBEOHOJC = 0x0u;
    static constexpr ::std::size_t kField_HLENMDAPAGH = 0xCu;
    static constexpr ::std::size_t kField_NKDECDGECFL = 0x18u;
    static constexpr ::std::size_t kField_LLKCEKEOIME = 0x24u;
    static constexpr ::std::uint32_t kStatic_KPJGDHLENIP = 0x93E0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF7197A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrackExtensionMonoPlugin__GDDBFGDLILA_TypeDefinitionIndex = 74220u;
#pragma pack(push, 1)
struct TrackExtensionMonoPlugin__GDDBFGDLILA {
    ::UnityEngine::Vector3 PECPBEOHOJC; // 0x0
    ::UnityEngine::Vector3 HLENMDAPAGH; // 0xC
    ::UnityEngine::Vector3 NKDECDGECFL; // 0x18
    ::UnityEngine::Vector3 LLKCEKEOIME; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::TrackExtensionMonoPlugin__GDDBFGDLILA* StaticGet_KPJGDHLENIP() noexcept {
        return reinterpret_cast<::RPG::Client::TrackExtensionMonoPlugin__GDDBFGDLILA*>(::Il2CppClass::GetStaticFieldFromIndex(TrackExtensionMonoPlugin__GDDBFGDLILA_TypeDefinitionIndex, 0x93E0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF7197A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRACKEXTENSIONMONOPLUGIN_GDDBFGDLILA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRACKEXTENSIONMONOPLUGIN_GDDBFGDLILA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrackExtensionMonoPlugin__GDDBFGDLILA) == 0x30, "TrackExtensionMonoPlugin__GDDBFGDLILA size mismatch");
static_assert(offsetof(TrackExtensionMonoPlugin__GDDBFGDLILA, PECPBEOHOJC) == 0x0, "TrackExtensionMonoPlugin__GDDBFGDLILA.PECPBEOHOJC offset mismatch");
static_assert(offsetof(TrackExtensionMonoPlugin__GDDBFGDLILA, HLENMDAPAGH) == 0xC, "TrackExtensionMonoPlugin__GDDBFGDLILA.HLENMDAPAGH offset mismatch");
static_assert(offsetof(TrackExtensionMonoPlugin__GDDBFGDLILA, NKDECDGECFL) == 0x18, "TrackExtensionMonoPlugin__GDDBFGDLILA.NKDECDGECFL offset mismatch");
static_assert(offsetof(TrackExtensionMonoPlugin__GDDBFGDLILA, LLKCEKEOIME) == 0x24, "TrackExtensionMonoPlugin__GDDBFGDLILA.LLKCEKEOIME offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
