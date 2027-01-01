#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ti/TimeSpaceCrisscrossGroupMonoPlugin__TimeSpac.h"

#define JMEAKCMLLJE_CTOR_OFFSET UNITYSDK_OFFSET(0xC17E210)

namespace offsets {
struct JMEAKCMLLJE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73398u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KKPFLIIJFOJ = 0x10u;
    static constexpr ::std::size_t kField_MEPFOEEGBEA = 0x18u;
    static constexpr ::std::size_t kField_ABNMKAPKMGF = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC17E210u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JMEAKCMLLJE_TypeDefinitionIndex = 73398u;
#pragma pack(push, 1)
class JMEAKCMLLJE : public ::Il2CppObject {
public:
    ::Il2CppArray<::UnityEngine::Bounds>* KKPFLIIJFOJ; // 0x10
    ::RPG::Client::TimeSpaceCrisscrossGroupMonoPlugin__TimeSpaceCrisscrossState MEPFOEEGBEA; // 0x18
    ::System::Boolean ABNMKAPKMGF; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC17E210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMEAKCMLLJE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMEAKCMLLJE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JMEAKCMLLJE) == 0x20, "JMEAKCMLLJE size mismatch");
static_assert(offsetof(JMEAKCMLLJE, KKPFLIIJFOJ) == 0x10, "JMEAKCMLLJE.KKPFLIIJFOJ offset mismatch");
static_assert(offsetof(JMEAKCMLLJE, MEPFOEEGBEA) == 0x18, "JMEAKCMLLJE.MEPFOEEGBEA offset mismatch");
static_assert(offsetof(JMEAKCMLLJE, ABNMKAPKMGF) == 0x1C, "JMEAKCMLLJE.ABNMKAPKMGF offset mismatch");
UNITYSDK_DIAG_POP
