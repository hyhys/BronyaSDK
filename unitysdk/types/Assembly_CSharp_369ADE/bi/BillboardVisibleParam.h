#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_BILLBOARDVISIBLEPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xFA4C340)
#define RPG_GAMECORE_BILLBOARDVISIBLEPARAM_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xFA4C350)

namespace RPG::GameCore {
namespace offsets {
struct BillboardVisibleParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59519u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DelayedVisibleTime = 0x10u;
    static constexpr ::std::size_t kField_IsVisible = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFA4C340u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xFA4C350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BillboardVisibleParam_TypeDefinitionIndex = 59519u;
#pragma pack(push, 1)
class BillboardVisibleParam : public ::Il2CppObject {
public:
    ::System::Single DelayedVisibleTime; // 0x10
    ::System::Boolean IsVisible; // 0x14
    ::std::uint8_t _tail_pad_0x15[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFA4C340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BILLBOARDVISIBLEPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BILLBOARDVISIBLEPARAM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xFA4C350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BILLBOARDVISIBLEPARAM_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BILLBOARDVISIBLEPARAM_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BillboardVisibleParam) == 0x18, "BillboardVisibleParam size mismatch");
static_assert(offsetof(BillboardVisibleParam, DelayedVisibleTime) == 0x10, "BillboardVisibleParam.DelayedVisibleTime offset mismatch");
static_assert(offsetof(BillboardVisibleParam, IsVisible) == 0x14, "BillboardVisibleParam.IsVisible offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
