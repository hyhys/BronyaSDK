#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JLEFPBCCAGJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17930)
#define JLEFPBCCAGJ_EXECUTE_OFFSET UNITYSDK_OFFSET(0x17940)

namespace offsets {
struct JLEFPBCCAGJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60159u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MFACGAHGEJM = 0x0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17930u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Execute = 0x17940u;
    static constexpr int kSlot_Execute = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JLEFPBCCAGJ_TypeDefinitionIndex = 60159u;
#pragma pack(push, 1)
struct JLEFPBCCAGJ {
    ::std::uint8_t MFACGAHGEJM[0x10]; // 0x0 (opaque: Unity.Collections.NativeArray<HPDMDPFCDKJ>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17930u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLEFPBCCAGJ_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLEFPBCCAGJ_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Execute = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x17940u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLEFPBCCAGJ_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLEFPBCCAGJ_EXECUTE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JLEFPBCCAGJ) == 0x10, "JLEFPBCCAGJ size mismatch");
static_assert(offsetof(JLEFPBCCAGJ, MFACGAHGEJM) == 0x0, "JLEFPBCCAGJ.MFACGAHGEJM offset mismatch");
UNITYSDK_DIAG_POP
