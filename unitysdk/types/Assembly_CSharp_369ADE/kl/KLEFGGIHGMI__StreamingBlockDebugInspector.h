#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define KLEFGGIHGMI_STREAMINGBLOCKDEBUGINSPECTOR_CTOR_OFFSET UNITYSDK_OFFSET(0xC472E40)
#define KLEFGGIHGMI_STREAMINGBLOCKDEBUGINSPECTOR_INIT_OFFSET UNITYSDK_OFFSET(0xC472DF0)

namespace offsets {
struct KLEFGGIHGMI__StreamingBlockDebugInspector_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77267u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FKBJADHDHFO = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC472E40u;
    static constexpr ::std::uintptr_t kRva_Init = 0xC472DF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KLEFGGIHGMI__StreamingBlockDebugInspector_TypeDefinitionIndex = 77267u;
#pragma pack(push, 1)
class KLEFGGIHGMI__StreamingBlockDebugInspector : public ::UnityEngine::MonoBehaviour {
public:
    ::KLEFGGIHGMI* FKBJADHDHFO; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC472E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLEFGGIHGMI_STREAMINGBLOCKDEBUGINSPECTOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLEFGGIHGMI_STREAMINGBLOCKDEBUGINSPECTOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::KLEFGGIHGMI*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xC472DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::KLEFGGIHGMI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLEFGGIHGMI_STREAMINGBLOCKDEBUGINSPECTOR_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KLEFGGIHGMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLEFGGIHGMI_STREAMINGBLOCKDEBUGINSPECTOR_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KLEFGGIHGMI__StreamingBlockDebugInspector) == 0x20, "KLEFGGIHGMI__StreamingBlockDebugInspector size mismatch");
static_assert(offsetof(KLEFGGIHGMI__StreamingBlockDebugInspector, FKBJADHDHFO) == 0x18, "KLEFGGIHGMI__StreamingBlockDebugInspector.FKBJADHDHFO offset mismatch");
UNITYSDK_DIAG_POP
