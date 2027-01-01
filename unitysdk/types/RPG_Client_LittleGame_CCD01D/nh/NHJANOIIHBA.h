#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NHJANOIIHBA_CTOR_OFFSET UNITYSDK_OFFSET(0x1E97A840)
#define NHJANOIIHBA_CLEAR_OFFSET UNITYSDK_OFFSET(0x1E97A7C0)

namespace offsets {
struct NHJANOIIHBA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43723u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CDAFDCPKBDN = 0x10u;
    static constexpr ::std::size_t kField_CGMJGMKGCMF = 0x18u;
    static constexpr ::std::size_t kField_MHIKNLIOCCF = 0x20u;
    static constexpr ::std::size_t kField_LKKHEOOEGMG = 0x24u;
    static constexpr ::std::size_t kField_JOGAFFCLBCK = 0x28u;
    static constexpr ::std::size_t kField_GPEBOIJGLGE = 0x2Cu;
    static constexpr ::std::size_t kField_FNKLEPKJLAG = 0x30u;
    static constexpr ::std::size_t kField_KBDPOCPOABL = 0x34u;
    static constexpr ::std::size_t kField_KOMCLFIKMJJ = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E97A840u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1E97A7C0u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NHJANOIIHBA_TypeDefinitionIndex = 43723u;
#pragma pack(push, 1)
class NHJANOIIHBA : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* CDAFDCPKBDN; // 0x10
    ::Il2CppList<::System::UInt32>* CGMJGMKGCMF; // 0x18
    ::System::Boolean MHIKNLIOCCF; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::Single LKKHEOOEGMG; // 0x24
    ::System::Int32 JOGAFFCLBCK; // 0x28
    ::System::Int32 GPEBOIJGLGE; // 0x2C
    ::System::Int32 FNKLEPKJLAG; // 0x30
    ::System::Int32 KBDPOCPOABL; // 0x34
    ::System::Single KOMCLFIKMJJ; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E97A840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHJANOIIHBA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHJANOIIHBA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1E97A7C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHJANOIIHBA_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHJANOIIHBA_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NHJANOIIHBA) == 0x40, "NHJANOIIHBA size mismatch");
static_assert(offsetof(NHJANOIIHBA, CDAFDCPKBDN) == 0x10, "NHJANOIIHBA.CDAFDCPKBDN offset mismatch");
static_assert(offsetof(NHJANOIIHBA, CGMJGMKGCMF) == 0x18, "NHJANOIIHBA.CGMJGMKGCMF offset mismatch");
static_assert(offsetof(NHJANOIIHBA, MHIKNLIOCCF) == 0x20, "NHJANOIIHBA.MHIKNLIOCCF offset mismatch");
static_assert(offsetof(NHJANOIIHBA, LKKHEOOEGMG) == 0x24, "NHJANOIIHBA.LKKHEOOEGMG offset mismatch");
static_assert(offsetof(NHJANOIIHBA, JOGAFFCLBCK) == 0x28, "NHJANOIIHBA.JOGAFFCLBCK offset mismatch");
static_assert(offsetof(NHJANOIIHBA, GPEBOIJGLGE) == 0x2C, "NHJANOIIHBA.GPEBOIJGLGE offset mismatch");
static_assert(offsetof(NHJANOIIHBA, FNKLEPKJLAG) == 0x30, "NHJANOIIHBA.FNKLEPKJLAG offset mismatch");
static_assert(offsetof(NHJANOIIHBA, KBDPOCPOABL) == 0x34, "NHJANOIIHBA.KBDPOCPOABL offset mismatch");
static_assert(offsetof(NHJANOIIHBA, KOMCLFIKMJJ) == 0x38, "NHJANOIIHBA.KOMCLFIKMJJ offset mismatch");
UNITYSDK_DIAG_POP
