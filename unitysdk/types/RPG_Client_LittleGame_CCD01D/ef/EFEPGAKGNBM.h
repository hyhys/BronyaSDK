#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define EFEPGAKGNBM_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA67170)

namespace offsets {
struct EFEPGAKGNBM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45542u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BBFOLEOPPPL = 0x10u;
    static constexpr ::std::size_t kField_ELHCMMCHDOB = 0x1Cu;
    static constexpr ::std::size_t kField_IJCDEINGADN = 0x28u;
    static constexpr ::std::size_t kField_NMELCPIOKNO = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA67170u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EFEPGAKGNBM_TypeDefinitionIndex = 45542u;
#pragma pack(push, 1)
class EFEPGAKGNBM : public ::Il2CppObject {
public:
    ::UnityEngine::Vector3 BBFOLEOPPPL; // 0x10
    ::UnityEngine::Vector3 ELHCMMCHDOB; // 0x1C
    ::System::Boolean IJCDEINGADN; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::UnityEngine::Quaternion NMELCPIOKNO; // 0x2C
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA67170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFEPGAKGNBM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFEPGAKGNBM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EFEPGAKGNBM) == 0x40, "EFEPGAKGNBM size mismatch");
static_assert(offsetof(EFEPGAKGNBM, BBFOLEOPPPL) == 0x10, "EFEPGAKGNBM.BBFOLEOPPPL offset mismatch");
static_assert(offsetof(EFEPGAKGNBM, ELHCMMCHDOB) == 0x1C, "EFEPGAKGNBM.ELHCMMCHDOB offset mismatch");
static_assert(offsetof(EFEPGAKGNBM, IJCDEINGADN) == 0x28, "EFEPGAKGNBM.IJCDEINGADN offset mismatch");
static_assert(offsetof(EFEPGAKGNBM, NMELCPIOKNO) == 0x2C, "EFEPGAKGNBM.NMELCPIOKNO offset mismatch");
UNITYSDK_DIAG_POP
