#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CINNKNDDBDM_CTOR_OFFSET UNITYSDK_OFFSET(0xE5629D0)
#define CINNKNDDBDM_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xE562790)
#define CINNKNDDBDM_OEJDHFKEDJB_OFFSET UNITYSDK_OFFSET(0xE562970)

namespace offsets {
struct CINNKNDDBDM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65237u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE5629D0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xE562790u;
    static constexpr ::std::uintptr_t kRva_OEJDHFKEDJB = 0xE562970u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CINNKNDDBDM_TypeDefinitionIndex = 65237u;
#pragma pack(push, 1)
class CINNKNDDBDM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE5629D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINNKNDDBDM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINNKNDDBDM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::MBBBCMLOCFI* (*)(void*, ::RPG::GameCore::AvatarPropertyType*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xE562790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::MBBBCMLOCFI* BPLPBPMEODA(::RPG::GameCore::AvatarPropertyType* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINNKNDDBDM_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MBBBCMLOCFI* (*)(void*, ::RPG::GameCore::AvatarPropertyType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINNKNDDBDM_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OEJDHFKEDJB = ::JFIGEFGFEDP* (*)(void*, ::RPG::GameCore::AvatarPropertyType*, const ::MethodInfo*);
    struct Hook_OEJDHFKEDJB { static constexpr ::std::uintptr_t rva = 0xE562970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OEJDHFKEDJB"; using Fn = Fn_OEJDHFKEDJB; };
    ::JFIGEFGFEDP* OEJDHFKEDJB(::RPG::GameCore::AvatarPropertyType* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINNKNDDBDM_OEJDHFKEDJB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JFIGEFGFEDP* (*)(void*, ::RPG::GameCore::AvatarPropertyType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINNKNDDBDM_OEJDHFKEDJB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CINNKNDDBDM) == 0x10, "CINNKNDDBDM size mismatch");
UNITYSDK_DIAG_POP
