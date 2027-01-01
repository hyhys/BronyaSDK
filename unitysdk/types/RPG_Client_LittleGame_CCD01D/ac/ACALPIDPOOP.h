#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ACALPIDPOOP_CTOR_OFFSET UNITYSDK_OFFSET(0x1E83D0B0)

namespace offsets {
struct ACALPIDPOOP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45546u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DPHCLHMDFJA = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E83D0B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ACALPIDPOOP_TypeDefinitionIndex = 45546u;
#pragma pack(push, 1)
class ACALPIDPOOP : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::RPG::Client::LittleGame::ChenLing::ChenLingTriggerType, ::BAPEECBHOID*>* DPHCLHMDFJA; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E83D0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACALPIDPOOP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACALPIDPOOP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ACALPIDPOOP) == 0x18, "ACALPIDPOOP size mismatch");
static_assert(offsetof(ACALPIDPOOP, DPHCLHMDFJA) == 0x10, "ACALPIDPOOP.DPHCLHMDFJA offset mismatch");
UNITYSDK_DIAG_POP
