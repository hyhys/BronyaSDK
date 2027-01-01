#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bu/ButtonInputDevice.h"
#include "unitysdk/types/Sofa_Core_006D2D/fk/FKEJHCJGFJL.h"

#define GPAIMNFHLPE_AKEFJMIMNEB_CTOR_OFFSET UNITYSDK_OFFSET(0x175EA4B0)
#define GPAIMNFHLPE_AKEFJMIMNEB_EXECUTE_OFFSET UNITYSDK_OFFSET(0x175EA4C0)

namespace offsets {
struct GPAIMNFHLPE__AKEFJMIMNEB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51939u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LMDHPABCOAB = 0x10u;
    static constexpr ::std::size_t kField_DOGMIJAHBMF = 0x18u;
    static constexpr ::std::size_t kField_BKLBNAMMLNC = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x175EA4B0u;
    static constexpr ::std::uintptr_t kRva_Execute = 0x175EA4C0u;
    static constexpr int kSlot_Execute = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GPAIMNFHLPE__AKEFJMIMNEB_TypeDefinitionIndex = 51939u;
#pragma pack(push, 1)
class GPAIMNFHLPE__AKEFJMIMNEB : public ::Il2CppObject {
public:
    ::Il2CppObject* LMDHPABCOAB; // 0x10
    ::Il2CppObject* DOGMIJAHBMF; // 0x18
    ::RPG::Client::ButtonInputDevice BKLBNAMMLNC; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::RPG::Client::ButtonInputDevice, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x175EA4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::Il2CppObject* a2, ::RPG::Client::ButtonInputDevice a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPAIMNFHLPE_AKEFJMIMNEB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::RPG::Client::ButtonInputDevice, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPAIMNFHLPE_AKEFJMIMNEB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, ::FKEJHCJGFJL, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x175EA4C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(::FKEJHCJGFJL a1, ::UnityEngine::Object* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPAIMNFHLPE_AKEFJMIMNEB_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FKEJHCJGFJL, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPAIMNFHLPE_AKEFJMIMNEB_EXECUTE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute(::FKEJHCJGFJL a1, ::UnityEngine::Object* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GPAIMNFHLPE__AKEFJMIMNEB) == 0x28, "GPAIMNFHLPE__AKEFJMIMNEB size mismatch");
static_assert(offsetof(GPAIMNFHLPE__AKEFJMIMNEB, LMDHPABCOAB) == 0x10, "GPAIMNFHLPE__AKEFJMIMNEB.LMDHPABCOAB offset mismatch");
static_assert(offsetof(GPAIMNFHLPE__AKEFJMIMNEB, DOGMIJAHBMF) == 0x18, "GPAIMNFHLPE__AKEFJMIMNEB.DOGMIJAHBMF offset mismatch");
static_assert(offsetof(GPAIMNFHLPE__AKEFJMIMNEB, BKLBNAMMLNC) == 0x20, "GPAIMNFHLPE__AKEFJMIMNEB.BKLBNAMMLNC offset mismatch");
UNITYSDK_DIAG_POP
