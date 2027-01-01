#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IIJIKGBGGKJ_CTOR_OFFSET UNITYSDK_OFFSET(0xBDBF4C0)
#define IIJIKGBGGKJ_CCTOR_OFFSET UNITYSDK_OFFSET(0xBDC1040)
#define IIJIKGBGGKJ_EXECUTE_OFFSET UNITYSDK_OFFSET(0xBDBF650)
#define IIJIKGBGGKJ_NHPFAKIMDHE_OFFSET UNITYSDK_OFFSET(0xBDBF8E0)
#define IIJIKGBGGKJ_HBJEMMHNJNK_OFFSET UNITYSDK_OFFSET(0xBDBFA90)
#define IIJIKGBGGKJ_GJAPGJBIDKC_OFFSET UNITYSDK_OFFSET(0xBDC0560)
#define IIJIKGBGGKJ_KBDJOLDIKOG_OFFSET UNITYSDK_OFFSET(0xBDC0970)
#define IIJIKGBGGKJ_JGEMCONMJEP_OFFSET UNITYSDK_OFFSET(0xBDC04E0)
#define IIJIKGBGGKJ_DKAONHHPOHN_OFFSET UNITYSDK_OFFSET(0xBDC09F0)
#define IIJIKGBGGKJ_GDOMCDJHPFH_OFFSET UNITYSDK_OFFSET(0xBDBFCD0)
#define IIJIKGBGGKJ_TEARDOWN_OFFSET UNITYSDK_OFFSET(0xBDC0C00)
#define IIJIKGBGGKJ_ICMHDKOICNL_OFFSET UNITYSDK_OFFSET(0xBDBF870)

