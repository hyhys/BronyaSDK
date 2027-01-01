#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CJIONBHFLPP_EXECUTE_OFFSET UNITYSDK_OFFSET(0xFACA0)
#define CJIONBHFLPP_DISPOSE_OFFSET UNITYSDK_OFFSET(0xFACB0)

namespace offsets {
struct CJIONBHFLPP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74289u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BPGBJGMMADP = 0x0u;
    static constexpr ::std::size_t kField_PBAJCNKHLFG = 0x8u;
    static constexpr ::std::uintptr_t kRva_Execute = 0xFACA0u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xFACB0u;
    static constexpr int kSlot_Dispose = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CJIONBHFLPP_TypeDefinitionIndex = 74289u;
#pragma pack(push, 1)
struct CJIONBHFLPP {
    ::System::Int32 BPGBJGMMADP; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::std::uint8_t PBAJCNKHLFG[0x10]; // 0x8 (opaque: Unity.Collections.NativeArray<EOOIJAGNMHI>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Execute = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xFACA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJIONBHFLPP_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJIONBHFLPP_EXECUTE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xFACB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJIONBHFLPP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJIONBHFLPP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CJIONBHFLPP) == 0x18, "CJIONBHFLPP size mismatch");
static_assert(offsetof(CJIONBHFLPP, BPGBJGMMADP) == 0x0, "CJIONBHFLPP.BPGBJGMMADP offset mismatch");
static_assert(offsetof(CJIONBHFLPP, PBAJCNKHLFG) == 0x8, "CJIONBHFLPP.PBAJCNKHLFG offset mismatch");
UNITYSDK_DIAG_POP
