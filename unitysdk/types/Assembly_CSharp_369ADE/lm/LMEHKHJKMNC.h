#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LMEHKHJKMNC_CTOR_OFFSET UNITYSDK_OFFSET(0xC788740)

namespace offsets {
struct LMEHKHJKMNC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50846u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Path = 0x10u;
    static constexpr ::std::size_t kField_LocalScale = 0x18u;
    static constexpr ::std::size_t kField_LocalPos = 0x20u;
    static constexpr ::std::size_t kField_SiblingIndices = 0x28u;
    static constexpr ::std::size_t kField_LocalRotEuler = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC788740u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LMEHKHJKMNC_TypeDefinitionIndex = 50846u;
#pragma pack(push, 1)
class LMEHKHJKMNC : public ::Il2CppObject {
public:
    ::System::String* Path; // 0x10
    ::Il2CppArray<::System::Single>* LocalScale; // 0x18
    ::Il2CppArray<::System::Single>* LocalPos; // 0x20
    ::Il2CppArray<::System::Int32>* SiblingIndices; // 0x28
    ::Il2CppArray<::System::Single>* LocalRotEuler; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC788740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMEHKHJKMNC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMEHKHJKMNC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LMEHKHJKMNC) == 0x38, "LMEHKHJKMNC size mismatch");
static_assert(offsetof(LMEHKHJKMNC, Path) == 0x10, "LMEHKHJKMNC.Path offset mismatch");
static_assert(offsetof(LMEHKHJKMNC, LocalScale) == 0x18, "LMEHKHJKMNC.LocalScale offset mismatch");
static_assert(offsetof(LMEHKHJKMNC, LocalPos) == 0x20, "LMEHKHJKMNC.LocalPos offset mismatch");
static_assert(offsetof(LMEHKHJKMNC, SiblingIndices) == 0x28, "LMEHKHJKMNC.SiblingIndices offset mismatch");
static_assert(offsetof(LMEHKHJKMNC, LocalRotEuler) == 0x30, "LMEHKHJKMNC.LocalRotEuler offset mismatch");
UNITYSDK_DIAG_POP
