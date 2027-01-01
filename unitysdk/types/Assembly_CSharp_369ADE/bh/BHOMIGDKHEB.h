#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BHOMIGDKHEB_CTOR_OFFSET UNITYSDK_OFFSET(0x1DEF0)

namespace offsets {
struct BHOMIGDKHEB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59943u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GNNEFOIBAKH = 0x0u;
    static constexpr ::std::size_t kField_GBDLCNEBHAP = 0x4u;
    static constexpr ::std::size_t kField_FEPBDLMGNDP = 0x5u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DEF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BHOMIGDKHEB_TypeDefinitionIndex = 59943u;
#pragma pack(push, 1)
struct BHOMIGDKHEB {
    ::System::Int32 GNNEFOIBAKH; // 0x0
    ::System::Boolean GBDLCNEBHAP; // 0x4
    ::System::Boolean FEPBDLMGNDP; // 0x5
    ::std::uint8_t _tail_pad_0x6[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHOMIGDKHEB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHOMIGDKHEB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BHOMIGDKHEB) == 0x8, "BHOMIGDKHEB size mismatch");
static_assert(offsetof(BHOMIGDKHEB, GNNEFOIBAKH) == 0x0, "BHOMIGDKHEB.GNNEFOIBAKH offset mismatch");
static_assert(offsetof(BHOMIGDKHEB, GBDLCNEBHAP) == 0x4, "BHOMIGDKHEB.GBDLCNEBHAP offset mismatch");
static_assert(offsetof(BHOMIGDKHEB, FEPBDLMGNDP) == 0x5, "BHOMIGDKHEB.FEPBDLMGNDP offset mismatch");
UNITYSDK_DIAG_POP
