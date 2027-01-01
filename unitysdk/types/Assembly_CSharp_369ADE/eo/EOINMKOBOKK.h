#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EOINMKOBOKK_CTOR_OFFSET UNITYSDK_OFFSET(0x16FA54C0)
#define EOINMKOBOKK_DISPOSE_OFFSET UNITYSDK_OFFSET(0x16FA53F0)

namespace offsets {
struct EOINMKOBOKK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58201u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DIEKBKFIFLK = 0x10u;
    static constexpr ::std::size_t kField_NGEALADFOOA = 0x18u;
    static constexpr ::std::size_t kField_EFEPKLBFGBF = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16FA54C0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x16FA53F0u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EOINMKOBOKK_TypeDefinitionIndex = 58201u;
#pragma pack(push, 1)
class EOINMKOBOKK : public ::Il2CppObject {
public:
    ::System::String* DIEKBKFIFLK; // 0x10
    ::KFELGAIGHAP* NGEALADFOOA; // 0x18
    ::System::Int32 EFEPKLBFGBF; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16FA54C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOINMKOBOKK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOINMKOBOKK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x16FA53F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOINMKOBOKK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOINMKOBOKK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EOINMKOBOKK) == 0x28, "EOINMKOBOKK size mismatch");
static_assert(offsetof(EOINMKOBOKK, DIEKBKFIFLK) == 0x10, "EOINMKOBOKK.DIEKBKFIFLK offset mismatch");
static_assert(offsetof(EOINMKOBOKK, NGEALADFOOA) == 0x18, "EOINMKOBOKK.NGEALADFOOA offset mismatch");
static_assert(offsetof(EOINMKOBOKK, EFEPKLBFGBF) == 0x20, "EOINMKOBOKK.EFEPKLBFGBF offset mismatch");
UNITYSDK_DIAG_POP
