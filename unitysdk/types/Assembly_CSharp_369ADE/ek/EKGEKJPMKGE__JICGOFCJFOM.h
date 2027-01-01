#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Sofa_Core_006D2D/fk/FKEJHCJGFJL.h"

#define EKGEKJPMKGE_JICGOFCJFOM_CTOR_OFFSET UNITYSDK_OFFSET(0x16F0DD20)
#define EKGEKJPMKGE_JICGOFCJFOM_EXECUTE_OFFSET UNITYSDK_OFFSET(0x16F0DB70)

namespace offsets {
struct EKGEKJPMKGE__JICGOFCJFOM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51761u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F0DD20u;
    static constexpr ::std::uintptr_t kRva_Execute = 0x16F0DB70u;
    static constexpr int kSlot_Execute = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EKGEKJPMKGE__JICGOFCJFOM_TypeDefinitionIndex = 51761u;
#pragma pack(push, 1)
class EKGEKJPMKGE__JICGOFCJFOM : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass0_0 = ::EKGEKJPMKGE__JICGOFCJFOM__u_u_c_u_DisplayClass0_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F0DD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKGEKJPMKGE_JICGOFCJFOM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKGEKJPMKGE_JICGOFCJFOM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, ::FKEJHCJGFJL, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x16F0DB70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(::FKEJHCJGFJL a1, ::UnityEngine::Object* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKGEKJPMKGE_JICGOFCJFOM_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FKEJHCJGFJL, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKGEKJPMKGE_JICGOFCJFOM_EXECUTE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute(::FKEJHCJGFJL a1, ::UnityEngine::Object* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EKGEKJPMKGE__JICGOFCJFOM) == 0x10, "EKGEKJPMKGE__JICGOFCJFOM size mismatch");
UNITYSDK_DIAG_POP
