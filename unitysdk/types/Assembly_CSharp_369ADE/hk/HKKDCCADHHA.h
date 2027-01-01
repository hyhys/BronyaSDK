#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HKKDCCADHHA_CTOR_OFFSET UNITYSDK_OFFSET(0x1781D650)
#define HKKDCCADHHA_KNEPMHINNFH_OFFSET UNITYSDK_OFFSET(0x1781D700)
#define HKKDCCADHHA_ALKNABCADHI_OFFSET UNITYSDK_OFFSET(0x1781DFB0)
#define HKKDCCADHHA_FLNENANCDOL_OFFSET UNITYSDK_OFFSET(0x1781E620)
#define HKKDCCADHHA_AKJDHPLMFEG_OFFSET UNITYSDK_OFFSET(0x1781E680)

namespace offsets {
struct HKKDCCADHHA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87548u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JDGBDKHIEGG = 0x10u;
    static constexpr ::std::size_t kField_CGFKNIOKJAH = 0x18u;
    static constexpr ::std::size_t kField_FNPKJMALILE = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1781D650u;
    static constexpr ::std::uintptr_t kRva_KNEPMHINNFH = 0x1781D700u;
    static constexpr int kSlot_KNEPMHINNFH = 4;
    static constexpr ::std::uintptr_t kRva_ALKNABCADHI = 0x1781DFB0u;
    static constexpr int kSlot_ALKNABCADHI = 5;
    static constexpr ::std::uintptr_t kRva_FLNENANCDOL = 0x1781E620u;
    static constexpr int kSlot_FLNENANCDOL = 6;
    static constexpr ::std::uintptr_t kRva_AKJDHPLMFEG = 0x1781E680u;
    static constexpr int kSlot_AKJDHPLMFEG = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HKKDCCADHHA_TypeDefinitionIndex = 87548u;
#pragma pack(push, 1)
class HKKDCCADHHA : public ::Il2CppObject {
public:
    using u_u_c = ::HKKDCCADHHA__u_u_c;
    ::MINAKLCBJMO* JDGBDKHIEGG; // 0x10
    ::KDOPLFDBBGD* CGFKNIOKJAH; // 0x18
    ::Il2CppObject* FNPKJMALILE; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MINAKLCBJMO*, ::KDOPLFDBBGD*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1781D650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MINAKLCBJMO* a1, ::KDOPLFDBBGD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKKDCCADHHA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MINAKLCBJMO*, ::KDOPLFDBBGD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKKDCCADHHA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KNEPMHINNFH = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_KNEPMHINNFH { static constexpr ::std::uintptr_t rva = 0x1781D700u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KNEPMHINNFH"; using Fn = Fn_KNEPMHINNFH; };
    ::Il2CppList<::System::UInt32>* KNEPMHINNFH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKKDCCADHHA_KNEPMHINNFH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKKDCCADHHA_KNEPMHINNFH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::System::UInt32>* CallVirtual_KNEPMHINNFH() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::System::UInt32>*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_ALKNABCADHI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ALKNABCADHI { static constexpr ::std::uintptr_t rva = 0x1781DFB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "ALKNABCADHI"; using Fn = Fn_ALKNABCADHI; };
    ::System::Boolean ALKNABCADHI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKKDCCADHHA_ALKNABCADHI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKKDCCADHHA_ALKNABCADHI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ALKNABCADHI() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_FLNENANCDOL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FLNENANCDOL { static constexpr ::std::uintptr_t rva = 0x1781E620u; static constexpr int slot = 6; static constexpr ::std::string_view name = "FLNENANCDOL"; using Fn = Fn_FLNENANCDOL; };
    ::System::Boolean FLNENANCDOL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKKDCCADHHA_FLNENANCDOL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKKDCCADHHA_FLNENANCDOL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_FLNENANCDOL() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_AKJDHPLMFEG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AKJDHPLMFEG { static constexpr ::std::uintptr_t rva = 0x1781E680u; static constexpr int slot = 7; static constexpr ::std::string_view name = "AKJDHPLMFEG"; using Fn = Fn_AKJDHPLMFEG; };
    ::System::Void AKJDHPLMFEG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKKDCCADHHA_AKJDHPLMFEG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKKDCCADHHA_AKJDHPLMFEG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AKJDHPLMFEG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HKKDCCADHHA) == 0x28, "HKKDCCADHHA size mismatch");
static_assert(offsetof(HKKDCCADHHA, JDGBDKHIEGG) == 0x10, "HKKDCCADHHA.JDGBDKHIEGG offset mismatch");
static_assert(offsetof(HKKDCCADHHA, CGFKNIOKJAH) == 0x18, "HKKDCCADHHA.CGFKNIOKJAH offset mismatch");
static_assert(offsetof(HKKDCCADHHA, FNPKJMALILE) == 0x20, "HKKDCCADHHA.FNPKJMALILE offset mismatch");
UNITYSDK_DIAG_POP
