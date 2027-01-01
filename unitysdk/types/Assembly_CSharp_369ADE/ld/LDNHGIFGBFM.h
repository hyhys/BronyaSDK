#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LDNHGIFGBFM_CTOR_OFFSET UNITYSDK_OFFSET(0xC621550)
#define LDNHGIFGBFM_DKHKDEBMGKM_OFFSET UNITYSDK_OFFSET(0xC621480)
#define LDNHGIFGBFM_NIBBJCDPNCJ_OFFSET UNITYSDK_OFFSET(0xC621510)
#define LDNHGIFGBFM_MPPEMAJEEOI_OFFSET UNITYSDK_OFFSET(0xC621620)
#define LDNHGIFGBFM_DADCFBHGLOH_OFFSET UNITYSDK_OFFSET(0xC6216A0)
#define LDNHGIFGBFM_MOLJJCLLHEB_OFFSET UNITYSDK_OFFSET(0xC621820)
#define LDNHGIFGBFM_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xC6218C0)

namespace offsets {
struct LDNHGIFGBFM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84172u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LFGMLJCCPCH = 0x10u;
    static constexpr ::std::size_t kField_LKBKDNAMNEG = 0x18u;
    static constexpr ::std::size_t kField_OIMACANBFPP = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC621550u;
    static constexpr ::std::uintptr_t kRva_DKHKDEBMGKM = 0xC621480u;
    static constexpr ::std::uintptr_t kRva_NIBBJCDPNCJ = 0xC621510u;
    static constexpr ::std::uintptr_t kRva_MPPEMAJEEOI = 0xC621620u;
    static constexpr ::std::uintptr_t kRva_DADCFBHGLOH = 0xC6216A0u;
    static constexpr ::std::uintptr_t kRva_MOLJJCLLHEB = 0xC621820u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0xC6218C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LDNHGIFGBFM_TypeDefinitionIndex = 84172u;
#pragma pack(push, 1)
class LDNHGIFGBFM : public ::Il2CppObject {
public:
    using ContentType = ::LDNHGIFGBFM__ContentType;
    ::Il2CppObject* LFGMLJCCPCH; // 0x10
    ::OFIILELJGIE* LKBKDNAMNEG; // 0x18
    ::std::uint8_t OIMACANBFPP[0x2]; // 0x20 (opaque: System.Nullable<System.Boolean>)
    ::std::uint8_t _tail_pad_0x22[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OFIILELJGIE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC621550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OFIILELJGIE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDNHGIFGBFM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OFIILELJGIE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDNHGIFGBFM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DKHKDEBMGKM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DKHKDEBMGKM { static constexpr ::std::uintptr_t rva = 0xC621480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKHKDEBMGKM"; using Fn = Fn_DKHKDEBMGKM; };
    ::System::Boolean DKHKDEBMGKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDNHGIFGBFM_DKHKDEBMGKM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDNHGIFGBFM_DKHKDEBMGKM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NIBBJCDPNCJ = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_NIBBJCDPNCJ { static constexpr ::std::uintptr_t rva = 0xC621510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIBBJCDPNCJ"; using Fn = Fn_NIBBJCDPNCJ; };
    ::Il2CppObject* NIBBJCDPNCJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDNHGIFGBFM_NIBBJCDPNCJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDNHGIFGBFM_NIBBJCDPNCJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MPPEMAJEEOI = ::LDNHGIFGBFM__ContentType (*)(void*, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MPPEMAJEEOI { static constexpr ::std::uintptr_t rva = 0xC621620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPPEMAJEEOI"; using Fn = Fn_MPPEMAJEEOI; };
    ::LDNHGIFGBFM__ContentType MPPEMAJEEOI(::System::Boolean a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDNHGIFGBFM_MPPEMAJEEOI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::LDNHGIFGBFM__ContentType (*)(void*, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDNHGIFGBFM_MPPEMAJEEOI_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DADCFBHGLOH = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DADCFBHGLOH { static constexpr ::std::uintptr_t rva = 0xC6216A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DADCFBHGLOH"; using Fn = Fn_DADCFBHGLOH; };
    ::System::Void DADCFBHGLOH(::System::Boolean a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDNHGIFGBFM_DADCFBHGLOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDNHGIFGBFM_DADCFBHGLOH_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_MOLJJCLLHEB = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MOLJJCLLHEB { static constexpr ::std::uintptr_t rva = 0xC621820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOLJJCLLHEB"; using Fn = Fn_MOLJJCLLHEB; };
    ::System::Void MOLJJCLLHEB(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDNHGIFGBFM_MOLJJCLLHEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDNHGIFGBFM_MOLJJCLLHEB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0xC6218C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDNHGIFGBFM_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDNHGIFGBFM_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LDNHGIFGBFM) == 0x28, "LDNHGIFGBFM size mismatch");
static_assert(offsetof(LDNHGIFGBFM, LFGMLJCCPCH) == 0x10, "LDNHGIFGBFM.LFGMLJCCPCH offset mismatch");
static_assert(offsetof(LDNHGIFGBFM, LKBKDNAMNEG) == 0x18, "LDNHGIFGBFM.LKBKDNAMNEG offset mismatch");
static_assert(offsetof(LDNHGIFGBFM, OIMACANBFPP) == 0x20, "LDNHGIFGBFM.OIMACANBFPP offset mismatch");
UNITYSDK_DIAG_POP
