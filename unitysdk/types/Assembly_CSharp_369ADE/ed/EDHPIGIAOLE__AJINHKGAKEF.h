#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define EDHPIGIAOLE_AJINHKGAKEF_CTOR_OFFSET UNITYSDK_OFFSET(0x15D06F90)
#define EDHPIGIAOLE_AJINHKGAKEF_CLEAR_OFFSET UNITYSDK_OFFSET(0x15D06EF0)

namespace offsets {
struct EDHPIGIAOLE__AJINHKGAKEF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59765u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MCLLALGABAB = 0x10u;
    static constexpr ::std::size_t kField_ADIKANHDFGG = 0x18u;
    static constexpr ::std::size_t kField_BGODALLNIAK = 0x20u;
    static constexpr ::std::size_t kField_AJGHKBPIEKC = 0x28u;
    static constexpr ::std::size_t kField_KHOPAMJJINE = 0x30u;
    static constexpr ::std::size_t kField_DPJCMAKDGCF = 0x40u;
    static constexpr ::std::size_t kField_IEHPFADHJFD = 0x44u;
    static constexpr ::std::size_t kField_LCEMECHAMCM = 0x48u;
    static constexpr ::std::size_t kField_HIINJOIAHIM = 0x4Cu;
    static constexpr ::std::size_t kField_LDDBFJDDNJO = 0x5Cu;
    static constexpr ::std::size_t kField_PLLGEEEBHPO = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15D06F90u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x15D06EF0u;
    static constexpr int kSlot_Clear = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EDHPIGIAOLE__AJINHKGAKEF_TypeDefinitionIndex = 59765u;
#pragma pack(push, 1)
class EDHPIGIAOLE__AJINHKGAKEF : public ::Il2CppObject {
public:
    ::UnityEngine::Transform* MCLLALGABAB; // 0x10
    ::UnityEngine::AnimationCurve* ADIKANHDFGG; // 0x18
    ::JLMHPEHICNM* BGODALLNIAK; // 0x20
    ::CHALEFNMKHD* AJGHKBPIEKC; // 0x28
    ::UnityEngine::Quaternion KHOPAMJJINE; // 0x30
    ::System::Boolean DPJCMAKDGCF; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::System::Single IEHPFADHJFD; // 0x44
    ::System::Single LCEMECHAMCM; // 0x48
    ::UnityEngine::Quaternion HIINJOIAHIM; // 0x4C
    ::UnityEngine::Vector3 LDDBFJDDNJO; // 0x5C
    ::UnityEngine::Vector3 PLLGEEEBHPO; // 0x68
    ::std::uint8_t _tail_pad_0x74[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15D06F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDHPIGIAOLE_AJINHKGAKEF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDHPIGIAOLE_AJINHKGAKEF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x15D06EF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDHPIGIAOLE_AJINHKGAKEF_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDHPIGIAOLE_AJINHKGAKEF_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EDHPIGIAOLE__AJINHKGAKEF) == 0x78, "EDHPIGIAOLE__AJINHKGAKEF size mismatch");
static_assert(offsetof(EDHPIGIAOLE__AJINHKGAKEF, MCLLALGABAB) == 0x10, "EDHPIGIAOLE__AJINHKGAKEF.MCLLALGABAB offset mismatch");
static_assert(offsetof(EDHPIGIAOLE__AJINHKGAKEF, ADIKANHDFGG) == 0x18, "EDHPIGIAOLE__AJINHKGAKEF.ADIKANHDFGG offset mismatch");
static_assert(offsetof(EDHPIGIAOLE__AJINHKGAKEF, BGODALLNIAK) == 0x20, "EDHPIGIAOLE__AJINHKGAKEF.BGODALLNIAK offset mismatch");
static_assert(offsetof(EDHPIGIAOLE__AJINHKGAKEF, AJGHKBPIEKC) == 0x28, "EDHPIGIAOLE__AJINHKGAKEF.AJGHKBPIEKC offset mismatch");
static_assert(offsetof(EDHPIGIAOLE__AJINHKGAKEF, KHOPAMJJINE) == 0x30, "EDHPIGIAOLE__AJINHKGAKEF.KHOPAMJJINE offset mismatch");
static_assert(offsetof(EDHPIGIAOLE__AJINHKGAKEF, DPJCMAKDGCF) == 0x40, "EDHPIGIAOLE__AJINHKGAKEF.DPJCMAKDGCF offset mismatch");
static_assert(offsetof(EDHPIGIAOLE__AJINHKGAKEF, IEHPFADHJFD) == 0x44, "EDHPIGIAOLE__AJINHKGAKEF.IEHPFADHJFD offset mismatch");
static_assert(offsetof(EDHPIGIAOLE__AJINHKGAKEF, LCEMECHAMCM) == 0x48, "EDHPIGIAOLE__AJINHKGAKEF.LCEMECHAMCM offset mismatch");
static_assert(offsetof(EDHPIGIAOLE__AJINHKGAKEF, HIINJOIAHIM) == 0x4C, "EDHPIGIAOLE__AJINHKGAKEF.HIINJOIAHIM offset mismatch");
static_assert(offsetof(EDHPIGIAOLE__AJINHKGAKEF, LDDBFJDDNJO) == 0x5C, "EDHPIGIAOLE__AJINHKGAKEF.LDDBFJDDNJO offset mismatch");
static_assert(offsetof(EDHPIGIAOLE__AJINHKGAKEF, PLLGEEEBHPO) == 0x68, "EDHPIGIAOLE__AJINHKGAKEF.PLLGEEEBHPO offset mismatch");
UNITYSDK_DIAG_POP
