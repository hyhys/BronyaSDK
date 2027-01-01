#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KJFNPHNDNJB_CKHKKPIJGFD_CTOR_OFFSET UNITYSDK_OFFSET(0xFF60)

namespace offsets {
struct KJFNPHNDNJB__CKHKKPIJGFD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6204u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KIGGGJGOIGD = 0x0u;
    static constexpr ::std::size_t kField_IJMIFGGPKEB = 0x4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFF60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KJFNPHNDNJB__CKHKKPIJGFD_TypeDefinitionIndex = 6204u;
#pragma pack(push, 1)
struct KJFNPHNDNJB__CKHKKPIJGFD {
    ::System::Int32 KIGGGJGOIGD; // 0x0
    ::System::Int32 IJMIFGGPKEB; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJFNPHNDNJB_CKHKKPIJGFD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJFNPHNDNJB_CKHKKPIJGFD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KJFNPHNDNJB__CKHKKPIJGFD) == 0x8, "KJFNPHNDNJB__CKHKKPIJGFD size mismatch");
static_assert(offsetof(KJFNPHNDNJB__CKHKKPIJGFD, KIGGGJGOIGD) == 0x0, "KJFNPHNDNJB__CKHKKPIJGFD.KIGGGJGOIGD offset mismatch");
static_assert(offsetof(KJFNPHNDNJB__CKHKKPIJGFD, IJMIFGGPKEB) == 0x4, "KJFNPHNDNJB__CKHKKPIJGFD.IJMIFGGPKEB offset mismatch");
UNITYSDK_DIAG_POP
