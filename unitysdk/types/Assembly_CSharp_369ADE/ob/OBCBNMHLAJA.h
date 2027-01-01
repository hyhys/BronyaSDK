#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OBCBNMHLAJA_CTOR_OFFSET UNITYSDK_OFFSET(0xCE50380)
#define OBCBNMHLAJA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCE50220)

namespace offsets {
struct OBCBNMHLAJA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58240u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GEJDEFABOJM = 0x10u;
    static constexpr ::std::size_t kField_FHNFLOPBOAG = 0x18u;
    static constexpr ::std::size_t kField_OOPCCJLOGEG = 0x20u;
    static constexpr ::std::size_t kField_FJOJGCGNNOO = 0x21u;
    static constexpr ::std::size_t kField_LAMKDFKBGFA = 0x22u;
    static constexpr ::std::size_t kField_GMDBHJKEAEI = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCE50380u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCE50220u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OBCBNMHLAJA_TypeDefinitionIndex = 58240u;
#pragma pack(push, 1)
class OBCBNMHLAJA : public ::Il2CppObject {
public:
    ::KFELGAIGHAP* GEJDEFABOJM; // 0x10
    ::KFELGAIGHAP* FHNFLOPBOAG; // 0x18
    ::System::Boolean OOPCCJLOGEG; // 0x20
    ::System::Boolean FJOJGCGNNOO; // 0x21
    ::System::Boolean LAMKDFKBGFA; // 0x22
    ::std::uint8_t _pad_0x23[0x1];
    ::System::Int32 GMDBHJKEAEI; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCE50380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBCBNMHLAJA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBCBNMHLAJA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCE50220u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBCBNMHLAJA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBCBNMHLAJA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OBCBNMHLAJA) == 0x28, "OBCBNMHLAJA size mismatch");
static_assert(offsetof(OBCBNMHLAJA, GEJDEFABOJM) == 0x10, "OBCBNMHLAJA.GEJDEFABOJM offset mismatch");
static_assert(offsetof(OBCBNMHLAJA, FHNFLOPBOAG) == 0x18, "OBCBNMHLAJA.FHNFLOPBOAG offset mismatch");
static_assert(offsetof(OBCBNMHLAJA, OOPCCJLOGEG) == 0x20, "OBCBNMHLAJA.OOPCCJLOGEG offset mismatch");
static_assert(offsetof(OBCBNMHLAJA, FJOJGCGNNOO) == 0x21, "OBCBNMHLAJA.FJOJGCGNNOO offset mismatch");
static_assert(offsetof(OBCBNMHLAJA, LAMKDFKBGFA) == 0x22, "OBCBNMHLAJA.LAMKDFKBGFA offset mismatch");
static_assert(offsetof(OBCBNMHLAJA, GMDBHJKEAEI) == 0x24, "OBCBNMHLAJA.GMDBHJKEAEI offset mismatch");
UNITYSDK_DIAG_POP
