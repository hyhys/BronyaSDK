#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define BODMMAAAOCE_AGFKMBIAHAH_CTOR_OFFSET UNITYSDK_OFFSET(0xD13E9D0)

namespace offsets {
struct BODMMAAAOCE__AGFKMBIAHAH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75666u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BDACPPLKLGL = 0x10u;
    static constexpr ::std::size_t kField_CFNAKPADAEB = 0x18u;
    static constexpr ::std::size_t kField_MJOOFPBABEA = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD13E9D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BODMMAAAOCE__AGFKMBIAHAH_TypeDefinitionIndex = 75666u;
#pragma pack(push, 1)
class BODMMAAAOCE__AGFKMBIAHAH : public ::Il2CppObject {
public:
    ::System::String* BDACPPLKLGL; // 0x10
    ::DamageTextStyle* CFNAKPADAEB; // 0x18
    ::RPG::Client::TextID MJOOFPBABEA; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD13E9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BODMMAAAOCE_AGFKMBIAHAH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BODMMAAAOCE_AGFKMBIAHAH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BODMMAAAOCE__AGFKMBIAHAH) == 0x30, "BODMMAAAOCE__AGFKMBIAHAH size mismatch");
static_assert(offsetof(BODMMAAAOCE__AGFKMBIAHAH, BDACPPLKLGL) == 0x10, "BODMMAAAOCE__AGFKMBIAHAH.BDACPPLKLGL offset mismatch");
static_assert(offsetof(BODMMAAAOCE__AGFKMBIAHAH, CFNAKPADAEB) == 0x18, "BODMMAAAOCE__AGFKMBIAHAH.CFNAKPADAEB offset mismatch");
static_assert(offsetof(BODMMAAAOCE__AGFKMBIAHAH, MJOOFPBABEA) == 0x20, "BODMMAAAOCE__AGFKMBIAHAH.MJOOFPBABEA offset mismatch");
UNITYSDK_DIAG_POP
