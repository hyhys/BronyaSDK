#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CHAFEOFKPOJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA38910)

namespace offsets {
struct CHAFEOFKPOJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44871u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NHACCLJGECA = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA38910u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CHAFEOFKPOJ_TypeDefinitionIndex = 44871u;
#pragma pack(push, 1)
class CHAFEOFKPOJ : public ::Il2CppObject {
public:
    ::RPG::GameCore::FourRotateVoxel2DPlatformConfig* NHACCLJGECA; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA38910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHAFEOFKPOJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHAFEOFKPOJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CHAFEOFKPOJ) == 0x18, "CHAFEOFKPOJ size mismatch");
static_assert(offsetof(CHAFEOFKPOJ, NHACCLJGECA) == 0x10, "CHAFEOFKPOJ.NHACCLJGECA offset mismatch");
UNITYSDK_DIAG_POP
