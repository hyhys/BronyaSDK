#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IOIPCGLLCNN_CTOR_OFFSET UNITYSDK_OFFSET(0xBEC8320)
#define IOIPCGLLCNN_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xBEC82B0)

namespace offsets {
struct IOIPCGLLCNN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65220u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBEC8320u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xBEC82B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IOIPCGLLCNN_TypeDefinitionIndex = 65220u;
#pragma pack(push, 1)
class IOIPCGLLCNN : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBEC8320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOIPCGLLCNN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOIPCGLLCNN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::LBNENBNFPAD* (*)(void*, ::BALLHPKKDDH*, ::AHNLJJANLPI*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xBEC82B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::LBNENBNFPAD* BPLPBPMEODA(::BALLHPKKDDH* a1, ::AHNLJJANLPI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOIPCGLLCNN_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LBNENBNFPAD* (*)(void*, ::BALLHPKKDDH*, ::AHNLJJANLPI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOIPCGLLCNN_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IOIPCGLLCNN) == 0x10, "IOIPCGLLCNN size mismatch");
UNITYSDK_DIAG_POP
