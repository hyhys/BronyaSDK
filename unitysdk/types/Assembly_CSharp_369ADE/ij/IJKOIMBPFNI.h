#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IJKOIMBPFNI_EXECUTE_OFFSET UNITYSDK_OFFSET(0x11540)

namespace offsets {
struct IJKOIMBPFNI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77081u;
    static constexpr ::std::size_t kSize = 0x24u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AEDLPMMANHD = 0x0u;
    static constexpr ::std::size_t kField_NDGNDPEFLKA = 0x10u;
    static constexpr ::std::size_t kField_GBJBPHEGNDK = 0x20u;
    static constexpr ::std::uintptr_t kRva_Execute = 0x11540u;
    static constexpr int kSlot_Execute = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IJKOIMBPFNI_TypeDefinitionIndex = 77081u;
#pragma pack(push, 1)
struct IJKOIMBPFNI {
    ::std::uint8_t AEDLPMMANHD[0x10]; // 0x0 (opaque: Unity.Collections.NativeArray<MAIGDLAGBLF>)
    ::std::uint8_t NDGNDPEFLKA[0x10]; // 0x10 (opaque: Unity.Collections.NativeArray<OIDGABHGFKB>)
    ::System::Single GBJBPHEGNDK; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Execute = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x11540u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJKOIMBPFNI_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJKOIMBPFNI_EXECUTE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IJKOIMBPFNI) == 0x24, "IJKOIMBPFNI size mismatch");
static_assert(offsetof(IJKOIMBPFNI, AEDLPMMANHD) == 0x0, "IJKOIMBPFNI.AEDLPMMANHD offset mismatch");
static_assert(offsetof(IJKOIMBPFNI, NDGNDPEFLKA) == 0x10, "IJKOIMBPFNI.NDGNDPEFLKA offset mismatch");
static_assert(offsetof(IJKOIMBPFNI, GBJBPHEGNDK) == 0x20, "IJKOIMBPFNI.GBJBPHEGNDK offset mismatch");
UNITYSDK_DIAG_POP
