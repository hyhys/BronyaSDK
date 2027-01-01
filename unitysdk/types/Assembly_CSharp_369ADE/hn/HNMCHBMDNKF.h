#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HNMCHBMDNKF_CTOR_OFFSET UNITYSDK_OFFSET(0x17883010)

namespace offsets {
struct HNMCHBMDNKF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50895u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NCJBHLEKMIE = 0x10u;
    static constexpr ::std::size_t kField_FLNEHHAEINF = 0x18u;
    static constexpr ::std::size_t kField_MCCNAJOKJPO = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17883010u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HNMCHBMDNKF_TypeDefinitionIndex = 50895u;
#pragma pack(push, 1)
class HNMCHBMDNKF : public ::Il2CppObject {
public:
    ::System::String* NCJBHLEKMIE; // 0x10
    ::System::String* FLNEHHAEINF; // 0x18
    ::System::Int32 MCCNAJOKJPO; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17883010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNMCHBMDNKF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNMCHBMDNKF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HNMCHBMDNKF) == 0x28, "HNMCHBMDNKF size mismatch");
static_assert(offsetof(HNMCHBMDNKF, NCJBHLEKMIE) == 0x10, "HNMCHBMDNKF.NCJBHLEKMIE offset mismatch");
static_assert(offsetof(HNMCHBMDNKF, FLNEHHAEINF) == 0x18, "HNMCHBMDNKF.FLNEHHAEINF offset mismatch");
static_assert(offsetof(HNMCHBMDNKF, MCCNAJOKJPO) == 0x20, "HNMCHBMDNKF.MCCNAJOKJPO offset mismatch");
UNITYSDK_DIAG_POP
