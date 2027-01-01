#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hb/HBLDGJCDJPF.h"

#define NPOGDNFFIDI_CTOR_OFFSET UNITYSDK_OFFSET(0xCDC3970)
#define NPOGDNFFIDI_HJMLOLJBBPH_OFFSET UNITYSDK_OFFSET(0xCDC38D0)

namespace offsets {
struct NPOGDNFFIDI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82000u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JGJHFEMKAIH = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCDC3970u;
    static constexpr ::std::uintptr_t kRva_HJMLOLJBBPH = 0xCDC38D0u;
    static constexpr int kSlot_HJMLOLJBBPH = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NPOGDNFFIDI_TypeDefinitionIndex = 82000u;
#pragma pack(push, 1)
class NPOGDNFFIDI : public ::HBLDGJCDJPF {
public:
    using PDDBKFPBBIK = ::NPOGDNFFIDI__PDDBKFPBBIK;
    ::Il2CppList<::NPOGDNFFIDI__PDDBKFPBBIK*>* JGJHFEMKAIH; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCDC3970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPOGDNFFIDI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPOGDNFFIDI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HJMLOLJBBPH = ::KNFCEJEJINK* (*)(void*, ::ICCLDNDNHPD*, const ::MethodInfo*);
    struct Hook_HJMLOLJBBPH { static constexpr ::std::uintptr_t rva = 0xCDC38D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HJMLOLJBBPH"; using Fn = Fn_HJMLOLJBBPH; };
    ::KNFCEJEJINK* HJMLOLJBBPH(::ICCLDNDNHPD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPOGDNFFIDI_HJMLOLJBBPH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KNFCEJEJINK* (*)(void*, ::ICCLDNDNHPD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPOGDNFFIDI_HJMLOLJBBPH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::KNFCEJEJINK* CallVirtual_HJMLOLJBBPH(::ICCLDNDNHPD* a1) {
        return ::unitysdk::invoke_virtual<::KNFCEJEJINK*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NPOGDNFFIDI) == 0x18, "NPOGDNFFIDI size mismatch");
static_assert(offsetof(NPOGDNFFIDI, JGJHFEMKAIH) == 0x10, "NPOGDNFFIDI.JGJHFEMKAIH offset mismatch");
UNITYSDK_DIAG_POP
