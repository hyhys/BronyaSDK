#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/aw/AwaitDeathProcessState.h"

#define ABEHCMLPKAN_CTOR_OFFSET UNITYSDK_OFFSET(0xBA9F230)

namespace offsets {
struct ABEHCMLPKAN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58577u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DOCIPOEABOM = 0x10u;
    static constexpr ::std::size_t kField_OCLPHKFFANL = 0x18u;
    static constexpr ::std::size_t kField_GNOCBLOMLAC = 0x20u;
    static constexpr ::std::size_t kField_MEPFOEEGBEA = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA9F230u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ABEHCMLPKAN_TypeDefinitionIndex = 58577u;
#pragma pack(push, 1)
class ABEHCMLPKAN : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* DOCIPOEABOM; // 0x10
    ::CFFPEAALCPH* OCLPHKFFANL; // 0x18
    ::RPG::GameCore::GameEntity* GNOCBLOMLAC; // 0x20
    ::RPG::GameCore::AwaitDeathProcessState MEPFOEEGBEA; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA9F230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABEHCMLPKAN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABEHCMLPKAN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ABEHCMLPKAN) == 0x30, "ABEHCMLPKAN size mismatch");
static_assert(offsetof(ABEHCMLPKAN, DOCIPOEABOM) == 0x10, "ABEHCMLPKAN.DOCIPOEABOM offset mismatch");
static_assert(offsetof(ABEHCMLPKAN, OCLPHKFFANL) == 0x18, "ABEHCMLPKAN.OCLPHKFFANL offset mismatch");
static_assert(offsetof(ABEHCMLPKAN, GNOCBLOMLAC) == 0x20, "ABEHCMLPKAN.GNOCBLOMLAC offset mismatch");
static_assert(offsetof(ABEHCMLPKAN, MEPFOEEGBEA) == 0x28, "ABEHCMLPKAN.MEPFOEEGBEA offset mismatch");
UNITYSDK_DIAG_POP
