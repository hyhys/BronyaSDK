#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AJMGEGAHJGL_CTOR_OFFSET UNITYSDK_OFFSET(0x1E856770)

namespace offsets {
struct AJMGEGAHJGL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45445u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JGBFGDAPBBL = 0x10u;
    static constexpr ::std::size_t kField_HEOPMGABIAK = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E856770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AJMGEGAHJGL_TypeDefinitionIndex = 45445u;
#pragma pack(push, 1)
class AJMGEGAHJGL : public ::Il2CppObject {
public:
    ::System::UInt32 JGBFGDAPBBL; // 0x10
    ::System::UInt32 HEOPMGABIAK; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E856770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJMGEGAHJGL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJMGEGAHJGL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AJMGEGAHJGL) == 0x18, "AJMGEGAHJGL size mismatch");
static_assert(offsetof(AJMGEGAHJGL, JGBFGDAPBBL) == 0x10, "AJMGEGAHJGL.JGBFGDAPBBL offset mismatch");
static_assert(offsetof(AJMGEGAHJGL, HEOPMGABIAK) == 0x14, "AJMGEGAHJGL.HEOPMGABIAK offset mismatch");
UNITYSDK_DIAG_POP
