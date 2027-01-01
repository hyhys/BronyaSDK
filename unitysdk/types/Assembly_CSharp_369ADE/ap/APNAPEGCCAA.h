#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define APNAPEGCCAA_CTOR_OFFSET UNITYSDK_OFFSET(0x176A57D0)

namespace offsets {
struct APNAPEGCCAA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61445u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BIOPPFFJPGI = 0x10u;
    static constexpr ::std::size_t kField_CALHKPIPJOD = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176A57D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t APNAPEGCCAA_TypeDefinitionIndex = 61445u;
#pragma pack(push, 1)
class APNAPEGCCAA : public ::Il2CppObject {
public:
    ::System::String* BIOPPFFJPGI; // 0x10
    ::System::Boolean CALHKPIPJOD; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176A57D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APNAPEGCCAA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APNAPEGCCAA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(APNAPEGCCAA) == 0x20, "APNAPEGCCAA size mismatch");
static_assert(offsetof(APNAPEGCCAA, BIOPPFFJPGI) == 0x10, "APNAPEGCCAA.BIOPPFFJPGI offset mismatch");
static_assert(offsetof(APNAPEGCCAA, CALHKPIPJOD) == 0x18, "APNAPEGCCAA.CALHKPIPJOD offset mismatch");
UNITYSDK_DIAG_POP
