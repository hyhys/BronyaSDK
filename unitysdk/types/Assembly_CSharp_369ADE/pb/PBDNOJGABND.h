#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PBDNOJGABND_CTOR_OFFSET UNITYSDK_OFFSET(0xD0FCD40)
#define PBDNOJGABND_EPCCCIKOHJI_OFFSET UNITYSDK_OFFSET(0xD0FCE40)

namespace offsets {
struct PBDNOJGABND_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87911u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MEHJMKABEFA = 0x10u;
    static constexpr ::std::size_t kField_AAPGHMBDMEC = 0x18u;
    static constexpr ::std::size_t kField_NFBAGCBPONC = 0x20u;
    static constexpr ::std::size_t kField_JLOAGDPKCOE = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD0FCD40u;
    static constexpr ::std::uintptr_t kRva_EPCCCIKOHJI = 0xD0FCE40u;
    static constexpr int kSlot_EPCCCIKOHJI = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PBDNOJGABND_TypeDefinitionIndex = 87911u;
#pragma pack(push, 1)
class PBDNOJGABND : public ::Il2CppObject {
public:
    ::BABLCPBFOHB* MEHJMKABEFA; // 0x10
    ::GLLADENPBHJ* AAPGHMBDMEC; // 0x18
    ::AMKNOKFMPKG* NFBAGCBPONC; // 0x20
    ::GFJLJCGAJLA* JLOAGDPKCOE; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::GFJLJCGAJLA*, ::AMKNOKFMPKG*, ::BABLCPBFOHB*, ::GLLADENPBHJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD0FCD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::GFJLJCGAJLA* a1, ::AMKNOKFMPKG* a2, ::BABLCPBFOHB* a3, ::GLLADENPBHJ* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBDNOJGABND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GFJLJCGAJLA*, ::AMKNOKFMPKG*, ::BABLCPBFOHB*, ::GLLADENPBHJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBDNOJGABND_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_EPCCCIKOHJI = ::EHNMDPFKELC* (*)(void*, ::EHNMDPFKELC*, const ::MethodInfo*);
    struct Hook_EPCCCIKOHJI { static constexpr ::std::uintptr_t rva = 0xD0FCE40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "EPCCCIKOHJI"; using Fn = Fn_EPCCCIKOHJI; };
    ::EHNMDPFKELC* EPCCCIKOHJI(::EHNMDPFKELC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBDNOJGABND_EPCCCIKOHJI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EHNMDPFKELC* (*)(void*, ::EHNMDPFKELC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBDNOJGABND_EPCCCIKOHJI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::EHNMDPFKELC* CallVirtual_EPCCCIKOHJI(::EHNMDPFKELC* a1) {
        return ::unitysdk::invoke_virtual<::EHNMDPFKELC*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PBDNOJGABND) == 0x30, "PBDNOJGABND size mismatch");
static_assert(offsetof(PBDNOJGABND, MEHJMKABEFA) == 0x10, "PBDNOJGABND.MEHJMKABEFA offset mismatch");
static_assert(offsetof(PBDNOJGABND, AAPGHMBDMEC) == 0x18, "PBDNOJGABND.AAPGHMBDMEC offset mismatch");
static_assert(offsetof(PBDNOJGABND, NFBAGCBPONC) == 0x20, "PBDNOJGABND.NFBAGCBPONC offset mismatch");
static_assert(offsetof(PBDNOJGABND, JLOAGDPKCOE) == 0x28, "PBDNOJGABND.JLOAGDPKCOE offset mismatch");
UNITYSDK_DIAG_POP
