#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/mj/MJJIFGINJAJ.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define DCAKMIABFMC_COPMNADIDNI_CTOR_OFFSET UNITYSDK_OFFSET(0xF854CD0)

namespace offsets {
struct DCAKMIABFMC__COPMNADIDNI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78143u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CMNNGJKFIOM = 0x10u;
    static constexpr ::std::size_t kField_FNLMKJLKLFH = 0x14u;
    static constexpr ::std::size_t kField_FJBPOFJPFNP = 0x18u;
    static constexpr ::std::size_t kField_FKKGLFOHGGA = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF854CD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DCAKMIABFMC__COPMNADIDNI_TypeDefinitionIndex = 78143u;
#pragma pack(push, 1)
class DCAKMIABFMC__COPMNADIDNI : public ::Il2CppObject {
public:
    ::System::UInt32 CMNNGJKFIOM; // 0x10
    ::System::UInt32 FNLMKJLKLFH; // 0x14
    ::UnityEngine::Vector3 FJBPOFJPFNP; // 0x18
    ::MJJIFGINJAJ FKKGLFOHGGA; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF854CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCAKMIABFMC_COPMNADIDNI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCAKMIABFMC_COPMNADIDNI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DCAKMIABFMC__COPMNADIDNI) == 0x28, "DCAKMIABFMC__COPMNADIDNI size mismatch");
static_assert(offsetof(DCAKMIABFMC__COPMNADIDNI, CMNNGJKFIOM) == 0x10, "DCAKMIABFMC__COPMNADIDNI.CMNNGJKFIOM offset mismatch");
static_assert(offsetof(DCAKMIABFMC__COPMNADIDNI, FNLMKJLKLFH) == 0x14, "DCAKMIABFMC__COPMNADIDNI.FNLMKJLKLFH offset mismatch");
static_assert(offsetof(DCAKMIABFMC__COPMNADIDNI, FJBPOFJPFNP) == 0x18, "DCAKMIABFMC__COPMNADIDNI.FJBPOFJPFNP offset mismatch");
static_assert(offsetof(DCAKMIABFMC__COPMNADIDNI, FKKGLFOHGGA) == 0x24, "DCAKMIABFMC__COPMNADIDNI.FKKGLFOHGGA offset mismatch");
UNITYSDK_DIAG_POP
