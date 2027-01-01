#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LIFTANCHORDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE76D370)

namespace RPG::Client {
namespace offsets {
struct LiftAnchorData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62741u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AreaName = 0x10u;
    static constexpr ::std::size_t kField_AnchorName = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE76D370u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LiftAnchorData_TypeDefinitionIndex = 62741u;
#pragma pack(push, 1)
class LiftAnchorData : public ::Il2CppObject {
public:
    ::System::String* AreaName; // 0x10
    ::System::String* AnchorName; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE76D370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIFTANCHORDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIFTANCHORDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LiftAnchorData) == 0x20, "LiftAnchorData size mismatch");
static_assert(offsetof(LiftAnchorData, AreaName) == 0x10, "LiftAnchorData.AreaName offset mismatch");
static_assert(offsetof(LiftAnchorData, AnchorName) == 0x18, "LiftAnchorData.AnchorName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
