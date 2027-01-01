#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MJHNFPCAKOK_CTOR_OFFSET UNITYSDK_OFFSET(0x1E93EA30)

namespace offsets {
struct MJHNFPCAKOK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45010u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OOKPCCKEANI = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E93EA30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MJHNFPCAKOK_TypeDefinitionIndex = 45010u;
#pragma pack(push, 1)
class MJHNFPCAKOK : public ::Il2CppObject {
public:
    ::RPG::GameCore::FiveDimSurfaceBakedInfo* OOKPCCKEANI; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E93EA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJHNFPCAKOK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJHNFPCAKOK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MJHNFPCAKOK) == 0x18, "MJHNFPCAKOK size mismatch");
static_assert(offsetof(MJHNFPCAKOK, OOKPCCKEANI) == 0x10, "MJHNFPCAKOK.OOKPCCKEANI offset mismatch");
UNITYSDK_DIAG_POP
