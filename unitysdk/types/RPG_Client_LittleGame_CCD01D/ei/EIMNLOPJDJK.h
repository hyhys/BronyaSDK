#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define EIMNLOPJDJK_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA87A00)

namespace offsets {
struct EIMNLOPJDJK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44611u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IAODJMAEBGG = 0x10u;
    static constexpr ::std::size_t kField_NMELCPIOKNO = 0x18u;
    static constexpr ::std::size_t kField_NIBGNGICDOO = 0x28u;
    static constexpr ::std::size_t kField_BBFOLEOPPPL = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA87A00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EIMNLOPJDJK_TypeDefinitionIndex = 44611u;
#pragma pack(push, 1)
class EIMNLOPJDJK : public ::Il2CppObject {
public:
    ::UnityEngine::Transform* IAODJMAEBGG; // 0x10
    ::UnityEngine::Quaternion NMELCPIOKNO; // 0x18
    ::UnityEngine::Vector3 NIBGNGICDOO; // 0x28
    ::UnityEngine::Vector3 BBFOLEOPPPL; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA87A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIMNLOPJDJK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIMNLOPJDJK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EIMNLOPJDJK) == 0x40, "EIMNLOPJDJK size mismatch");
static_assert(offsetof(EIMNLOPJDJK, IAODJMAEBGG) == 0x10, "EIMNLOPJDJK.IAODJMAEBGG offset mismatch");
static_assert(offsetof(EIMNLOPJDJK, NMELCPIOKNO) == 0x18, "EIMNLOPJDJK.NMELCPIOKNO offset mismatch");
static_assert(offsetof(EIMNLOPJDJK, NIBGNGICDOO) == 0x28, "EIMNLOPJDJK.NIBGNGICDOO offset mismatch");
static_assert(offsetof(EIMNLOPJDJK, BBFOLEOPPPL) == 0x34, "EIMNLOPJDJK.BBFOLEOPPPL offset mismatch");
UNITYSDK_DIAG_POP
