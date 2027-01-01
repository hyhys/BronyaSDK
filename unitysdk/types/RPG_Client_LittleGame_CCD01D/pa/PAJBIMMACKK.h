#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/pa/PAJBIMMACKK__PlayerMoveState.h"

#define PAJBIMMACKK_CTOR_OFFSET UNITYSDK_OFFSET(0x1E9C20D0)

namespace offsets {
struct PAJBIMMACKK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44831u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MMJEKNOAKOA = 0x10u;
    static constexpr ::std::size_t kField_LABNOBJEDBD = 0x14u;
    static constexpr ::std::size_t kField_GJGJCPBLGNB = 0x18u;
    static constexpr ::std::size_t kField_MEPFOEEGBEA = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E9C20D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PAJBIMMACKK_TypeDefinitionIndex = 44831u;
#pragma pack(push, 1)
class PAJBIMMACKK : public ::Il2CppObject {
public:
    using PlayerMoveState = ::PAJBIMMACKK__PlayerMoveState;
    ::System::Single MMJEKNOAKOA; // 0x10
    ::PAJBIMMACKK__PlayerMoveState LABNOBJEDBD; // 0x14
    ::System::Boolean GJGJCPBLGNB; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::PAJBIMMACKK__PlayerMoveState MEPFOEEGBEA; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E9C20D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAJBIMMACKK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAJBIMMACKK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PAJBIMMACKK) == 0x20, "PAJBIMMACKK size mismatch");
static_assert(offsetof(PAJBIMMACKK, MMJEKNOAKOA) == 0x10, "PAJBIMMACKK.MMJEKNOAKOA offset mismatch");
static_assert(offsetof(PAJBIMMACKK, LABNOBJEDBD) == 0x14, "PAJBIMMACKK.LABNOBJEDBD offset mismatch");
static_assert(offsetof(PAJBIMMACKK, GJGJCPBLGNB) == 0x18, "PAJBIMMACKK.GJGJCPBLGNB offset mismatch");
static_assert(offsetof(PAJBIMMACKK, MEPFOEEGBEA) == 0x1C, "PAJBIMMACKK.MEPFOEEGBEA offset mismatch");
UNITYSDK_DIAG_POP
