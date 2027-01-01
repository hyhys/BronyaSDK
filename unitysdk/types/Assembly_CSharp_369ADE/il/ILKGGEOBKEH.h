#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ac/ActivityPanelTemplate.h"

#define ILKGGEOBKEH_CTOR_OFFSET UNITYSDK_OFFSET(0xBE71060)
#define ILKGGEOBKEH_OPOLKCHBODB_OFFSET UNITYSDK_OFFSET(0xBE70DA0)

namespace offsets {
struct ILKGGEOBKEH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64285u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE71060u;
    static constexpr ::std::uintptr_t kRva_OPOLKCHBODB = 0xBE70DA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ILKGGEOBKEH_TypeDefinitionIndex = 64285u;
#pragma pack(push, 1)
class ILKGGEOBKEH : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE71060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILKGGEOBKEH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILKGGEOBKEH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OPOLKCHBODB = ::RPG::Client::ActivityPanelData* (*)(::RPG::Client::ActivityPanelTemplate, ::RPG::GameCore::ActivityPanelRow*, const ::MethodInfo*);
    struct Hook_OPOLKCHBODB { static constexpr ::std::uintptr_t rva = 0xBE70DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPOLKCHBODB"; using Fn = Fn_OPOLKCHBODB; };
    static ::RPG::Client::ActivityPanelData* OPOLKCHBODB(::RPG::Client::ActivityPanelTemplate a1, ::RPG::GameCore::ActivityPanelRow* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILKGGEOBKEH_OPOLKCHBODB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityPanelData* (*)(::RPG::Client::ActivityPanelTemplate, ::RPG::GameCore::ActivityPanelRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILKGGEOBKEH_OPOLKCHBODB_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ILKGGEOBKEH) == 0x10, "ILKGGEOBKEH size mismatch");
UNITYSDK_DIAG_POP
