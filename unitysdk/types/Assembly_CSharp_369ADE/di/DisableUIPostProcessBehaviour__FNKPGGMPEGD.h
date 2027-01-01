#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DISABLEUIPOSTPROCESSBEHAVIOUR_FNKPGGMPEGD_CTOR_OFFSET UNITYSDK_OFFSET(0xDFD1120)

namespace RPG::Client {
namespace offsets {
struct DisableUIPostProcessBehaviour__FNKPGGMPEGD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76067u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CHCCEGMKGON = 0x10u;
    static constexpr ::std::size_t kField_IOPGBMHKHML = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDFD1120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DisableUIPostProcessBehaviour__FNKPGGMPEGD_TypeDefinitionIndex = 76067u;
#pragma pack(push, 1)
class DisableUIPostProcessBehaviour__FNKPGGMPEGD : public ::Il2CppObject {
public:
    ::UnityEngine::Material* CHCCEGMKGON; // 0x10
    ::UnityEngine::Material* IOPGBMHKHML; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDFD1120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DISABLEUIPOSTPROCESSBEHAVIOUR_FNKPGGMPEGD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DISABLEUIPOSTPROCESSBEHAVIOUR_FNKPGGMPEGD_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DisableUIPostProcessBehaviour__FNKPGGMPEGD) == 0x20, "DisableUIPostProcessBehaviour__FNKPGGMPEGD size mismatch");
static_assert(offsetof(DisableUIPostProcessBehaviour__FNKPGGMPEGD, CHCCEGMKGON) == 0x10, "DisableUIPostProcessBehaviour__FNKPGGMPEGD.CHCCEGMKGON offset mismatch");
static_assert(offsetof(DisableUIPostProcessBehaviour__FNKPGGMPEGD, IOPGBMHKHML) == 0x18, "DisableUIPostProcessBehaviour__FNKPGGMPEGD.IOPGBMHKHML offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
