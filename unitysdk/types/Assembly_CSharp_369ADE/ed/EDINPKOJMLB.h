#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EDINPKOJMLB_CTOR_OFFSET UNITYSDK_OFFSET(0x15D09A50)

namespace offsets {
struct EDINPKOJMLB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77400u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15D09A50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EDINPKOJMLB_TypeDefinitionIndex = 77400u;
#pragma pack(push, 1)
class EDINPKOJMLB : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::OpenWorld::StreamingLightEnum, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15D09A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::OpenWorld::StreamingLightEnum a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDINPKOJMLB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::OpenWorld::StreamingLightEnum, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDINPKOJMLB_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
