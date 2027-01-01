#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define PHJHLADKIAJ_CTOR_OFFSET UNITYSDK_OFFSET(0xD393030)
#define PHJHLADKIAJ_ONBIND_OFFSET UNITYSDK_OFFSET(0xD391C60)
#define PHJHLADKIAJ_ODLHKMIAFAI_OFFSET UNITYSDK_OFFSET(0xD392140)
#define PHJHLADKIAJ_HDGDHIPKJJF_OFFSET UNITYSDK_OFFSET(0xD392230)
#define PHJHLADKIAJ_JCFABPPHCDJ_OFFSET UNITYSDK_OFFSET(0xD3922F0)
#define PHJHLADKIAJ_IIEGFDPFHCB_OFFSET UNITYSDK_OFFSET(0xD392360)
#define PHJHLADKIAJ_GAPKCICCGGM_OFFSET UNITYSDK_OFFSET(0xD3929B0)
#define PHJHLADKIAJ_LHEJLCKMPMK_OFFSET UNITYSDK_OFFSET(0xD392650)
#define PHJHLADKIAJ_FFOJEKGBGJO_OFFSET UNITYSDK_OFFSET(0xD3927D0)
#define PHJHLADKIAJ_FOPDCOJAKKG_OFFSET UNITYSDK_OFFSET(0xD392D80)
#define PHJHLADKIAJ_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0xD392E70)
#define PHJHLADKIAJ_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0xD392F60)

