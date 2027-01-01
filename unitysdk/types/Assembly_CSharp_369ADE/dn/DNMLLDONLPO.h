#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DNMLLDONLPO_CTOR_OFFSET UNITYSDK_OFFSET(0x13E88660)
#define DNMLLDONLPO_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x13E886A0)
#define DNMLLDONLPO_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0x13E886E0)
#define DNMLLDONLPO_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0x13E88880)
#define DNMLLDONLPO_KHFHNDEBGDH_OFFSET UNITYSDK_OFFSET(0x13E88A20)
#define DNMLLDONLPO_JOGDKNNGNKH_OFFSET UNITYSDK_OFFSET(0x13E88AD0)
#define DNMLLDONLPO_AJMAEFECOGO_OFFSET UNITYSDK_OFFSET(0x13E88D80)
#define DNMLLDONLPO_BDNJHJAJJJJ_OFFSET UNITYSDK_OFFSET(0x13E88E10)
#define DNMLLDONLPO_CJPIELJKFIB_OFFSET UNITYSDK_OFFSET(0x13E88F10)

namespace offsets {
struct DNMLLDONLPO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63786u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HFKEGIJPMEP = 0x10u;
    static constexpr ::std::size_t kField_FMNFMLKMHHL = 0x18u;
    static constexpr ::std::size_t kField_KOCOGBKGOHH = 0x20u;
    static constexpr ::std::size_t kField_LIHPGEGGBEL = 0x28u;
    static constexpr ::std::size_t kField_IIMKAHKCJOM = 0x30u;
    static constexpr ::std::size_t kField_ECNABJDGLFH = 0x38u;
    static constexpr ::std::size_t kField_BAALHEJKGPP = 0x3Cu;
    static constexpr ::std::size_t kField_GAACMPEEPOM = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x13E88660u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x13E886A0u;
    static constexpr int kSlot_KPJGDHLENIP = 4;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0x13E886E0u;
    static constexpr int kSlot_HADOHLNHHGB = 5;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0x13E88880u;
    static constexpr int kSlot_PJPFIHFAHGO = 6;
    static constexpr ::std::uintptr_t kRva_KHFHNDEBGDH = 0x13E88A20u;
    static constexpr int kSlot_KHFHNDEBGDH = 7;
    static constexpr ::std::uintptr_t kRva_JOGDKNNGNKH = 0x13E88AD0u;
    static constexpr ::std::uintptr_t kRva_AJMAEFECOGO = 0x13E88D80u;
    static constexpr int kSlot_AJMAEFECOGO = 8;
    static constexpr ::std::uintptr_t kRva_BDNJHJAJJJJ = 0x13E88E10u;
    static constexpr ::std::uintptr_t kRva_CJPIELJKFIB = 0x13E88F10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DNMLLDONLPO_TypeDefinitionIndex = 63786u;
#pragma pack(push, 1)
class DNMLLDONLPO : public ::Il2CppObject {
public:
    ::Il2CppList<::LCBKCCPECEN*>* HFKEGIJPMEP; // 0x10
    ::System::Action* FMNFMLKMHHL; // 0x18
    ::System::Action* KOCOGBKGOHH; // 0x20
    ::System::Action* LIHPGEGGBEL; // 0x28
    ::Il2CppObject* IIMKAHKCJOM; // 0x30
    ::System::Int32 ECNABJDGLFH; // 0x38
    ::System::Int32 BAALHEJKGPP; // 0x3C
    ::System::Int32 GAACMPEEPOM; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x13E88660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNMLLDONLPO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNMLLDONLPO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x13E886A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNMLLDONLPO_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNMLLDONLPO_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0x13E886E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNMLLDONLPO_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNMLLDONLPO_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HADOHLNHHGB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0x13E88880u; static constexpr int slot = 6; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNMLLDONLPO_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNMLLDONLPO_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PJPFIHFAHGO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_KHFHNDEBGDH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHFHNDEBGDH { static constexpr ::std::uintptr_t rva = 0x13E88A20u; static constexpr int slot = 7; static constexpr ::std::string_view name = "KHFHNDEBGDH"; using Fn = Fn_KHFHNDEBGDH; };
    ::System::Void KHFHNDEBGDH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNMLLDONLPO_KHFHNDEBGDH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNMLLDONLPO_KHFHNDEBGDH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KHFHNDEBGDH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_JOGDKNNGNKH = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_JOGDKNNGNKH { static constexpr ::std::uintptr_t rva = 0x13E88AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JOGDKNNGNKH"; using Fn = Fn_JOGDKNNGNKH; };
    ::System::Void JOGDKNNGNKH(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNMLLDONLPO_JOGDKNNGNKH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNMLLDONLPO_JOGDKNNGNKH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AJMAEFECOGO = ::LCBKCCPECEN* (*)(void*, const ::MethodInfo*);
    struct Hook_AJMAEFECOGO { static constexpr ::std::uintptr_t rva = 0x13E88D80u; static constexpr int slot = 8; static constexpr ::std::string_view name = "AJMAEFECOGO"; using Fn = Fn_AJMAEFECOGO; };
    ::LCBKCCPECEN* AJMAEFECOGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNMLLDONLPO_AJMAEFECOGO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LCBKCCPECEN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNMLLDONLPO_AJMAEFECOGO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::LCBKCCPECEN* CallVirtual_AJMAEFECOGO() {
        return ::unitysdk::invoke_virtual<::LCBKCCPECEN*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_BDNJHJAJJJJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BDNJHJAJJJJ { static constexpr ::std::uintptr_t rva = 0x13E88E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDNJHJAJJJJ"; using Fn = Fn_BDNJHJAJJJJ; };
    ::System::Boolean BDNJHJAJJJJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNMLLDONLPO_BDNJHJAJJJJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNMLLDONLPO_BDNJHJAJJJJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CJPIELJKFIB = ::LCBKCCPECEN* (*)(void*, const ::MethodInfo*);
    struct Hook_CJPIELJKFIB { static constexpr ::std::uintptr_t rva = 0x13E88F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJPIELJKFIB"; using Fn = Fn_CJPIELJKFIB; };
    ::LCBKCCPECEN* CJPIELJKFIB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNMLLDONLPO_CJPIELJKFIB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LCBKCCPECEN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNMLLDONLPO_CJPIELJKFIB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DNMLLDONLPO) == 0x48, "DNMLLDONLPO size mismatch");
static_assert(offsetof(DNMLLDONLPO, HFKEGIJPMEP) == 0x10, "DNMLLDONLPO.HFKEGIJPMEP offset mismatch");
static_assert(offsetof(DNMLLDONLPO, FMNFMLKMHHL) == 0x18, "DNMLLDONLPO.FMNFMLKMHHL offset mismatch");
static_assert(offsetof(DNMLLDONLPO, KOCOGBKGOHH) == 0x20, "DNMLLDONLPO.KOCOGBKGOHH offset mismatch");
static_assert(offsetof(DNMLLDONLPO, LIHPGEGGBEL) == 0x28, "DNMLLDONLPO.LIHPGEGGBEL offset mismatch");
static_assert(offsetof(DNMLLDONLPO, IIMKAHKCJOM) == 0x30, "DNMLLDONLPO.IIMKAHKCJOM offset mismatch");
static_assert(offsetof(DNMLLDONLPO, ECNABJDGLFH) == 0x38, "DNMLLDONLPO.ECNABJDGLFH offset mismatch");
static_assert(offsetof(DNMLLDONLPO, BAALHEJKGPP) == 0x3C, "DNMLLDONLPO.BAALHEJKGPP offset mismatch");
static_assert(offsetof(DNMLLDONLPO, GAACMPEEPOM) == 0x40, "DNMLLDONLPO.GAACMPEEPOM offset mismatch");
UNITYSDK_DIAG_POP
