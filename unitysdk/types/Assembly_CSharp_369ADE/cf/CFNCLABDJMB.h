#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CFNCLABDJMB_CTOR_OFFSET UNITYSDK_OFFSET(0xDFF7950)
#define CFNCLABDJMB_CLEAR_OFFSET UNITYSDK_OFFSET(0xDFF78F0)

namespace offsets {
struct CFNCLABDJMB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59352u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LDEIFAHFFIB = 0x10u;
    static constexpr ::std::size_t kField_HKDLAEGJOGB = 0x18u;
    static constexpr ::std::size_t kField_KAELPBIMGKK = 0x20u;
    static constexpr ::std::size_t kField_GEEJAJPPGDG = 0x28u;
    static constexpr ::std::size_t kField_KOEJEGHEPAL = 0x2Cu;
    static constexpr ::std::size_t kField_LDABCOCLAGL = 0x38u;
    static constexpr ::std::size_t kField_HDIKKDBCCKI = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDFF7950u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xDFF78F0u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CFNCLABDJMB_TypeDefinitionIndex = 59352u;
#pragma pack(push, 1)
class CFNCLABDJMB : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* LDEIFAHFFIB; // 0x10
    ::UnityEngine::Transform* HKDLAEGJOGB; // 0x18
    ::UnityEngine::Collider* KAELPBIMGKK; // 0x20
    ::System::UInt32 GEEJAJPPGDG; // 0x28
    ::UnityEngine::Vector3 KOEJEGHEPAL; // 0x2C
    ::UnityEngine::Vector3 LDABCOCLAGL; // 0x38
    ::System::Boolean HDIKKDBCCKI; // 0x44
    ::std::uint8_t _tail_pad_0x45[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDFF7950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFNCLABDJMB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFNCLABDJMB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xDFF78F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFNCLABDJMB_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFNCLABDJMB_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CFNCLABDJMB) == 0x48, "CFNCLABDJMB size mismatch");
static_assert(offsetof(CFNCLABDJMB, LDEIFAHFFIB) == 0x10, "CFNCLABDJMB.LDEIFAHFFIB offset mismatch");
static_assert(offsetof(CFNCLABDJMB, HKDLAEGJOGB) == 0x18, "CFNCLABDJMB.HKDLAEGJOGB offset mismatch");
static_assert(offsetof(CFNCLABDJMB, KAELPBIMGKK) == 0x20, "CFNCLABDJMB.KAELPBIMGKK offset mismatch");
static_assert(offsetof(CFNCLABDJMB, GEEJAJPPGDG) == 0x28, "CFNCLABDJMB.GEEJAJPPGDG offset mismatch");
static_assert(offsetof(CFNCLABDJMB, KOEJEGHEPAL) == 0x2C, "CFNCLABDJMB.KOEJEGHEPAL offset mismatch");
static_assert(offsetof(CFNCLABDJMB, LDABCOCLAGL) == 0x38, "CFNCLABDJMB.LDABCOCLAGL offset mismatch");
static_assert(offsetof(CFNCLABDJMB, HDIKKDBCCKI) == 0x44, "CFNCLABDJMB.HDIKKDBCCKI offset mismatch");
UNITYSDK_DIAG_POP
