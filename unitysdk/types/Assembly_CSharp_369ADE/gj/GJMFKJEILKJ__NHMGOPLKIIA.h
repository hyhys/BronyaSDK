#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Sofa_Core_006D2D/fk/FKEJHCJGFJL.h"

#define GJMFKJEILKJ_NHMGOPLKIIA_CTOR_OFFSET UNITYSDK_OFFSET(0x17506950)
#define GJMFKJEILKJ_NHMGOPLKIIA_EXECUTE_OFFSET UNITYSDK_OFFSET(0x17506960)

namespace offsets {
struct GJMFKJEILKJ__NHMGOPLKIIA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83872u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IPPKBDCLJHC = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17506950u;
    static constexpr ::std::uintptr_t kRva_Execute = 0x17506960u;
    static constexpr int kSlot_Execute = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GJMFKJEILKJ__NHMGOPLKIIA_TypeDefinitionIndex = 83872u;
#pragma pack(push, 1)
class GJMFKJEILKJ__NHMGOPLKIIA : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass2_0 = ::GJMFKJEILKJ__NHMGOPLKIIA__u_u_c_u_DisplayClass2_0;
    ::Il2CppObject* IPPKBDCLJHC; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17506950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJMFKJEILKJ_NHMGOPLKIIA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJMFKJEILKJ_NHMGOPLKIIA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, ::FKEJHCJGFJL, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x17506960u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(::FKEJHCJGFJL a1, ::UnityEngine::Object* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJMFKJEILKJ_NHMGOPLKIIA_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FKEJHCJGFJL, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJMFKJEILKJ_NHMGOPLKIIA_EXECUTE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute(::FKEJHCJGFJL a1, ::UnityEngine::Object* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GJMFKJEILKJ__NHMGOPLKIIA) == 0x18, "GJMFKJEILKJ__NHMGOPLKIIA size mismatch");
static_assert(offsetof(GJMFKJEILKJ__NHMGOPLKIIA, IPPKBDCLJHC) == 0x10, "GJMFKJEILKJ__NHMGOPLKIIA.IPPKBDCLJHC offset mismatch");
UNITYSDK_DIAG_POP
