#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GAJCLCKCDFN_CTOR_OFFSET UNITYSDK_OFFSET(0x17370600)
#define GAJCLCKCDFN_LAMAKNJBMFG_OFFSET UNITYSDK_OFFSET(0x173706F0)
#define GAJCLCKCDFN_CLHIDFEEAPH_OFFSET UNITYSDK_OFFSET(0x17370BE0)
#define GAJCLCKCDFN_LDGFJIGKLGB_OFFSET UNITYSDK_OFFSET(0x17370C50)

namespace offsets {
struct GAJCLCKCDFN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87902u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NFBAGCBPONC = 0x10u;
    static constexpr ::std::size_t kField_NGKPKBEGEGG = 0x18u;
    static constexpr ::std::size_t kField_EMCFNOCJGAG = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17370600u;
    static constexpr ::std::uintptr_t kRva_LAMAKNJBMFG = 0x173706F0u;
    static constexpr int kSlot_LAMAKNJBMFG = 4;
    static constexpr ::std::uintptr_t kRva_CLHIDFEEAPH = 0x17370BE0u;
    static constexpr int kSlot_CLHIDFEEAPH = 5;
    static constexpr ::std::uintptr_t kRva_LDGFJIGKLGB = 0x17370C50u;
    static constexpr int kSlot_LDGFJIGKLGB = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GAJCLCKCDFN_TypeDefinitionIndex = 87902u;
#pragma pack(push, 1)
class GAJCLCKCDFN : public ::Il2CppObject {
public:
    ::AMKNOKFMPKG* NFBAGCBPONC; // 0x10
    ::OEOKJAHHFOJ* NGKPKBEGEGG; // 0x18
    ::DEJHHFPLJJF* EMCFNOCJGAG; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::AMKNOKFMPKG*, ::OEOKJAHHFOJ*, ::DEJHHFPLJJF*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17370600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::AMKNOKFMPKG* a1, ::OEOKJAHHFOJ* a2, ::DEJHHFPLJJF* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAJCLCKCDFN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AMKNOKFMPKG*, ::OEOKJAHHFOJ*, ::DEJHHFPLJJF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAJCLCKCDFN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LAMAKNJBMFG = ::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LAMAKNJBMFG { static constexpr ::std::uintptr_t rva = 0x173706F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "LAMAKNJBMFG"; using Fn = Fn_LAMAKNJBMFG; };
    ::Il2CppObject* LAMAKNJBMFG(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAJCLCKCDFN_LAMAKNJBMFG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAJCLCKCDFN_LAMAKNJBMFG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_LAMAKNJBMFG(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_CLHIDFEEAPH = ::System::Boolean (*)(void*, ::System::UInt32, ::LOLOOMEHMNF**, const ::MethodInfo*);
    struct Hook_CLHIDFEEAPH { static constexpr ::std::uintptr_t rva = 0x17370BE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CLHIDFEEAPH"; using Fn = Fn_CLHIDFEEAPH; };
    ::System::Boolean CLHIDFEEAPH(::System::UInt32 a1, ::LOLOOMEHMNF** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAJCLCKCDFN_CLHIDFEEAPH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::LOLOOMEHMNF**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAJCLCKCDFN_CLHIDFEEAPH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CLHIDFEEAPH(::System::UInt32 a1, ::LOLOOMEHMNF** a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_LDGFJIGKLGB = ::System::Boolean (*)(void*, ::System::UInt32, ::LLIGOHECDLE**, const ::MethodInfo*);
    struct Hook_LDGFJIGKLGB { static constexpr ::std::uintptr_t rva = 0x17370C50u; static constexpr int slot = 6; static constexpr ::std::string_view name = "LDGFJIGKLGB"; using Fn = Fn_LDGFJIGKLGB; };
    ::System::Boolean LDGFJIGKLGB(::System::UInt32 a1, ::LLIGOHECDLE** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAJCLCKCDFN_LDGFJIGKLGB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::LLIGOHECDLE**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAJCLCKCDFN_LDGFJIGKLGB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_LDGFJIGKLGB(::System::UInt32 a1, ::LLIGOHECDLE** a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GAJCLCKCDFN) == 0x28, "GAJCLCKCDFN size mismatch");
static_assert(offsetof(GAJCLCKCDFN, NFBAGCBPONC) == 0x10, "GAJCLCKCDFN.NFBAGCBPONC offset mismatch");
static_assert(offsetof(GAJCLCKCDFN, NGKPKBEGEGG) == 0x18, "GAJCLCKCDFN.NGKPKBEGEGG offset mismatch");
static_assert(offsetof(GAJCLCKCDFN, EMCFNOCJGAG) == 0x20, "GAJCLCKCDFN.EMCFNOCJGAG offset mismatch");
UNITYSDK_DIAG_POP
