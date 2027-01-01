#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Sofa_Core_006D2D/fk/FKEJHCJGFJL.h"

#define JHJKPEODIJJ_GEJLNGNDBCC_CTOR_OFFSET UNITYSDK_OFFSET(0xC0BFFD0)
#define JHJKPEODIJJ_GEJLNGNDBCC_EXECUTE_OFFSET UNITYSDK_OFFSET(0xC0BFDF0)

namespace offsets {
struct JHJKPEODIJJ__GEJLNGNDBCC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51757u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC0BFFD0u;
    static constexpr ::std::uintptr_t kRva_Execute = 0xC0BFDF0u;
    static constexpr int kSlot_Execute = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JHJKPEODIJJ__GEJLNGNDBCC_TypeDefinitionIndex = 51757u;
#pragma pack(push, 1)
class JHJKPEODIJJ__GEJLNGNDBCC : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC0BFFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHJKPEODIJJ_GEJLNGNDBCC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHJKPEODIJJ_GEJLNGNDBCC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, ::FKEJHCJGFJL, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xC0BFDF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(::FKEJHCJGFJL a1, ::UnityEngine::Object* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHJKPEODIJJ_GEJLNGNDBCC_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FKEJHCJGFJL, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHJKPEODIJJ_GEJLNGNDBCC_EXECUTE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute(::FKEJHCJGFJL a1, ::UnityEngine::Object* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JHJKPEODIJJ__GEJLNGNDBCC) == 0x10, "JHJKPEODIJJ__GEJLNGNDBCC size mismatch");
UNITYSDK_DIAG_POP
