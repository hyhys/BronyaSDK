#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define AGDJMPPLIIA_CTOR_OFFSET UNITYSDK_OFFSET(0xF55B730)
#define AGDJMPPLIIA_PALDJMEGECK_OFFSET UNITYSDK_OFFSET(0xF55B670)

namespace offsets {
struct AGDJMPPLIIA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77511u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF55B730u;
    static constexpr ::std::uintptr_t kRva_PALDJMEGECK = 0xF55B670u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AGDJMPPLIIA_TypeDefinitionIndex = 77511u;
#pragma pack(push, 1)
class AGDJMPPLIIA : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF55B730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGDJMPPLIIA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGDJMPPLIIA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PALDJMEGECK = ::System::Void (*)(::RPG::Client::ActivityAlley::AlleyPackComponent*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_PALDJMEGECK { static constexpr ::std::uintptr_t rva = 0xF55B670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PALDJMEGECK"; using Fn = Fn_PALDJMEGECK; };
    static ::System::Void PALDJMEGECK(::RPG::Client::ActivityAlley::AlleyPackComponent* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGDJMPPLIIA_PALDJMEGECK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::ActivityAlley::AlleyPackComponent*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGDJMPPLIIA_PALDJMEGECK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AGDJMPPLIIA) == 0x10, "AGDJMPPLIIA size mismatch");
UNITYSDK_DIAG_POP
