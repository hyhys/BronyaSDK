#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PDAIBBHNBFI_CTOR_OFFSET UNITYSDK_OFFSET(0x3EF0FD0)

namespace offsets {
struct PDAIBBHNBFI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46154u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IEMKIDKIMOD = 0x0u;
    static constexpr ::std::size_t kField_OMBDHDOKKOK = 0x8u;
    static constexpr ::std::size_t kField_NONDIMPJLHO = 0xCu;
    static constexpr ::std::size_t kField_FOEBEDBMCBO = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EF0FD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PDAIBBHNBFI_TypeDefinitionIndex = 46154u;
#pragma pack(push, 1)
struct PDAIBBHNBFI {
    ::BOIKFEBGOBN* IEMKIDKIMOD; // 0x0
    ::System::Int32 OMBDHDOKKOK; // 0x8
    ::System::Int32 NONDIMPJLHO; // 0xC
    ::System::UInt32 FOEBEDBMCBO; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BOIKFEBGOBN*, ::System::Int32, ::System::Int32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EF0FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BOIKFEBGOBN* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDAIBBHNBFI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BOIKFEBGOBN*, ::System::Int32, ::System::Int32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDAIBBHNBFI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PDAIBBHNBFI) == 0x18, "PDAIBBHNBFI size mismatch");
static_assert(offsetof(PDAIBBHNBFI, IEMKIDKIMOD) == 0x0, "PDAIBBHNBFI.IEMKIDKIMOD offset mismatch");
static_assert(offsetof(PDAIBBHNBFI, OMBDHDOKKOK) == 0x8, "PDAIBBHNBFI.OMBDHDOKKOK offset mismatch");
static_assert(offsetof(PDAIBBHNBFI, NONDIMPJLHO) == 0xC, "PDAIBBHNBFI.NONDIMPJLHO offset mismatch");
static_assert(offsetof(PDAIBBHNBFI, FOEBEDBMCBO) == 0x10, "PDAIBBHNBFI.FOEBEDBMCBO offset mismatch");
UNITYSDK_DIAG_POP