namespace offsets {
struct PHJHLADKIAJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75495u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KJMOEBKALPF = 0x68u;
    static constexpr ::std::size_t kField_CCPJFLJECCF = 0x70u;
    static constexpr ::std::size_t kField_GAAOODNCNEJ = 0x78u;
    static constexpr ::std::size_t kField_OPIHGPHHBDB = 0x80u;
    static constexpr ::std::size_t kField_ACGCNLDGEBJ = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD393030u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xD391C60u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_ODLHKMIAFAI = 0xD392140u;
    static constexpr ::std::uintptr_t kRva_HDGDHIPKJJF = 0xD392230u;
    static constexpr ::std::uintptr_t kRva_JCFABPPHCDJ = 0xD3922F0u;
    static constexpr ::std::uintptr_t kRva_IIEGFDPFHCB = 0xD392360u;
    static constexpr ::std::uintptr_t kRva_GAPKCICCGGM = 0xD3929B0u;
    static constexpr ::std::uintptr_t kRva_LHEJLCKMPMK = 0xD392650u;
    static constexpr ::std::uintptr_t kRva_FFOJEKGBGJO = 0xD3927D0u;
    static constexpr ::std::uintptr_t kRva_FOPDCOJAKKG = 0xD392D80u;
    static constexpr ::std::uintptr_t kRva_AutoBindCallback = 0xD392E70u;
    static constexpr int kSlot_AutoBindCallback = 20;
    static constexpr ::std::uintptr_t kRva_AutoRemoveCallback = 0xD392F60u;
    static constexpr int kSlot_AutoRemoveCallback = 21;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PHJHLADKIAJ_TypeDefinitionIndex = 75495u;
#pragma pack(push, 1)
class PHJHLADKIAJ : public ::FMPCODLIOLG {
public:
    ::RPG::Client::PrefabLoadMeta* KJMOEBKALPF; // 0x68
    ::Il2CppObject* CCPJFLJECCF; // 0x70
    ::KNKPLOGICFO* GAAOODNCNEJ; // 0x78
    ::Il2CppObject* OPIHGPHHBDB; // 0x80
    ::Il2CppObject* ACGCNLDGEBJ; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD393030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHJHLADKIAJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHJHLADKIAJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xD391C60u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHJHLADKIAJ_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHJHLADKIAJ_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_ODLHKMIAFAI = ::System::Void (*)(void*, ::GEGMKAEMMBC*, const ::MethodInfo*);
    struct Hook_ODLHKMIAFAI { static constexpr ::std::uintptr_t rva = 0xD392140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODLHKMIAFAI"; using Fn = Fn_ODLHKMIAFAI; };
    ::System::Void ODLHKMIAFAI(::GEGMKAEMMBC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHJHLADKIAJ_ODLHKMIAFAI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GEGMKAEMMBC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHJHLADKIAJ_ODLHKMIAFAI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HDGDHIPKJJF = ::System::Void (*)(void*, ::BBDFGMBNDGD*, const ::MethodInfo*);
    struct Hook_HDGDHIPKJJF { static constexpr ::std::uintptr_t rva = 0xD392230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDGDHIPKJJF"; using Fn = Fn_HDGDHIPKJJF; };
    ::System::Void HDGDHIPKJJF(::BBDFGMBNDGD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHJHLADKIAJ_HDGDHIPKJJF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BBDFGMBNDGD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHJHLADKIAJ_HDGDHIPKJJF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JCFABPPHCDJ = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JCFABPPHCDJ { static constexpr ::std::uintptr_t rva = 0xD3922F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCFABPPHCDJ"; using Fn = Fn_JCFABPPHCDJ; };
    ::System::Void JCFABPPHCDJ(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHJHLADKIAJ_JCFABPPHCDJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHJHLADKIAJ_JCFABPPHCDJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IIEGFDPFHCB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IIEGFDPFHCB { static constexpr ::std::uintptr_t rva = 0xD392360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIEGFDPFHCB"; using Fn = Fn_IIEGFDPFHCB; };
    ::System::Boolean IIEGFDPFHCB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHJHLADKIAJ_IIEGFDPFHCB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHJHLADKIAJ_IIEGFDPFHCB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GAPKCICCGGM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GAPKCICCGGM { static constexpr ::std::uintptr_t rva = 0xD3929B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GAPKCICCGGM"; using Fn = Fn_GAPKCICCGGM; };
    ::System::Void GAPKCICCGGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHJHLADKIAJ_GAPKCICCGGM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHJHLADKIAJ_GAPKCICCGGM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LHEJLCKMPMK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LHEJLCKMPMK { static constexpr ::std::uintptr_t rva = 0xD392650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHEJLCKMPMK"; using Fn = Fn_LHEJLCKMPMK; };
    ::System::Void LHEJLCKMPMK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHJHLADKIAJ_LHEJLCKMPMK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHJHLADKIAJ_LHEJLCKMPMK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FFOJEKGBGJO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FFOJEKGBGJO { static constexpr ::std::uintptr_t rva = 0xD3927D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFOJEKGBGJO"; using Fn = Fn_FFOJEKGBGJO; };
    ::System::Void FFOJEKGBGJO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHJHLADKIAJ_FFOJEKGBGJO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHJHLADKIAJ_FFOJEKGBGJO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FOPDCOJAKKG = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FOPDCOJAKKG { static constexpr ::std::uintptr_t rva = 0xD392D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOPDCOJAKKG"; using Fn = Fn_FOPDCOJAKKG; };
    ::System::Void FOPDCOJAKKG(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHJHLADKIAJ_FOPDCOJAKKG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHJHLADKIAJ_FOPDCOJAKKG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoBindCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoBindCallback { static constexpr ::std::uintptr_t rva = 0xD392E70u; static constexpr int slot = 20; static constexpr ::std::string_view name = "AutoBindCallback"; using Fn = Fn_AutoBindCallback; };
    ::System::Void AutoBindCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHJHLADKIAJ_AUTOBINDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHJHLADKIAJ_AUTOBINDCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoBindCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_AutoRemoveCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoRemoveCallback { static constexpr ::std::uintptr_t rva = 0xD392F60u; static constexpr int slot = 21; static constexpr ::std::string_view name = "AutoRemoveCallback"; using Fn = Fn_AutoRemoveCallback; };
    ::System::Void AutoRemoveCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHJHLADKIAJ_AUTOREMOVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHJHLADKIAJ_AUTOREMOVECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoRemoveCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PHJHLADKIAJ) == 0x90, "PHJHLADKIAJ size mismatch");
static_assert(offsetof(PHJHLADKIAJ, KJMOEBKALPF) == 0x68, "PHJHLADKIAJ.KJMOEBKALPF offset mismatch");
static_assert(offsetof(PHJHLADKIAJ, CCPJFLJECCF) == 0x70, "PHJHLADKIAJ.CCPJFLJECCF offset mismatch");
static_assert(offsetof(PHJHLADKIAJ, GAAOODNCNEJ) == 0x78, "PHJHLADKIAJ.GAAOODNCNEJ offset mismatch");
static_assert(offsetof(PHJHLADKIAJ, OPIHGPHHBDB) == 0x80, "PHJHLADKIAJ.OPIHGPHHBDB offset mismatch");
static_assert(offsetof(PHJHLADKIAJ, ACGCNLDGEBJ) == 0x88, "PHJHLADKIAJ.ACGCNLDGEBJ offset mismatch");
UNITYSDK_DIAG_POP
