#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Sofa_Core_006D2D/fk/FKEJHCJGFJL.h"

#define GPAIMNFHLPE_HNIIMJHGLGK_CTOR_OFFSET UNITYSDK_OFFSET(0x175EACA0)
#define GPAIMNFHLPE_HNIIMJHGLGK_EXECUTE_OFFSET UNITYSDK_OFFSET(0x175EACD0)

namespace offsets {
struct GPAIMNFHLPE__HNIIMJHGLGK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51940u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LMDHPABCOAB = 0x10u;
    static constexpr ::std::size_t kField_GBMLHDDJMJM = 0x18u;
    static constexpr ::std::size_t kField_DBCJCOGGODF = 0x20u;
    static constexpr ::std::size_t kField_OLNNJDMBCMN = 0x28u;
    static constexpr ::std::size_t kField_PCHAOBMMEEG = 0x30u;
    static constexpr ::std::size_t kField_KKPEIMJKION = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x175EACA0u;
    static constexpr ::std::uintptr_t kRva_Execute = 0x175EACD0u;
    static constexpr int kSlot_Execute = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GPAIMNFHLPE__HNIIMJHGLGK_TypeDefinitionIndex = 51940u;
#pragma pack(push, 1)
class GPAIMNFHLPE__HNIIMJHGLGK : public ::Il2CppObject {
public:
    ::Il2CppObject* LMDHPABCOAB; // 0x10
    ::Il2CppObject* GBMLHDDJMJM; // 0x18
    ::Il2CppObject* DBCJCOGGODF; // 0x20
    ::std::uint8_t OLNNJDMBCMN[0x8]; // 0x28 (opaque: System.Nullable<System.Single>)
    ::std::uint8_t PCHAOBMMEEG[0x8]; // 0x30 (opaque: System.Nullable<System.Single>)
    ::std::uint8_t KKPEIMJKION[0x8]; // 0x38 (opaque: System.Nullable<System.Single>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x175EACA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, ::Il2CppObject* a4, ::Il2CppObject* a5, ::Il2CppObject* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPAIMNFHLPE_HNIIMJHGLGK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPAIMNFHLPE_HNIIMJHGLGK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, ::FKEJHCJGFJL, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x175EACD0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(::FKEJHCJGFJL a1, ::UnityEngine::Object* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPAIMNFHLPE_HNIIMJHGLGK_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FKEJHCJGFJL, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPAIMNFHLPE_HNIIMJHGLGK_EXECUTE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute(::FKEJHCJGFJL a1, ::UnityEngine::Object* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GPAIMNFHLPE__HNIIMJHGLGK) == 0x40, "GPAIMNFHLPE__HNIIMJHGLGK size mismatch");
static_assert(offsetof(GPAIMNFHLPE__HNIIMJHGLGK, LMDHPABCOAB) == 0x10, "GPAIMNFHLPE__HNIIMJHGLGK.LMDHPABCOAB offset mismatch");
static_assert(offsetof(GPAIMNFHLPE__HNIIMJHGLGK, GBMLHDDJMJM) == 0x18, "GPAIMNFHLPE__HNIIMJHGLGK.GBMLHDDJMJM offset mismatch");
static_assert(offsetof(GPAIMNFHLPE__HNIIMJHGLGK, DBCJCOGGODF) == 0x20, "GPAIMNFHLPE__HNIIMJHGLGK.DBCJCOGGODF offset mismatch");
static_assert(offsetof(GPAIMNFHLPE__HNIIMJHGLGK, OLNNJDMBCMN) == 0x28, "GPAIMNFHLPE__HNIIMJHGLGK.OLNNJDMBCMN offset mismatch");
static_assert(offsetof(GPAIMNFHLPE__HNIIMJHGLGK, PCHAOBMMEEG) == 0x30, "GPAIMNFHLPE__HNIIMJHGLGK.PCHAOBMMEEG offset mismatch");
static_assert(offsetof(GPAIMNFHLPE__HNIIMJHGLGK, KKPEIMJKION) == 0x38, "GPAIMNFHLPE__HNIIMJHGLGK.KKPEIMJKION offset mismatch");
UNITYSDK_DIAG_POP
