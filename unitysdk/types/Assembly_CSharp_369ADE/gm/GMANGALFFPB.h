#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GMANGALFFPB_CTOR_OFFSET UNITYSDK_OFFSET(0x17569900)

namespace offsets {
struct GMANGALFFPB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74683u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PHFKFBLIBKG = 0x10u;
    static constexpr ::std::size_t kField_HGLIFJGHADE = 0x18u;
    static constexpr ::std::size_t kField_JDNCMNDINEF = 0x20u;
    static constexpr ::std::size_t kField_NOFHFKNDBAO = 0x28u;
    static constexpr ::std::size_t kField_LNGDBLEKGHG = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17569900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GMANGALFFPB_TypeDefinitionIndex = 74683u;
#pragma pack(push, 1)
class GMANGALFFPB : public ::Il2CppObject {
public:
    ::System::String* PHFKFBLIBKG; // 0x10
    ::System::String* HGLIFJGHADE; // 0x18
    ::System::String* JDNCMNDINEF; // 0x20
    ::System::String* NOFHFKNDBAO; // 0x28
    ::System::String* LNGDBLEKGHG; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17569900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMANGALFFPB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMANGALFFPB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GMANGALFFPB) == 0x38, "GMANGALFFPB size mismatch");
static_assert(offsetof(GMANGALFFPB, PHFKFBLIBKG) == 0x10, "GMANGALFFPB.PHFKFBLIBKG offset mismatch");
static_assert(offsetof(GMANGALFFPB, HGLIFJGHADE) == 0x18, "GMANGALFFPB.HGLIFJGHADE offset mismatch");
static_assert(offsetof(GMANGALFFPB, JDNCMNDINEF) == 0x20, "GMANGALFFPB.JDNCMNDINEF offset mismatch");
static_assert(offsetof(GMANGALFFPB, NOFHFKNDBAO) == 0x28, "GMANGALFFPB.NOFHFKNDBAO offset mismatch");
static_assert(offsetof(GMANGALFFPB, LNGDBLEKGHG) == 0x30, "GMANGALFFPB.LNGDBLEKGHG offset mismatch");
UNITYSDK_DIAG_POP
