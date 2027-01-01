#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define LHHCPMMADKG_CTOR_OFFSET UNITYSDK_OFFSET(0xC6A7F00)

namespace offsets {
struct LHHCPMMADKG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57667u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PJHMJKEIGOA = 0x10u;
    static constexpr ::std::size_t kField_GNDCCBNILML = 0x20u;
    static constexpr ::std::size_t kField_AALPICLABCO = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC6A7F00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LHHCPMMADKG_TypeDefinitionIndex = 57667u;
#pragma pack(push, 1)
class LHHCPMMADKG : public ::Il2CppObject {
public:
    ::RPG::Client::TextID PJHMJKEIGOA; // 0x10
    ::System::Boolean GNDCCBNILML; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::UInt32 AALPICLABCO; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC6A7F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHHCPMMADKG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHHCPMMADKG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LHHCPMMADKG) == 0x28, "LHHCPMMADKG size mismatch");
static_assert(offsetof(LHHCPMMADKG, PJHMJKEIGOA) == 0x10, "LHHCPMMADKG.PJHMJKEIGOA offset mismatch");
static_assert(offsetof(LHHCPMMADKG, GNDCCBNILML) == 0x20, "LHHCPMMADKG.GNDCCBNILML offset mismatch");
static_assert(offsetof(LHHCPMMADKG, AALPICLABCO) == 0x24, "LHHCPMMADKG.AALPICLABCO offset mismatch");
UNITYSDK_DIAG_POP
