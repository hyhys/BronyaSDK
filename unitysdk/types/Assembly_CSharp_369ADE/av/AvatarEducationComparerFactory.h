#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_AVATAREDUCATIONCOMPARERFACTORY_CTOR_OFFSET UNITYSDK_OFFSET(0xD91D680)
#define RPG_CLIENT_AVATAREDUCATIONCOMPARERFACTORY_CREATEFORHIGHLIGHT_OFFSET UNITYSDK_OFFSET(0xD91D2A0)

namespace RPG::Client {
namespace offsets {
struct AvatarEducationComparerFactory_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65050u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD91D680u;
    static constexpr ::std::uintptr_t kRva_CreateForHighlight = 0xD91D2A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarEducationComparerFactory_TypeDefinitionIndex = 65050u;
#pragma pack(push, 1)
class AvatarEducationComparerFactory : public ::Il2CppObject {
public:
    using u_u_O = ::RPG::Client::AvatarEducationComparerFactory__u_u_O;
    using u_u_c = ::RPG::Client::AvatarEducationComparerFactory__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD91D680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAREDUCATIONCOMPARERFACTORY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAREDUCATIONCOMPARERFACTORY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateForHighlight = ::RPG::Client::IAvatarComparer* (*)(::RPG::Client::IAvatarComparer*, const ::MethodInfo*);
    struct Hook_CreateForHighlight { static constexpr ::std::uintptr_t rva = 0xD91D2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateForHighlight"; using Fn = Fn_CreateForHighlight; };
    static ::RPG::Client::IAvatarComparer* CreateForHighlight(::RPG::Client::IAvatarComparer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAREDUCATIONCOMPARERFACTORY_CREATEFORHIGHLIGHT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IAvatarComparer* (*)(::RPG::Client::IAvatarComparer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAREDUCATIONCOMPARERFACTORY_CREATEFORHIGHLIGHT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarEducationComparerFactory) == 0x10, "AvatarEducationComparerFactory size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
