#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ELFRESTAURANTMODULE_TAKEOUTINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xE132CA0)

namespace RPG::Client {
namespace offsets {
struct ElfRestaurantModule__TakeOutInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66285u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Level = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE132CA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElfRestaurantModule__TakeOutInfo_TypeDefinitionIndex = 66285u;
#pragma pack(push, 1)
class ElfRestaurantModule__TakeOutInfo : public ::Il2CppObject {
public:
    ::System::Int32 Level; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE132CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTMODULE_TAKEOUTINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTMODULE_TAKEOUTINFO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElfRestaurantModule__TakeOutInfo) == 0x18, "ElfRestaurantModule__TakeOutInfo size mismatch");
static_assert(offsetof(ElfRestaurantModule__TakeOutInfo, Level) == 0x10, "ElfRestaurantModule__TakeOutInfo.Level offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
