#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CDHBDGFGHKG_CTOR_OFFSET UNITYSDK_OFFSET(0xDAECFC0)
#define CDHBDGFGHKG_LCFMJCMIMJH_OFFSET UNITYSDK_OFFSET(0xDAECFD0)
#define CDHBDGFGHKG_CDFPFIHCPEH_OFFSET UNITYSDK_OFFSET(0xDAED160)

namespace offsets {
struct CDHBDGFGHKG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84373u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IIDIJLNGJNM = 0x10u;
    static constexpr ::std::size_t kField_LIOJKFIGGIJ = 0x18u;
    static constexpr ::std::size_t kField_GJALMBBNNOF = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDAECFC0u;
    static constexpr ::std::uintptr_t kRva_LCFMJCMIMJH = 0xDAECFD0u;
    static constexpr ::std::uintptr_t kRva_CDFPFIHCPEH = 0xDAED160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CDHBDGFGHKG_TypeDefinitionIndex = 84373u;
#pragma pack(push, 1)
class CDHBDGFGHKG : public ::Il2CppObject {
public:
    ::MGFNPLKAALN* IIDIJLNGJNM; // 0x10
    ::EMOCGPGJCGO* LIOJKFIGGIJ; // 0x18
    ::OBJANKHLNGO* GJALMBBNNOF; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OBJANKHLNGO*, ::EMOCGPGJCGO*, ::MGFNPLKAALN*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDAECFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OBJANKHLNGO* a1, ::EMOCGPGJCGO* a2, ::MGFNPLKAALN* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDHBDGFGHKG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OBJANKHLNGO*, ::EMOCGPGJCGO*, ::MGFNPLKAALN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDHBDGFGHKG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LCFMJCMIMJH = ::KCIDOKIGACH* (*)(void*, ::System::UInt32, ::System::Boolean, ::System::Action*, const ::MethodInfo*);
    struct Hook_LCFMJCMIMJH { static constexpr ::std::uintptr_t rva = 0xDAECFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCFMJCMIMJH"; using Fn = Fn_LCFMJCMIMJH; };
    ::KCIDOKIGACH* LCFMJCMIMJH(::System::UInt32 a1, ::System::Boolean a2, ::System::Action* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDHBDGFGHKG_LCFMJCMIMJH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KCIDOKIGACH* (*)(void*, ::System::UInt32, ::System::Boolean, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDHBDGFGHKG_LCFMJCMIMJH_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CDFPFIHCPEH = ::Il2CppObject* (*)(void*, ::Il2CppList<::IBFPIDMKFCB*>*, const ::MethodInfo*);
    struct Hook_CDFPFIHCPEH { static constexpr ::std::uintptr_t rva = 0xDAED160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CDFPFIHCPEH"; using Fn = Fn_CDFPFIHCPEH; };
    ::Il2CppObject* CDFPFIHCPEH(::Il2CppList<::IBFPIDMKFCB*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDHBDGFGHKG_CDFPFIHCPEH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppList<::IBFPIDMKFCB*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDHBDGFGHKG_CDFPFIHCPEH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CDHBDGFGHKG) == 0x28, "CDHBDGFGHKG size mismatch");
static_assert(offsetof(CDHBDGFGHKG, IIDIJLNGJNM) == 0x10, "CDHBDGFGHKG.IIDIJLNGJNM offset mismatch");
static_assert(offsetof(CDHBDGFGHKG, LIOJKFIGGIJ) == 0x18, "CDHBDGFGHKG.LIOJKFIGGIJ offset mismatch");
static_assert(offsetof(CDHBDGFGHKG, GJALMBBNNOF) == 0x20, "CDHBDGFGHKG.GJALMBBNNOF offset mismatch");
UNITYSDK_DIAG_POP
