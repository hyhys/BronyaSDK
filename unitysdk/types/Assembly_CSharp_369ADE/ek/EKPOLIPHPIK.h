#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define EKPOLIPHPIK_CTOR_OFFSET UNITYSDK_OFFSET(0x16F251E0)

namespace offsets {
struct EKPOLIPHPIK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54084u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KJEBCFIOPHB = 0x10u;
    static constexpr ::std::size_t kField_KBBHFADBJCP = 0x18u;
    static constexpr ::std::size_t kField_ONDPCNNKLOE = 0x20u;
    static constexpr ::std::size_t kField_IGCDCFGJMCL = 0x28u;
    static constexpr ::std::size_t kField_AAAHCOIMADJ = 0x2Cu;
    static constexpr ::std::size_t kField_HDKDECNKEEC = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F251E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EKPOLIPHPIK_TypeDefinitionIndex = 54084u;
#pragma pack(push, 1)
class EKPOLIPHPIK : public ::Il2CppObject {
public:
    ::Il2CppList<::UnityEngine::Transform*>* KJEBCFIOPHB; // 0x10
    ::UnityEngine::Transform* KBBHFADBJCP; // 0x18
    ::Il2CppList<::UnityEngine::Matrix4x4>* ONDPCNNKLOE; // 0x20
    ::System::Int32 IGCDCFGJMCL; // 0x28
    ::System::Boolean AAAHCOIMADJ; // 0x2C
    ::std::uint8_t _pad_0x2D[0x3];
    ::UnityEngine::Vector3 HDKDECNKEEC; // 0x30
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F251E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKPOLIPHPIK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKPOLIPHPIK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EKPOLIPHPIK) == 0x40, "EKPOLIPHPIK size mismatch");
static_assert(offsetof(EKPOLIPHPIK, KJEBCFIOPHB) == 0x10, "EKPOLIPHPIK.KJEBCFIOPHB offset mismatch");
static_assert(offsetof(EKPOLIPHPIK, KBBHFADBJCP) == 0x18, "EKPOLIPHPIK.KBBHFADBJCP offset mismatch");
static_assert(offsetof(EKPOLIPHPIK, ONDPCNNKLOE) == 0x20, "EKPOLIPHPIK.ONDPCNNKLOE offset mismatch");
static_assert(offsetof(EKPOLIPHPIK, IGCDCFGJMCL) == 0x28, "EKPOLIPHPIK.IGCDCFGJMCL offset mismatch");
static_assert(offsetof(EKPOLIPHPIK, AAAHCOIMADJ) == 0x2C, "EKPOLIPHPIK.AAAHCOIMADJ offset mismatch");
static_assert(offsetof(EKPOLIPHPIK, HDKDECNKEEC) == 0x30, "EKPOLIPHPIK.HDKDECNKEEC offset mismatch");
UNITYSDK_DIAG_POP
