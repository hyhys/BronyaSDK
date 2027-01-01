#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cr/CrowdPrototype.h"

#define RPG_CLIENT_BAT_BATPROTOTYPE_CTOR_OFFSET UNITYSDK_OFFSET(0xD9D5D40)

namespace RPG::Client::BAT {
namespace offsets {
struct BATPrototype_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77025u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RendererPackages = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD9D5D40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BATPrototype_TypeDefinitionIndex = 77025u;
#pragma pack(push, 1)
class BATPrototype : public ::RPG::Client::CrowdAnimator::CrowdPrototype {
public:
    using RendererPackage = ::RPG::Client::BAT::BATPrototype__RendererPackage;
    ::Il2CppList<::RPG::Client::BAT::BATPrototype__RendererPackage*>* RendererPackages; // 0x80
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD9D5D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BAT_BATPROTOTYPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BAT_BATPROTOTYPE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BATPrototype) == 0x88, "BATPrototype size mismatch");
static_assert(offsetof(BATPrototype, RendererPackages) == 0x80, "BATPrototype.RendererPackages offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::BAT
