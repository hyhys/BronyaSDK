#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kb/KBNONEGEOMC__CHHDLHNONJG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kb/KBNONEGEOMC__MBBDEOEGBDE.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define KBNONEGEOMC_CTOR_OFFSET UNITYSDK_OFFSET(0xC292050)

namespace offsets {
struct KBNONEGEOMC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54008u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC292050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KBNONEGEOMC_TypeDefinitionIndex = 54008u;
#pragma pack(push, 1)
class KBNONEGEOMC : public ::Il2CppObject {
public:
    using MBBDEOEGBDE = ::KBNONEGEOMC__MBBDEOEGBDE;
    using CHHDLHNONJG = ::KBNONEGEOMC__CHHDLHNONJG;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC292050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBNONEGEOMC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBNONEGEOMC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KBNONEGEOMC) == 0x10, "KBNONEGEOMC size mismatch");
UNITYSDK_DIAG_POP
