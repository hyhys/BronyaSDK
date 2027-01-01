#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Sofa_Core_006D2D/fk/FKEJHCJGFJL.h"

#define JPKMONFPENA_EAHPFGKFCEL_CTOR_OFFSET UNITYSDK_OFFSET(0xC1E7380)
#define JPKMONFPENA_EAHPFGKFCEL_EXECUTE_OFFSET UNITYSDK_OFFSET(0xC1E7390)

namespace offsets {
struct JPKMONFPENA__EAHPFGKFCEL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52025u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LMDHPABCOAB = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1E7380u;
    static constexpr ::std::uintptr_t kRva_Execute = 0xC1E7390u;
    static constexpr int kSlot_Execute = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JPKMONFPENA__EAHPFGKFCEL_TypeDefinitionIndex = 52025u;
#pragma pack(push, 1)
class JPKMONFPENA__EAHPFGKFCEL : public ::Il2CppObject {
public:
    using u_u_c = ::JPKMONFPENA__EAHPFGKFCEL__u_u_c;
    ::Il2CppObject* LMDHPABCOAB; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1E7380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPKMONFPENA_EAHPFGKFCEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPKMONFPENA_EAHPFGKFCEL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, ::FKEJHCJGFJL, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xC1E7390u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(::FKEJHCJGFJL a1, ::UnityEngine::Object* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPKMONFPENA_EAHPFGKFCEL_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FKEJHCJGFJL, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPKMONFPENA_EAHPFGKFCEL_EXECUTE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute(::FKEJHCJGFJL a1, ::UnityEngine::Object* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JPKMONFPENA__EAHPFGKFCEL) == 0x18, "JPKMONFPENA__EAHPFGKFCEL size mismatch");
static_assert(offsetof(JPKMONFPENA__EAHPFGKFCEL, LMDHPABCOAB) == 0x10, "JPKMONFPENA__EAHPFGKFCEL.LMDHPABCOAB offset mismatch");
UNITYSDK_DIAG_POP