namespace offsets {
struct IIJIKGBGGKJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81570u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HGCNLFIMDKL = 0x10u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x18u;
    static constexpr ::std::size_t kField_EPEFDBOONGC = 0x20u;
    static constexpr ::std::size_t kField_HKNEOFPONCG = 0x28u;
    static constexpr ::std::size_t kField_APGNLEAGNCF = 0x30u;
    static constexpr ::std::uint32_t kStatic_MIEPLAENBMD = 0x6E160u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBDBF4C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xBDC1040u;
    static constexpr ::std::uintptr_t kRva_Execute = 0xBDBF650u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_NHPFAKIMDHE = 0xBDBF8E0u;
    static constexpr ::std::uintptr_t kRva_HBJEMMHNJNK = 0xBDBFA90u;
    static constexpr ::std::uintptr_t kRva_GJAPGJBIDKC = 0xBDC0560u;
    static constexpr ::std::uintptr_t kRva_KBDJOLDIKOG = 0xBDC0970u;
    static constexpr ::std::uintptr_t kRva_JGEMCONMJEP = 0xBDC04E0u;
    static constexpr ::std::uintptr_t kRva_DKAONHHPOHN = 0xBDC09F0u;
    static constexpr ::std::uintptr_t kRva_GDOMCDJHPFH = 0xBDBFCD0u;
    static constexpr ::std::uintptr_t kRva_TearDown = 0xBDC0C00u;
    static constexpr int kSlot_TearDown = 5;
    static constexpr ::std::uintptr_t kRva_ICMHDKOICNL = 0xBDBF870u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IIJIKGBGGKJ_TypeDefinitionIndex = 81570u;
#pragma pack(push, 1)
class IIJIKGBGGKJ : public ::Il2CppObject {
public:
    ::Il2CppObject* HGCNLFIMDKL; // 0x10
    ::HLJNBBHKKMI* PDENFEFCAGN; // 0x18
    ::Il2CppObject* EPEFDBOONGC; // 0x20
    ::Il2CppObject* HKNEOFPONCG; // 0x28
    ::System::Single APGNLEAGNCF; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::RPG::Client::LittleGame::ComicDessert::ComicDessertDeviceID>** StaticGet_MIEPLAENBMD() noexcept {
        return reinterpret_cast<::Il2CppArray<::RPG::Client::LittleGame::ComicDessert::ComicDessertDeviceID>**>(::Il2CppClass::GetStaticFieldFromIndex(IIJIKGBGGKJ_TypeDefinitionIndex, 0x6E160u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::MJAOHLLPLGK*, ::HLJNBBHKKMI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBDBF4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MJAOHLLPLGK* a1, ::HLJNBBHKKMI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIJIKGBGGKJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MJAOHLLPLGK*, ::HLJNBBHKKMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIJIKGBGGKJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xBDC1040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIJIKGBGGKJ_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIJIKGBGGKJ_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xBDBF650u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIJIKGBGGKJ_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIJIKGBGGKJ_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_NHPFAKIMDHE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NHPFAKIMDHE { static constexpr ::std::uintptr_t rva = 0xBDBF8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHPFAKIMDHE"; using Fn = Fn_NHPFAKIMDHE; };
    ::System::Void NHPFAKIMDHE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIJIKGBGGKJ_NHPFAKIMDHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIJIKGBGGKJ_NHPFAKIMDHE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HBJEMMHNJNK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HBJEMMHNJNK { static constexpr ::std::uintptr_t rva = 0xBDBFA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBJEMMHNJNK"; using Fn = Fn_HBJEMMHNJNK; };
    ::System::Void HBJEMMHNJNK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIJIKGBGGKJ_HBJEMMHNJNK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIJIKGBGGKJ_HBJEMMHNJNK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GJAPGJBIDKC = ::System::Void (*)(void*, ::System::Single*, ::Il2CppArray<::RPG::Client::LittleGame::ComicDessert::ComicDessertDeviceID>*, const ::MethodInfo*);
    struct Hook_GJAPGJBIDKC { static constexpr ::std::uintptr_t rva = 0xBDC0560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJAPGJBIDKC"; using Fn = Fn_GJAPGJBIDKC; };
    ::System::Void GJAPGJBIDKC(::System::Single* a1, ::Il2CppArray<::RPG::Client::LittleGame::ComicDessert::ComicDessertDeviceID>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIJIKGBGGKJ_GJAPGJBIDKC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single*, ::Il2CppArray<::RPG::Client::LittleGame::ComicDessert::ComicDessertDeviceID>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIJIKGBGGKJ_GJAPGJBIDKC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KBDJOLDIKOG = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KBDJOLDIKOG { static constexpr ::std::uintptr_t rva = 0xBDC0970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBDJOLDIKOG"; using Fn = Fn_KBDJOLDIKOG; };
    ::System::Void KBDJOLDIKOG(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIJIKGBGGKJ_KBDJOLDIKOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIJIKGBGGKJ_KBDJOLDIKOG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JGEMCONMJEP = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JGEMCONMJEP { static constexpr ::std::uintptr_t rva = 0xBDC04E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGEMCONMJEP"; using Fn = Fn_JGEMCONMJEP; };
    ::System::Void JGEMCONMJEP(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIJIKGBGGKJ_JGEMCONMJEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIJIKGBGGKJ_JGEMCONMJEP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DKAONHHPOHN = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DKAONHHPOHN { static constexpr ::std::uintptr_t rva = 0xBDC09F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKAONHHPOHN"; using Fn = Fn_DKAONHHPOHN; };
    ::System::Boolean DKAONHHPOHN(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIJIKGBGGKJ_DKAONHHPOHN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIJIKGBGGKJ_DKAONHHPOHN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GDOMCDJHPFH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GDOMCDJHPFH { static constexpr ::std::uintptr_t rva = 0xBDBFCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GDOMCDJHPFH"; using Fn = Fn_GDOMCDJHPFH; };
    ::System::Void GDOMCDJHPFH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIJIKGBGGKJ_GDOMCDJHPFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIJIKGBGGKJ_GDOMCDJHPFH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TearDown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TearDown { static constexpr ::std::uintptr_t rva = 0xBDC0C00u; static constexpr int slot = 5; static constexpr ::std::string_view name = "TearDown"; using Fn = Fn_TearDown; };
    ::System::Void TearDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIJIKGBGGKJ_TEARDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIJIKGBGGKJ_TEARDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TearDown() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_ICMHDKOICNL = ::EFOPKDMHOME* (*)(void*, const ::MethodInfo*);
    struct Hook_ICMHDKOICNL { static constexpr ::std::uintptr_t rva = 0xBDBF870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICMHDKOICNL"; using Fn = Fn_ICMHDKOICNL; };
    ::EFOPKDMHOME* ICMHDKOICNL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIJIKGBGGKJ_ICMHDKOICNL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EFOPKDMHOME* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIJIKGBGGKJ_ICMHDKOICNL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IIJIKGBGGKJ) == 0x38, "IIJIKGBGGKJ size mismatch");
static_assert(offsetof(IIJIKGBGGKJ, HGCNLFIMDKL) == 0x10, "IIJIKGBGGKJ.HGCNLFIMDKL offset mismatch");
static_assert(offsetof(IIJIKGBGGKJ, PDENFEFCAGN) == 0x18, "IIJIKGBGGKJ.PDENFEFCAGN offset mismatch");
static_assert(offsetof(IIJIKGBGGKJ, EPEFDBOONGC) == 0x20, "IIJIKGBGGKJ.EPEFDBOONGC offset mismatch");
static_assert(offsetof(IIJIKGBGGKJ, HKNEOFPONCG) == 0x28, "IIJIKGBGGKJ.HKNEOFPONCG offset mismatch");
static_assert(offsetof(IIJIKGBGGKJ, APGNLEAGNCF) == 0x30, "IIJIKGBGGKJ.APGNLEAGNCF offset mismatch");
UNITYSDK_DIAG_POP
