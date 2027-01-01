#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ENDDRINKMAKERSEQUENCEFINISHARGS_CTOR_OFFSET UNITYSDK_OFFSET(0xE14A430)

namespace RPG::Client {
namespace offsets {
struct EndDrinkMakerSequenceFinishArgs_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66265u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GuestId = 0x10u;
    static constexpr ::std::size_t kField_Tips = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE14A430u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EndDrinkMakerSequenceFinishArgs_TypeDefinitionIndex = 66265u;
#pragma pack(push, 1)
class EndDrinkMakerSequenceFinishArgs : public ::Il2CppObject {
public:
    ::System::UInt32 GuestId; // 0x10
    ::System::UInt32 Tips; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE14A430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENDDRINKMAKERSEQUENCEFINISHARGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENDDRINKMAKERSEQUENCEFINISHARGS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EndDrinkMakerSequenceFinishArgs) == 0x18, "EndDrinkMakerSequenceFinishArgs size mismatch");
static_assert(offsetof(EndDrinkMakerSequenceFinishArgs, GuestId) == 0x10, "EndDrinkMakerSequenceFinishArgs.GuestId offset mismatch");
static_assert(offsetof(EndDrinkMakerSequenceFinishArgs, Tips) == 0x14, "EndDrinkMakerSequenceFinishArgs.Tips offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
