#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CEDOCEHLDLF_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA31700)

namespace offsets {
struct CEDOCEHLDLF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44836u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DPANHIICMLD = 0x10u;
    static constexpr ::std::size_t kField_IEHPFADHJFD = 0x18u;
    static constexpr ::std::size_t kField_DNFLHFPODGF = 0x1Cu;
    static constexpr ::std::size_t kField_ILPMEGCIAOA = 0x28u;
    static constexpr ::std::size_t kField_ELLNLDDDJLO = 0x34u;
    static constexpr ::std::size_t kField_BJMAMHMCOEL = 0x38u;
    static constexpr ::std::size_t kField_LMHMOCNANAE = 0x3Cu;
    static constexpr ::std::size_t kField_PHKKNFLLCFF = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA31700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CEDOCEHLDLF_TypeDefinitionIndex = 44836u;
#pragma pack(push, 1)
class CEDOCEHLDLF : public ::Il2CppObject {
public:
    ::System::Action* DPANHIICMLD; // 0x10
    ::System::Single IEHPFADHJFD; // 0x18
    ::UnityEngine::Vector3 DNFLHFPODGF; // 0x1C
    ::UnityEngine::Vector3 ILPMEGCIAOA; // 0x28
    ::System::Boolean ELLNLDDDJLO; // 0x34
    ::std::uint8_t _pad_0x35[0x3];
    ::System::Single BJMAMHMCOEL; // 0x38
    ::UnityEngine::Quaternion LMHMOCNANAE; // 0x3C
    ::UnityEngine::Quaternion PHKKNFLLCFF; // 0x4C
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA31700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEDOCEHLDLF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEDOCEHLDLF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CEDOCEHLDLF) == 0x60, "CEDOCEHLDLF size mismatch");
static_assert(offsetof(CEDOCEHLDLF, DPANHIICMLD) == 0x10, "CEDOCEHLDLF.DPANHIICMLD offset mismatch");
static_assert(offsetof(CEDOCEHLDLF, IEHPFADHJFD) == 0x18, "CEDOCEHLDLF.IEHPFADHJFD offset mismatch");
static_assert(offsetof(CEDOCEHLDLF, DNFLHFPODGF) == 0x1C, "CEDOCEHLDLF.DNFLHFPODGF offset mismatch");
static_assert(offsetof(CEDOCEHLDLF, ILPMEGCIAOA) == 0x28, "CEDOCEHLDLF.ILPMEGCIAOA offset mismatch");
static_assert(offsetof(CEDOCEHLDLF, ELLNLDDDJLO) == 0x34, "CEDOCEHLDLF.ELLNLDDDJLO offset mismatch");
static_assert(offsetof(CEDOCEHLDLF, BJMAMHMCOEL) == 0x38, "CEDOCEHLDLF.BJMAMHMCOEL offset mismatch");
static_assert(offsetof(CEDOCEHLDLF, LMHMOCNANAE) == 0x3C, "CEDOCEHLDLF.LMHMOCNANAE offset mismatch");
static_assert(offsetof(CEDOCEHLDLF, PHKKNFLLCFF) == 0x4C, "CEDOCEHLDLF.PHKKNFLLCFF offset mismatch");
UNITYSDK_DIAG_POP
