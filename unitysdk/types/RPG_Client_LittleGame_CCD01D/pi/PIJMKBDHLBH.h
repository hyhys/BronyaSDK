#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define PIJMKBDHLBH_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA06A60)

namespace offsets {
struct PIJMKBDHLBH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44828u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IJDAJGKLAKH = 0x10u;
    static constexpr ::std::size_t kField_NJGPHAIEOBP = 0x18u;
    static constexpr ::std::size_t kField_ODPDOBEGCOE = 0x20u;
    static constexpr ::std::size_t kField_PBPHJKOGPBA = 0x28u;
    static constexpr ::std::size_t kField_BOFGHEHAMKC = 0x30u;
    static constexpr ::std::size_t kField_GJMALPAMOAC = 0x38u;
    static constexpr ::std::size_t kField_IJGHLLIBDKI = 0x48u;
    static constexpr ::std::size_t kField_BNDDLHFKMPO = 0x4Cu;
    static constexpr ::std::size_t kField_IJECOIOPNFN = 0x58u;
    static constexpr ::std::size_t kField_MBEHLMNAFKL = 0x68u;
    static constexpr ::std::size_t kField_PGJPJLJOGFN = 0x74u;
    static constexpr ::std::size_t kField_GFEOBHAAGJL = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA06A60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PIJMKBDHLBH_TypeDefinitionIndex = 44828u;
#pragma pack(push, 1)
class PIJMKBDHLBH : public ::Il2CppObject {
public:
    ::DFKPNOPBCAH* IJDAJGKLAKH; // 0x10
    ::UnityEngine::Transform* NJGPHAIEOBP; // 0x18
    ::JKDLIBFIHAB* ODPDOBEGCOE; // 0x20
    ::UnityEngine::GameObject* PBPHJKOGPBA; // 0x28
    ::UnityEngine::GameObject* BOFGHEHAMKC; // 0x30
    ::UnityEngine::Quaternion GJMALPAMOAC; // 0x38
    ::System::Boolean IJGHLLIBDKI; // 0x48
    ::std::uint8_t _pad_0x49[0x3];
    ::UnityEngine::Vector3 BNDDLHFKMPO; // 0x4C
    ::UnityEngine::Quaternion IJECOIOPNFN; // 0x58
    ::UnityEngine::Vector3 MBEHLMNAFKL; // 0x68
    ::UnityEngine::Vector3 PGJPJLJOGFN; // 0x74
    ::UnityEngine::Vector3 GFEOBHAAGJL; // 0x80
    ::std::uint8_t _tail_pad_0x8C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA06A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIJMKBDHLBH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIJMKBDHLBH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PIJMKBDHLBH) == 0x90, "PIJMKBDHLBH size mismatch");
static_assert(offsetof(PIJMKBDHLBH, IJDAJGKLAKH) == 0x10, "PIJMKBDHLBH.IJDAJGKLAKH offset mismatch");
static_assert(offsetof(PIJMKBDHLBH, NJGPHAIEOBP) == 0x18, "PIJMKBDHLBH.NJGPHAIEOBP offset mismatch");
static_assert(offsetof(PIJMKBDHLBH, ODPDOBEGCOE) == 0x20, "PIJMKBDHLBH.ODPDOBEGCOE offset mismatch");
static_assert(offsetof(PIJMKBDHLBH, PBPHJKOGPBA) == 0x28, "PIJMKBDHLBH.PBPHJKOGPBA offset mismatch");
static_assert(offsetof(PIJMKBDHLBH, BOFGHEHAMKC) == 0x30, "PIJMKBDHLBH.BOFGHEHAMKC offset mismatch");
static_assert(offsetof(PIJMKBDHLBH, GJMALPAMOAC) == 0x38, "PIJMKBDHLBH.GJMALPAMOAC offset mismatch");
static_assert(offsetof(PIJMKBDHLBH, IJGHLLIBDKI) == 0x48, "PIJMKBDHLBH.IJGHLLIBDKI offset mismatch");
static_assert(offsetof(PIJMKBDHLBH, BNDDLHFKMPO) == 0x4C, "PIJMKBDHLBH.BNDDLHFKMPO offset mismatch");
static_assert(offsetof(PIJMKBDHLBH, IJECOIOPNFN) == 0x58, "PIJMKBDHLBH.IJECOIOPNFN offset mismatch");
static_assert(offsetof(PIJMKBDHLBH, MBEHLMNAFKL) == 0x68, "PIJMKBDHLBH.MBEHLMNAFKL offset mismatch");
static_assert(offsetof(PIJMKBDHLBH, PGJPJLJOGFN) == 0x74, "PIJMKBDHLBH.PGJPJLJOGFN offset mismatch");
static_assert(offsetof(PIJMKBDHLBH, GFEOBHAAGJL) == 0x80, "PIJMKBDHLBH.GFEOBHAAGJL offset mismatch");
UNITYSDK_DIAG_POP
