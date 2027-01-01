#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kk/KKAKDKDKNKM.h"

#define NPMNBIGNDMO_CTOR_OFFSET UNITYSDK_OFFSET(0xCDC16E0)
#define NPMNBIGNDMO_CLEAR_OFFSET UNITYSDK_OFFSET(0xCDC14A0)
#define NPMNBIGNDMO_NOMLNGPMDLO_OFFSET UNITYSDK_OFFSET(0xCDC14F0)

namespace offsets {
struct NPMNBIGNDMO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74062u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BEJHNOKAGGF = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCDC16E0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xCDC14A0u;
    static constexpr int kSlot_Clear = 6;
    static constexpr ::std::uintptr_t kRva_NOMLNGPMDLO = 0xCDC14F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NPMNBIGNDMO_TypeDefinitionIndex = 74062u;
#pragma pack(push, 1)
class NPMNBIGNDMO : public ::KKAKDKDKNKM {
public:
    ::System::Single BEJHNOKAGGF; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCDC16E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPMNBIGNDMO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPMNBIGNDMO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xCDC14A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPMNBIGNDMO_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPMNBIGNDMO_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_NOMLNGPMDLO = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_NOMLNGPMDLO { static constexpr ::std::uintptr_t rva = 0xCDC14F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOMLNGPMDLO"; using Fn = Fn_NOMLNGPMDLO; };
    ::System::Void NOMLNGPMDLO(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPMNBIGNDMO_NOMLNGPMDLO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPMNBIGNDMO_NOMLNGPMDLO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NPMNBIGNDMO) == 0x50, "NPMNBIGNDMO size mismatch");
static_assert(offsetof(NPMNBIGNDMO, BEJHNOKAGGF) == 0x48, "NPMNBIGNDMO.BEJHNOKAGGF offset mismatch");
UNITYSDK_DIAG_POP
