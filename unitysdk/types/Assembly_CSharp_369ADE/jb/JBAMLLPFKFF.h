#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ta/TargetAliasPrecedence.h"

#define JBAMLLPFKFF_CTOR_OFFSET UNITYSDK_OFFSET(0xBF6CA20)

namespace offsets {
struct JBAMLLPFKFF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61478u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ECHFHBKOMLC = 0x10u;
    static constexpr ::std::size_t kField_MMLNGGEKDEN = 0x18u;
    static constexpr ::std::size_t kField_BPCGJGFOAGM = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF6CA20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JBAMLLPFKFF_TypeDefinitionIndex = 61478u;
#pragma pack(push, 1)
class JBAMLLPFKFF : public ::Il2CppObject {
public:
    using GDBJNDJCJIH = ::JBAMLLPFKFF__GDBJNDJCJIH;
    ::JBAMLLPFKFF__GDBJNDJCJIH* ECHFHBKOMLC; // 0x10
    ::JBAMLLPFKFF__GDBJNDJCJIH* MMLNGGEKDEN; // 0x18
    ::RPG::GameCore::TargetAliasPrecedence BPCGJGFOAGM; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF6CA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBAMLLPFKFF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBAMLLPFKFF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JBAMLLPFKFF) == 0x28, "JBAMLLPFKFF size mismatch");
static_assert(offsetof(JBAMLLPFKFF, ECHFHBKOMLC) == 0x10, "JBAMLLPFKFF.ECHFHBKOMLC offset mismatch");
static_assert(offsetof(JBAMLLPFKFF, MMLNGGEKDEN) == 0x18, "JBAMLLPFKFF.MMLNGGEKDEN offset mismatch");
static_assert(offsetof(JBAMLLPFKFF, BPCGJGFOAGM) == 0x20, "JBAMLLPFKFF.BPCGJGFOAGM offset mismatch");
UNITYSDK_DIAG_POP
