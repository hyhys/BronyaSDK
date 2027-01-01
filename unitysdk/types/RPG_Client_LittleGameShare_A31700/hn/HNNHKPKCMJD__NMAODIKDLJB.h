#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HNNHKPKCMJD_NMAODIKDLJB_CTOR_OFFSET UNITYSDK_OFFSET(0x3EC7150)

namespace offsets {
struct HNNHKPKCMJD__NMAODIKDLJB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38449u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KNEFCBAALDF = 0x0u;
    static constexpr ::std::size_t kField_AFMHLAGCIGD = 0x8u;
    static constexpr ::std::size_t kField_KIPHACEMCNG = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EC7150u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HNNHKPKCMJD__NMAODIKDLJB_TypeDefinitionIndex = 38449u;
#pragma pack(push, 1)
struct HNNHKPKCMJD__NMAODIKDLJB {
    ::System::UInt32 KNEFCBAALDF; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::System::UInt64 AFMHLAGCIGD; // 0x8
    ::System::UInt64 KIPHACEMCNG; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt64, ::System::UInt64, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EC7150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt64 a2, ::System::UInt64 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNNHKPKCMJD_NMAODIKDLJB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt64, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNNHKPKCMJD_NMAODIKDLJB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HNNHKPKCMJD__NMAODIKDLJB) == 0x18, "HNNHKPKCMJD__NMAODIKDLJB size mismatch");
static_assert(offsetof(HNNHKPKCMJD__NMAODIKDLJB, KNEFCBAALDF) == 0x0, "HNNHKPKCMJD__NMAODIKDLJB.KNEFCBAALDF offset mismatch");
static_assert(offsetof(HNNHKPKCMJD__NMAODIKDLJB, AFMHLAGCIGD) == 0x8, "HNNHKPKCMJD__NMAODIKDLJB.AFMHLAGCIGD offset mismatch");
static_assert(offsetof(HNNHKPKCMJD__NMAODIKDLJB, KIPHACEMCNG) == 0x10, "HNNHKPKCMJD__NMAODIKDLJB.KIPHACEMCNG offset mismatch");
UNITYSDK_DIAG_POP
