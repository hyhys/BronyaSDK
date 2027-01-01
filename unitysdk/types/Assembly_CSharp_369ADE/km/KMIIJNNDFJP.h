#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/tr/TransformAccess.h"

#define KMIIJNNDFJP_EXECUTE_OFFSET UNITYSDK_OFFSET(0x1CEE0)

namespace offsets {
struct KMIIJNNDFJP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77080u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NPLKIAMMBBL = 0x0u;
    static constexpr ::std::size_t kField_KGFCFIKLJKK = 0x10u;
    static constexpr ::std::uintptr_t kRva_Execute = 0x1CEE0u;
    static constexpr int kSlot_Execute = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KMIIJNNDFJP_TypeDefinitionIndex = 77080u;
#pragma pack(push, 1)
struct KMIIJNNDFJP {
    ::std::uint8_t NPLKIAMMBBL[0x10]; // 0x0 (opaque: Unity.Collections.NativeArray<UnityEngine.Matrix4x4>)
    ::std::uint8_t KGFCFIKLJKK[0x10]; // 0x10 (opaque: Unity.Collections.NativeArray<UnityEngine.Vector4>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Execute = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Jobs::TransformAccess, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x1CEE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(::System::Int32 a1, ::UnityEngine::Jobs::TransformAccess a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMIIJNNDFJP_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Jobs::TransformAccess, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMIIJNNDFJP_EXECUTE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute(::System::Int32 a1, ::UnityEngine::Jobs::TransformAccess a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KMIIJNNDFJP) == 0x20, "KMIIJNNDFJP size mismatch");
static_assert(offsetof(KMIIJNNDFJP, NPLKIAMMBBL) == 0x0, "KMIIJNNDFJP.NPLKIAMMBBL offset mismatch");
static_assert(offsetof(KMIIJNNDFJP, KGFCFIKLJKK) == 0x10, "KMIIJNNDFJP.KGFCFIKLJKK offset mismatch");
UNITYSDK_DIAG_POP
