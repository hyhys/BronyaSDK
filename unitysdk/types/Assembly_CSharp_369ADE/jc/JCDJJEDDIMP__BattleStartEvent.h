#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JCDJJEDDIMP_BATTLESTARTEVENT_CTOR_OFFSET UNITYSDK_OFFSET(0xBF9A940)

namespace offsets {
struct JCDJJEDDIMP__BattleStartEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67299u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF9A940u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JCDJJEDDIMP__BattleStartEvent_TypeDefinitionIndex = 67299u;
#pragma pack(push, 1)
class JCDJJEDDIMP__BattleStartEvent : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF9A940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCDJJEDDIMP_BATTLESTARTEVENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCDJJEDDIMP_BATTLESTARTEVENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
