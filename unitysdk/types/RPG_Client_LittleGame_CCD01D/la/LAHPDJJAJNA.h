#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define LAHPDJJAJNA_CTOR_OFFSET UNITYSDK_OFFSET(0x1E908BD0)

namespace offsets {
struct LAHPDJJAJNA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44835u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LLBAAKBKFLC = 0x10u;
    static constexpr ::std::size_t kField_EAHFKEGAHKE = 0x18u;
    static constexpr ::std::size_t kField_NIBGNGICDOO = 0x24u;
    static constexpr ::std::size_t kField_NGFAGMJHKJO = 0x30u;
    static constexpr ::std::size_t kField_IKNAAOPEKFP = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E908BD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LAHPDJJAJNA_TypeDefinitionIndex = 44835u;
#pragma pack(push, 1)
class LAHPDJJAJNA : public ::Il2CppObject {
public:
    ::UnityEngine::Rigidbody* LLBAAKBKFLC; // 0x10
    ::UnityEngine::Vector3 EAHFKEGAHKE; // 0x18
    ::UnityEngine::Vector3 NIBGNGICDOO; // 0x24
    ::System::Single NGFAGMJHKJO; // 0x30
    ::UnityEngine::Vector3 IKNAAOPEKFP; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E908BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAHPDJJAJNA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAHPDJJAJNA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LAHPDJJAJNA) == 0x40, "LAHPDJJAJNA size mismatch");
static_assert(offsetof(LAHPDJJAJNA, LLBAAKBKFLC) == 0x10, "LAHPDJJAJNA.LLBAAKBKFLC offset mismatch");
static_assert(offsetof(LAHPDJJAJNA, EAHFKEGAHKE) == 0x18, "LAHPDJJAJNA.EAHFKEGAHKE offset mismatch");
static_assert(offsetof(LAHPDJJAJNA, NIBGNGICDOO) == 0x24, "LAHPDJJAJNA.NIBGNGICDOO offset mismatch");
static_assert(offsetof(LAHPDJJAJNA, NGFAGMJHKJO) == 0x30, "LAHPDJJAJNA.NGFAGMJHKJO offset mismatch");
static_assert(offsetof(LAHPDJJAJNA, IKNAAOPEKFP) == 0x34, "LAHPDJJAJNA.IKNAAOPEKFP offset mismatch");
UNITYSDK_DIAG_POP
