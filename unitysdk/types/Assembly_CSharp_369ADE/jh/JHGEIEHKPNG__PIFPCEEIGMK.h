#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Sofa_Core_006D2D/fk/FKEJHCJGFJL.h"

#define JHGEIEHKPNG_PIFPCEEIGMK_CTOR_OFFSET UNITYSDK_OFFSET(0xC0BA050)
#define JHGEIEHKPNG_PIFPCEEIGMK_EXECUTE_OFFSET UNITYSDK_OFFSET(0xC0BA060)

namespace offsets {
struct JHGEIEHKPNG__PIFPCEEIGMK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51907u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GBMLHDDJMJM = 0x10u;
    static constexpr ::std::size_t kField_MKKLHFCCCNF = 0x18u;
    static constexpr ::std::size_t kField_DBCJCOGGODF = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC0BA050u;
    static constexpr ::std::uintptr_t kRva_Execute = 0xC0BA060u;
    static constexpr int kSlot_Execute = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JHGEIEHKPNG__PIFPCEEIGMK_TypeDefinitionIndex = 51907u;
#pragma pack(push, 1)
class JHGEIEHKPNG__PIFPCEEIGMK : public ::Il2CppObject {
public:
    ::Il2CppObject* GBMLHDDJMJM; // 0x10
    ::Il2CppObject* MKKLHFCCCNF; // 0x18
    ::Il2CppObject* DBCJCOGGODF; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC0BA050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHGEIEHKPNG_PIFPCEEIGMK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHGEIEHKPNG_PIFPCEEIGMK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, ::FKEJHCJGFJL, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xC0BA060u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(::FKEJHCJGFJL a1, ::UnityEngine::Object* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHGEIEHKPNG_PIFPCEEIGMK_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FKEJHCJGFJL, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHGEIEHKPNG_PIFPCEEIGMK_EXECUTE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute(::FKEJHCJGFJL a1, ::UnityEngine::Object* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JHGEIEHKPNG__PIFPCEEIGMK) == 0x28, "JHGEIEHKPNG__PIFPCEEIGMK size mismatch");
static_assert(offsetof(JHGEIEHKPNG__PIFPCEEIGMK, GBMLHDDJMJM) == 0x10, "JHGEIEHKPNG__PIFPCEEIGMK.GBMLHDDJMJM offset mismatch");
static_assert(offsetof(JHGEIEHKPNG__PIFPCEEIGMK, MKKLHFCCCNF) == 0x18, "JHGEIEHKPNG__PIFPCEEIGMK.MKKLHFCCCNF offset mismatch");
static_assert(offsetof(JHGEIEHKPNG__PIFPCEEIGMK, DBCJCOGGODF) == 0x20, "JHGEIEHKPNG__PIFPCEEIGMK.DBCJCOGGODF offset mismatch");
UNITYSDK_DIAG_POP
