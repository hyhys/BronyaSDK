#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPGTOOLS_TIMELINE_LOCKPROPSTENCILDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFDBD560)

namespace RPGTools::Timeline {
namespace offsets {
struct LockPropStencilData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50081u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PropUniqueName = 0x10u;
    static constexpr ::std::size_t kField_StencilRef = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDBD560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LockPropStencilData_TypeDefinitionIndex = 50081u;
#pragma pack(push, 1)
class LockPropStencilData : public ::Il2CppObject {
public:
    ::System::String* PropUniqueName; // 0x10
    ::System::Int32 StencilRef; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDBD560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_LOCKPROPSTENCILDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_LOCKPROPSTENCILDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LockPropStencilData) == 0x20, "LockPropStencilData size mismatch");
static_assert(offsetof(LockPropStencilData, PropUniqueName) == 0x10, "LockPropStencilData.PropUniqueName offset mismatch");
static_assert(offsetof(LockPropStencilData, StencilRef) == 0x18, "LockPropStencilData.StencilRef offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
