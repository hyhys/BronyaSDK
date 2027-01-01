#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NMMNJLDKJMD_JEJJKOLHFCI_CTOR_OFFSET UNITYSDK_OFFSET(0xCD2E3E0)

namespace offsets {
struct NMMNJLDKJMD__JEJJKOLHFCI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79041u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EJHODPJIFIN = 0x10u;
    static constexpr ::std::size_t kField_JDEMDGHJOGM = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD2E3E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NMMNJLDKJMD__JEJJKOLHFCI_TypeDefinitionIndex = 79041u;
#pragma pack(push, 1)
class NMMNJLDKJMD__JEJJKOLHFCI : public ::Il2CppObject {
public:
    ::Il2CppList<::Il2CppObject*>* EJHODPJIFIN; // 0x10
    ::System::String* JDEMDGHJOGM; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD2E3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMMNJLDKJMD_JEJJKOLHFCI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMMNJLDKJMD_JEJJKOLHFCI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NMMNJLDKJMD__JEJJKOLHFCI) == 0x20, "NMMNJLDKJMD__JEJJKOLHFCI size mismatch");
static_assert(offsetof(NMMNJLDKJMD__JEJJKOLHFCI, EJHODPJIFIN) == 0x10, "NMMNJLDKJMD__JEJJKOLHFCI.EJHODPJIFIN offset mismatch");
static_assert(offsetof(NMMNJLDKJMD__JEJJKOLHFCI, JDEMDGHJOGM) == 0x18, "NMMNJLDKJMD__JEJJKOLHFCI.JDEMDGHJOGM offset mismatch");
UNITYSDK_DIAG_POP
