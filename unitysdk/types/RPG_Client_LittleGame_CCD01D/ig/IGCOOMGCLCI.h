#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IGCOOMGCLCI_CTOR_OFFSET UNITYSDK_OFFSET(0x1EBB1460)

namespace offsets {
struct IGCOOMGCLCI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44861u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IKDEGEMKJCN = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EBB1460u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IGCOOMGCLCI_TypeDefinitionIndex = 44861u;
#pragma pack(push, 1)
class IGCOOMGCLCI : public ::Il2CppObject {
public:
    ::BPGMFAKEGDD* IKDEGEMKJCN; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EBB1460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGCOOMGCLCI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGCOOMGCLCI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IGCOOMGCLCI) == 0x18, "IGCOOMGCLCI size mismatch");
static_assert(offsetof(IGCOOMGCLCI, IKDEGEMKJCN) == 0x10, "IGCOOMGCLCI.IKDEGEMKJCN offset mismatch");
UNITYSDK_DIAG_POP
