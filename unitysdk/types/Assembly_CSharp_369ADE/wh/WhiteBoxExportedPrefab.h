#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPGTOOLS_LDWHITEBOX_WHITEBOXEXPORTEDPREFAB_CTOR_OFFSET UNITYSDK_OFFSET(0xFD40040)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXEXPORTEDPREFAB_CONTAINS_OFFSET UNITYSDK_OFFSET(0xFD3FED0)

namespace RPGTools::LDWhiteBox {
namespace offsets {
struct WhiteBoxExportedPrefab_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50874u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD40040u;
    static constexpr ::std::uintptr_t kRva_Contains = 0xFD3FED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WhiteBoxExportedPrefab_TypeDefinitionIndex = 50874u;
#pragma pack(push, 1)
class WhiteBoxExportedPrefab : public ::UnityEngine::MonoBehaviour {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD40040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXEXPORTEDPREFAB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXEXPORTEDPREFAB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Contains = ::System::Boolean (*)(::UnityEngine::Component*, const ::MethodInfo*);
    struct Hook_Contains { static constexpr ::std::uintptr_t rva = 0xFD3FED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Contains"; using Fn = Fn_Contains; };
    static ::System::Boolean Contains(::UnityEngine::Component* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXEXPORTEDPREFAB_CONTAINS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Component*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXEXPORTEDPREFAB_CONTAINS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WhiteBoxExportedPrefab) == 0x18, "WhiteBoxExportedPrefab size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::LDWhiteBox
