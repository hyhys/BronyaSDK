#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PMDNKDCGAPA_EXECUTE_OFFSET UNITYSDK_OFFSET(0xEE7E0)
#define PMDNKDCGAPA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xEE7F0)

namespace offsets {
struct PMDNKDCGAPA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74287u;
    static constexpr ::std::size_t kSize = 0x14u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ENDAAPHNJIL = 0x0u;
    static constexpr ::std::size_t kField_ADPJPDDOLLK = 0x10u;
    static constexpr ::std::uintptr_t kRva_Execute = 0xEE7E0u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xEE7F0u;
    static constexpr int kSlot_Dispose = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PMDNKDCGAPA_TypeDefinitionIndex = 74287u;
#pragma pack(push, 1)
struct PMDNKDCGAPA {
    ::std::uint8_t ENDAAPHNJIL[0x10]; // 0x0 (opaque: Unity.Collections.NativeArray<PJPIEKNGCMC>)
    ::System::Single ADPJPDDOLLK; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Execute = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xEE7E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMDNKDCGAPA_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMDNKDCGAPA_EXECUTE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xEE7F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMDNKDCGAPA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMDNKDCGAPA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PMDNKDCGAPA) == 0x14, "PMDNKDCGAPA size mismatch");
static_assert(offsetof(PMDNKDCGAPA, ENDAAPHNJIL) == 0x0, "PMDNKDCGAPA.ENDAAPHNJIL offset mismatch");
static_assert(offsetof(PMDNKDCGAPA, ADPJPDDOLLK) == 0x10, "PMDNKDCGAPA.ADPJPDDOLLK offset mismatch");
UNITYSDK_DIAG_POP
