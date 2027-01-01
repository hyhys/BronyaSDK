#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HGDBKOHKGBI_CTOR_OFFSET UNITYSDK_OFFSET(0x17750F00)
#define HGDBKOHKGBI_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x17750F10)
#define HGDBKOHKGBI_BJMNKLGEMPM_OFFSET UNITYSDK_OFFSET(0x17751C50)
#define HGDBKOHKGBI_KBEPPNDJDIH_OFFSET UNITYSDK_OFFSET(0x17751A60)
#define HGDBKOHKGBI_DJMNIKGBLOA_OFFSET UNITYSDK_OFFSET(0x17751AE0)
#define HGDBKOHKGBI_AHOAJFILKBE_OFFSET UNITYSDK_OFFSET(0x17751C90)

namespace offsets {
struct HGDBKOHKGBI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76836u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KEFLIEMLGJM = 0x10u;
    static constexpr ::std::size_t kField_PLBDKMBLAEE = 0x18u;
    static constexpr ::std::size_t kField_KJECEFGALAC = 0x20u;
    static constexpr ::std::size_t kField_GBKLKFDBLDH = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17750F00u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x17750F10u;
    static constexpr ::std::uintptr_t kRva_BJMNKLGEMPM = 0x17751C50u;
    static constexpr ::std::uintptr_t kRva_KBEPPNDJDIH = 0x17751A60u;
    static constexpr ::std::uintptr_t kRva_DJMNIKGBLOA = 0x17751AE0u;
    static constexpr ::std::uintptr_t kRva_AHOAJFILKBE = 0x17751C90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HGDBKOHKGBI_TypeDefinitionIndex = 76836u;
#pragma pack(push, 1)
class HGDBKOHKGBI : public ::Il2CppObject {
public:
    ::MNCLEOJGFEO* KEFLIEMLGJM; // 0x10
    ::NJFANBADGMB* PLBDKMBLAEE; // 0x18
    ::Il2CppDictionary<::System::String*, ::RPG::Client::Tween::Ease>* KJECEFGALAC; // 0x20
    ::System::Boolean GBKLKFDBLDH; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17750F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGDBKOHKGBI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGDBKOHKGBI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x17750F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGDBKOHKGBI_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGDBKOHKGBI_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BJMNKLGEMPM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BJMNKLGEMPM { static constexpr ::std::uintptr_t rva = 0x17751C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJMNKLGEMPM"; using Fn = Fn_BJMNKLGEMPM; };
    ::System::Void BJMNKLGEMPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGDBKOHKGBI_BJMNKLGEMPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGDBKOHKGBI_BJMNKLGEMPM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KBEPPNDJDIH = ::MNCLEOJGFEO* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_KBEPPNDJDIH { static constexpr ::std::uintptr_t rva = 0x17751A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBEPPNDJDIH"; using Fn = Fn_KBEPPNDJDIH; };
    ::MNCLEOJGFEO* KBEPPNDJDIH(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGDBKOHKGBI_KBEPPNDJDIH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MNCLEOJGFEO* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGDBKOHKGBI_KBEPPNDJDIH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DJMNIKGBLOA = ::NJFANBADGMB* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_DJMNIKGBLOA { static constexpr ::std::uintptr_t rva = 0x17751AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJMNIKGBLOA"; using Fn = Fn_DJMNIKGBLOA; };
    ::NJFANBADGMB* DJMNIKGBLOA(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGDBKOHKGBI_DJMNIKGBLOA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NJFANBADGMB* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGDBKOHKGBI_DJMNIKGBLOA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AHOAJFILKBE = ::MNCLEOJGFEO* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_AHOAJFILKBE { static constexpr ::std::uintptr_t rva = 0x17751C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AHOAJFILKBE"; using Fn = Fn_AHOAJFILKBE; };
    ::MNCLEOJGFEO* AHOAJFILKBE(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGDBKOHKGBI_AHOAJFILKBE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MNCLEOJGFEO* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGDBKOHKGBI_AHOAJFILKBE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HGDBKOHKGBI) == 0x30, "HGDBKOHKGBI size mismatch");
static_assert(offsetof(HGDBKOHKGBI, KEFLIEMLGJM) == 0x10, "HGDBKOHKGBI.KEFLIEMLGJM offset mismatch");
static_assert(offsetof(HGDBKOHKGBI, PLBDKMBLAEE) == 0x18, "HGDBKOHKGBI.PLBDKMBLAEE offset mismatch");
static_assert(offsetof(HGDBKOHKGBI, KJECEFGALAC) == 0x20, "HGDBKOHKGBI.KJECEFGALAC offset mismatch");
static_assert(offsetof(HGDBKOHKGBI, GBKLKFDBLDH) == 0x28, "HGDBKOHKGBI.GBKLKFDBLDH offset mismatch");
UNITYSDK_DIAG_POP
