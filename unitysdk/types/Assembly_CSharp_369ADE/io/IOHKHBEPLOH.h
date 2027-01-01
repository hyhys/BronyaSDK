#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IOHKHBEPLOH_CTOR_OFFSET UNITYSDK_OFFSET(0xBEC7DC0)

namespace offsets {
struct IOHKHBEPLOH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56524u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CGNJAJMEKOI = 0x10u;
    static constexpr ::std::size_t kField_NKCKAJPAJCJ = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBEC7DC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IOHKHBEPLOH_TypeDefinitionIndex = 56524u;
#pragma pack(push, 1)
class IOHKHBEPLOH : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::GameCore::GameEntity*>* CGNJAJMEKOI; // 0x10
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* NKCKAJPAJCJ; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBEC7DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOHKHBEPLOH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOHKHBEPLOH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IOHKHBEPLOH) == 0x20, "IOHKHBEPLOH size mismatch");
static_assert(offsetof(IOHKHBEPLOH, CGNJAJMEKOI) == 0x10, "IOHKHBEPLOH.CGNJAJMEKOI offset mismatch");
static_assert(offsetof(IOHKHBEPLOH, NKCKAJPAJCJ) == 0x18, "IOHKHBEPLOH.NKCKAJPAJCJ offset mismatch");
UNITYSDK_DIAG_POP
