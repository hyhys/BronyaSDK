#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MLOAGJHJHHA_CTOR_OFFSET UNITYSDK_OFFSET(0x1E93F910)

namespace offsets {
struct MLOAGJHJHHA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43873u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NIBADNMCHEI = 0x10u;
    static constexpr ::std::size_t kField_PJPNOIBBLNL = 0x18u;
    static constexpr ::std::size_t kField_MOHABCNEKBI = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E93F910u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MLOAGJHJHHA_TypeDefinitionIndex = 43873u;
#pragma pack(push, 1)
class MLOAGJHJHHA : public ::Il2CppObject {
public:
    ::System::UInt64 NIBADNMCHEI; // 0x10
    ::System::UInt64 PJPNOIBBLNL; // 0x18
    ::System::UInt64 MOHABCNEKBI; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E93F910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLOAGJHJHHA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLOAGJHJHHA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MLOAGJHJHHA) == 0x28, "MLOAGJHJHHA size mismatch");
static_assert(offsetof(MLOAGJHJHHA, NIBADNMCHEI) == 0x10, "MLOAGJHJHHA.NIBADNMCHEI offset mismatch");
static_assert(offsetof(MLOAGJHJHHA, PJPNOIBBLNL) == 0x18, "MLOAGJHJHHA.PJPNOIBBLNL offset mismatch");
static_assert(offsetof(MLOAGJHJHHA, MOHABCNEKBI) == 0x20, "MLOAGJHJHHA.MOHABCNEKBI offset mismatch");
UNITYSDK_DIAG_POP
