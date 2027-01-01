#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FNPCCOLHBIK_POANHPFAPFD_CTOR_OFFSET UNITYSDK_OFFSET(0x17301B00)

namespace offsets {
struct FNPCCOLHBIK__POANHPFAPFD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62704u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NHIGJKJJPGM = 0x10u;
    static constexpr ::std::size_t kField_APODMGIFMFI = 0x18u;
    static constexpr ::std::size_t kField_FKMOKGOBEHJ = 0x20u;
    static constexpr ::std::size_t kField_CIFAPEKOKFC = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17301B00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FNPCCOLHBIK__POANHPFAPFD_TypeDefinitionIndex = 62704u;
#pragma pack(push, 1)
class FNPCCOLHBIK__POANHPFAPFD : public ::Il2CppObject {
public:
    ::System::String* NHIGJKJJPGM; // 0x10
    ::System::String* APODMGIFMFI; // 0x18
    ::RPG::GameCore::GameEntity* FKMOKGOBEHJ; // 0x20
    ::System::Boolean CIFAPEKOKFC; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17301B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNPCCOLHBIK_POANHPFAPFD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNPCCOLHBIK_POANHPFAPFD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FNPCCOLHBIK__POANHPFAPFD) == 0x30, "FNPCCOLHBIK__POANHPFAPFD size mismatch");
static_assert(offsetof(FNPCCOLHBIK__POANHPFAPFD, NHIGJKJJPGM) == 0x10, "FNPCCOLHBIK__POANHPFAPFD.NHIGJKJJPGM offset mismatch");
static_assert(offsetof(FNPCCOLHBIK__POANHPFAPFD, APODMGIFMFI) == 0x18, "FNPCCOLHBIK__POANHPFAPFD.APODMGIFMFI offset mismatch");
static_assert(offsetof(FNPCCOLHBIK__POANHPFAPFD, FKMOKGOBEHJ) == 0x20, "FNPCCOLHBIK__POANHPFAPFD.FKMOKGOBEHJ offset mismatch");
static_assert(offsetof(FNPCCOLHBIK__POANHPFAPFD, CIFAPEKOKFC) == 0x28, "FNPCCOLHBIK__POANHPFAPFD.CIFAPEKOKFC offset mismatch");
UNITYSDK_DIAG_POP
