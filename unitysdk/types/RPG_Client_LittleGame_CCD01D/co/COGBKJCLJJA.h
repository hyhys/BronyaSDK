#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define COGBKJCLJJA_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA444A0)

namespace offsets {
struct COGBKJCLJJA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43694u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BMDHDNGHOFA = 0x10u;
    static constexpr ::std::size_t kField_DLKMKNFJLIK = 0x20u;
    static constexpr ::std::size_t kField_NMBCMMJMIPA = 0x2Cu;
    static constexpr ::std::size_t kField_BJMAMHMCOEL = 0x3Cu;
    static constexpr ::std::size_t kField_PGJJCGGBCKK = 0x40u;
    static constexpr ::std::size_t kField_PCPFHHGPOOB = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA444A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t COGBKJCLJJA_TypeDefinitionIndex = 43694u;
#pragma pack(push, 1)
class COGBKJCLJJA : public ::Il2CppObject {
public:
    ::UnityEngine::Quaternion BMDHDNGHOFA; // 0x10
    ::UnityEngine::Vector3 DLKMKNFJLIK; // 0x20
    ::UnityEngine::Quaternion NMBCMMJMIPA; // 0x2C
    ::System::Single BJMAMHMCOEL; // 0x3C
    ::UnityEngine::Vector3 PGJJCGGBCKK; // 0x40
    ::System::Single PCPFHHGPOOB; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA444A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COGBKJCLJJA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COGBKJCLJJA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(COGBKJCLJJA) == 0x50, "COGBKJCLJJA size mismatch");
static_assert(offsetof(COGBKJCLJJA, BMDHDNGHOFA) == 0x10, "COGBKJCLJJA.BMDHDNGHOFA offset mismatch");
static_assert(offsetof(COGBKJCLJJA, DLKMKNFJLIK) == 0x20, "COGBKJCLJJA.DLKMKNFJLIK offset mismatch");
static_assert(offsetof(COGBKJCLJJA, NMBCMMJMIPA) == 0x2C, "COGBKJCLJJA.NMBCMMJMIPA offset mismatch");
static_assert(offsetof(COGBKJCLJJA, BJMAMHMCOEL) == 0x3C, "COGBKJCLJJA.BJMAMHMCOEL offset mismatch");
static_assert(offsetof(COGBKJCLJJA, PGJJCGGBCKK) == 0x40, "COGBKJCLJJA.PGJJCGGBCKK offset mismatch");
static_assert(offsetof(COGBKJCLJJA, PCPFHHGPOOB) == 0x4C, "COGBKJCLJJA.PCPFHHGPOOB offset mismatch");
UNITYSDK_DIAG_POP
