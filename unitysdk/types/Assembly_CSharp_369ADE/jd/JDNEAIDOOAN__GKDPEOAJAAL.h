#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JDNEAIDOOAN_GKDPEOAJAAL_CTOR_OFFSET UNITYSDK_OFFSET(0xC027850)

namespace offsets {
struct JDNEAIDOOAN__GKDPEOAJAAL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50864u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BFDEJBKPDLE = 0x10u;
    static constexpr ::std::size_t kField_BDBKDJEFFHN = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC027850u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JDNEAIDOOAN__GKDPEOAJAAL_TypeDefinitionIndex = 50864u;
#pragma pack(push, 1)
class JDNEAIDOOAN__GKDPEOAJAAL : public ::Il2CppObject {
public:
    ::Il2CppList<::UnityEngine::Vector3>* BFDEJBKPDLE; // 0x10
    ::Il2CppList<::UnityEngine::Vector3>* BDBKDJEFFHN; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector3>*, ::Il2CppList<::UnityEngine::Vector3>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC027850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppList<::UnityEngine::Vector3>* a1, ::Il2CppList<::UnityEngine::Vector3>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDNEAIDOOAN_GKDPEOAJAAL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector3>*, ::Il2CppList<::UnityEngine::Vector3>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDNEAIDOOAN_GKDPEOAJAAL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JDNEAIDOOAN__GKDPEOAJAAL) == 0x20, "JDNEAIDOOAN__GKDPEOAJAAL size mismatch");
static_assert(offsetof(JDNEAIDOOAN__GKDPEOAJAAL, BFDEJBKPDLE) == 0x10, "JDNEAIDOOAN__GKDPEOAJAAL.BFDEJBKPDLE offset mismatch");
static_assert(offsetof(JDNEAIDOOAN__GKDPEOAJAAL, BDBKDJEFFHN) == 0x18, "JDNEAIDOOAN__GKDPEOAJAAL.BDBKDJEFFHN offset mismatch");
UNITYSDK_DIAG_POP
