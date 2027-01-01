#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPGTOOLS_TIMELINE_LOCKACTORSTENCILDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFDBD280)

namespace RPGTools::Timeline {
namespace offsets {
struct LockActorStencilData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50077u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CharacterUniqueName = 0x10u;
    static constexpr ::std::size_t kField_StencilIndex = 0x18u;
    static constexpr ::std::size_t kField_ApplyToBody = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDBD280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LockActorStencilData_TypeDefinitionIndex = 50077u;
#pragma pack(push, 1)
class LockActorStencilData : public ::Il2CppObject {
public:
    ::System::String* CharacterUniqueName; // 0x10
    ::System::Int32 StencilIndex; // 0x18
    ::System::Boolean ApplyToBody; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDBD280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_LOCKACTORSTENCILDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_LOCKACTORSTENCILDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LockActorStencilData) == 0x20, "LockActorStencilData size mismatch");
static_assert(offsetof(LockActorStencilData, CharacterUniqueName) == 0x10, "LockActorStencilData.CharacterUniqueName offset mismatch");
static_assert(offsetof(LockActorStencilData, StencilIndex) == 0x18, "LockActorStencilData.StencilIndex offset mismatch");
static_assert(offsetof(LockActorStencilData, ApplyToBody) == 0x1C, "LockActorStencilData.ApplyToBody offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
