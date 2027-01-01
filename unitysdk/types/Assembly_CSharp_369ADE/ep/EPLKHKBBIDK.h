#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/b5/B51RacingDIYNumButtonType.h"

#define EPLKHKBBIDK_CTOR_OFFSET UNITYSDK_OFFSET(0x16FC4270)

namespace offsets {
struct EPLKHKBBIDK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87448u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ONPCPLEECCG = 0x10u;
    static constexpr ::std::size_t kField_HOBEHPAKFHM = 0x18u;
    static constexpr ::std::size_t kField_JOGMEBDMGNG = 0x1Cu;
    static constexpr ::std::size_t kField_PGOHOFMMIAJ = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16FC4270u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EPLKHKBBIDK_TypeDefinitionIndex = 87448u;
#pragma pack(push, 1)
class EPLKHKBBIDK : public ::Il2CppObject {
public:
    ::System::Action* ONPCPLEECCG; // 0x10
    ::System::Int32 HOBEHPAKFHM; // 0x18
    ::System::Int32 JOGMEBDMGNG; // 0x1C
    ::RPG::Client::B51Racing::B51RacingDIYNumButtonType PGOHOFMMIAJ; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16FC4270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPLKHKBBIDK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPLKHKBBIDK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EPLKHKBBIDK) == 0x28, "EPLKHKBBIDK size mismatch");
static_assert(offsetof(EPLKHKBBIDK, ONPCPLEECCG) == 0x10, "EPLKHKBBIDK.ONPCPLEECCG offset mismatch");
static_assert(offsetof(EPLKHKBBIDK, HOBEHPAKFHM) == 0x18, "EPLKHKBBIDK.HOBEHPAKFHM offset mismatch");
static_assert(offsetof(EPLKHKBBIDK, JOGMEBDMGNG) == 0x1C, "EPLKHKBBIDK.JOGMEBDMGNG offset mismatch");
static_assert(offsetof(EPLKHKBBIDK, PGOHOFMMIAJ) == 0x20, "EPLKHKBBIDK.PGOHOFMMIAJ offset mismatch");
UNITYSDK_DIAG_POP
