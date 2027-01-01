#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DPCFKFGNBKL_OIKAAIBACIB_CTOR_OFFSET UNITYSDK_OFFSET(0x144BD5F0)

namespace offsets {
struct DPCFKFGNBKL__OIKAAIBACIB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59324u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DBIIPEEDBHI = 0x10u;
    static constexpr ::std::size_t kField_NEMDKBKDFDN = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x144BD5F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DPCFKFGNBKL__OIKAAIBACIB_TypeDefinitionIndex = 59324u;
#pragma pack(push, 1)
class DPCFKFGNBKL__OIKAAIBACIB : public ::Il2CppObject {
public:
    ::UnityEngine::Transform* DBIIPEEDBHI; // 0x10
    ::System::Single NEMDKBKDFDN; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x144BD5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPCFKFGNBKL_OIKAAIBACIB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPCFKFGNBKL_OIKAAIBACIB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DPCFKFGNBKL__OIKAAIBACIB) == 0x20, "DPCFKFGNBKL__OIKAAIBACIB size mismatch");
static_assert(offsetof(DPCFKFGNBKL__OIKAAIBACIB, DBIIPEEDBHI) == 0x10, "DPCFKFGNBKL__OIKAAIBACIB.DBIIPEEDBHI offset mismatch");
static_assert(offsetof(DPCFKFGNBKL__OIKAAIBACIB, NEMDKBKDFDN) == 0x18, "DPCFKFGNBKL__OIKAAIBACIB.NEMDKBKDFDN offset mismatch");
UNITYSDK_DIAG_POP
