#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DDDEEKBIOEH_CTOR_OFFSET UNITYSDK_OFFSET(0xFB5E7E0)
#define DDDEEKBIOEH_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xFB5EA20)
#define DDDEEKBIOEH_IIHIOIKOPJL_OFFSET UNITYSDK_OFFSET(0xFB5EAC0)
#define DDDEEKBIOEH_CJLOPIFOHLI_OFFSET UNITYSDK_OFFSET(0xFB5F590)
#define DDDEEKBIOEH_KOJNLKNFOIO_OFFSET UNITYSDK_OFFSET(0xFB5F790)
#define DDDEEKBIOEH_OJMHEDADEAL_OFFSET UNITYSDK_OFFSET(0xFB5FAE0)
#define DDDEEKBIOEH_DGFOFOFLOEJ_OFFSET UNITYSDK_OFFSET(0xFB5FFC0)
#define DDDEEKBIOEH_HBGCHLOFOOH_OFFSET UNITYSDK_OFFSET(0xFB5F670)
#define DDDEEKBIOEH_DABJABLNJBB_OFFSET UNITYSDK_OFFSET(0xFB5F9C0)
#define DDDEEKBIOEH_DICNAOIGFEK_OFFSET UNITYSDK_OFFSET(0xFB5F920)
#define DDDEEKBIOEH_LMJKCALBHKB_OFFSET UNITYSDK_OFFSET(0xFB5FD60)
#define DDDEEKBIOEH_MEHOHLBFGFJ_OFFSET UNITYSDK_OFFSET(0xFB5EBD0)
#define DDDEEKBIOEH_LACEGDDGPND_OFFSET UNITYSDK_OFFSET(0xFB60490)
#define DDDEEKBIOEH_DEOBLCJIAND_OFFSET UNITYSDK_OFFSET(0xFB5F340)
#define DDDEEKBIOEH_HFCNBKPDDLO_OFFSET UNITYSDK_OFFSET(0xFB601F0)

namespace offsets {
struct DDDEEKBIOEH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87339u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DNPLIPBFNAG = 0x10u;
    static constexpr ::std::size_t kField_NHJIMBADBEN = 0x18u;
    static constexpr ::std::size_t kField_DNNBOIEOCHJ = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFB5E7E0u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xFB5EA20u;
    static constexpr ::std::uintptr_t kRva_IIHIOIKOPJL = 0xFB5EAC0u;
    static constexpr ::std::uintptr_t kRva_CJLOPIFOHLI = 0xFB5F590u;
    static constexpr ::std::uintptr_t kRva_KOJNLKNFOIO = 0xFB5F790u;
    static constexpr ::std::uintptr_t kRva_OJMHEDADEAL = 0xFB5FAE0u;
    static constexpr ::std::uintptr_t kRva_DGFOFOFLOEJ = 0xFB5FFC0u;
    static constexpr ::std::uintptr_t kRva_HBGCHLOFOOH = 0xFB5F670u;
    static constexpr ::std::uintptr_t kRva_DABJABLNJBB = 0xFB5F9C0u;
    static constexpr ::std::uintptr_t kRva_DICNAOIGFEK = 0xFB5F920u;
    static constexpr ::std::uintptr_t kRva_LMJKCALBHKB = 0xFB5FD60u;
    static constexpr ::std::uintptr_t kRva_MEHOHLBFGFJ = 0xFB5EBD0u;
    static constexpr ::std::uintptr_t kRva_LACEGDDGPND = 0xFB60490u;
    static constexpr ::std::uintptr_t kRva_DEOBLCJIAND = 0xFB5F340u;
    static constexpr ::std::uintptr_t kRva_HFCNBKPDDLO = 0xFB601F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DDDEEKBIOEH_TypeDefinitionIndex = 87339u;
#pragma pack(push, 1)
class DDDEEKBIOEH : public ::Il2CppObject {
public:
    ::PNNDFBADNJJ* DNPLIPBFNAG; // 0x10
    ::AECKBBELNCM* NHJIMBADBEN; // 0x18
    ::System::UInt32 DNNBOIEOCHJ; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::AECKBBELNCM*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFB5E7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::AECKBBELNCM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDDEEKBIOEH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AECKBBELNCM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDDEEKBIOEH_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xFB5EA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDDEEKBIOEH_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDDEEKBIOEH_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IIHIOIKOPJL = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IIHIOIKOPJL { static constexpr ::std::uintptr_t rva = 0xFB5EAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIHIOIKOPJL"; using Fn = Fn_IIHIOIKOPJL; };
    ::System::Void IIHIOIKOPJL(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDDEEKBIOEH_IIHIOIKOPJL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDDEEKBIOEH_IIHIOIKOPJL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CJLOPIFOHLI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CJLOPIFOHLI { static constexpr ::std::uintptr_t rva = 0xFB5F590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJLOPIFOHLI"; using Fn = Fn_CJLOPIFOHLI; };
    ::System::Void CJLOPIFOHLI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDDEEKBIOEH_CJLOPIFOHLI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDDEEKBIOEH_CJLOPIFOHLI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KOJNLKNFOIO = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KOJNLKNFOIO { static constexpr ::std::uintptr_t rva = 0xFB5F790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KOJNLKNFOIO"; using Fn = Fn_KOJNLKNFOIO; };
    ::System::Void KOJNLKNFOIO(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDDEEKBIOEH_KOJNLKNFOIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDDEEKBIOEH_KOJNLKNFOIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OJMHEDADEAL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OJMHEDADEAL { static constexpr ::std::uintptr_t rva = 0xFB5FAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJMHEDADEAL"; using Fn = Fn_OJMHEDADEAL; };
    ::System::Void OJMHEDADEAL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDDEEKBIOEH_OJMHEDADEAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDDEEKBIOEH_OJMHEDADEAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DGFOFOFLOEJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DGFOFOFLOEJ { static constexpr ::std::uintptr_t rva = 0xFB5FFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGFOFOFLOEJ"; using Fn = Fn_DGFOFOFLOEJ; };
    ::System::Void DGFOFOFLOEJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDDEEKBIOEH_DGFOFOFLOEJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDDEEKBIOEH_DGFOFOFLOEJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HBGCHLOFOOH = ::System::Void (*)(::RPG::Client::AnimatorButton*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HBGCHLOFOOH { static constexpr ::std::uintptr_t rva = 0xFB5F670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBGCHLOFOOH"; using Fn = Fn_HBGCHLOFOOH; };
    static ::System::Void HBGCHLOFOOH(::RPG::Client::AnimatorButton* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDDEEKBIOEH_HBGCHLOFOOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::AnimatorButton*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDDEEKBIOEH_HBGCHLOFOOH_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DABJABLNJBB = ::System::Void (*)(::RPG::Client::UIStateCtrl*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DABJABLNJBB { static constexpr ::std::uintptr_t rva = 0xFB5F9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DABJABLNJBB"; using Fn = Fn_DABJABLNJBB; };
    static ::System::Void DABJABLNJBB(::RPG::Client::UIStateCtrl* a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDDEEKBIOEH_DABJABLNJBB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::UIStateCtrl*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDDEEKBIOEH_DABJABLNJBB_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_DICNAOIGFEK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DICNAOIGFEK { static constexpr ::std::uintptr_t rva = 0xFB5F920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DICNAOIGFEK"; using Fn = Fn_DICNAOIGFEK; };
    ::System::Boolean DICNAOIGFEK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDDEEKBIOEH_DICNAOIGFEK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDDEEKBIOEH_DICNAOIGFEK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LMJKCALBHKB = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LMJKCALBHKB { static constexpr ::std::uintptr_t rva = 0xFB5FD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMJKCALBHKB"; using Fn = Fn_LMJKCALBHKB; };
    ::System::Void LMJKCALBHKB(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDDEEKBIOEH_LMJKCALBHKB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDDEEKBIOEH_LMJKCALBHKB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MEHOHLBFGFJ = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MEHOHLBFGFJ { static constexpr ::std::uintptr_t rva = 0xFB5EBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEHOHLBFGFJ"; using Fn = Fn_MEHOHLBFGFJ; };
    ::System::Void MEHOHLBFGFJ(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDDEEKBIOEH_MEHOHLBFGFJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDDEEKBIOEH_MEHOHLBFGFJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LACEGDDGPND = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LACEGDDGPND { static constexpr ::std::uintptr_t rva = 0xFB60490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LACEGDDGPND"; using Fn = Fn_LACEGDDGPND; };
    ::System::Void LACEGDDGPND(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDDEEKBIOEH_LACEGDDGPND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDDEEKBIOEH_LACEGDDGPND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DEOBLCJIAND = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DEOBLCJIAND { static constexpr ::std::uintptr_t rva = 0xFB5F340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DEOBLCJIAND"; using Fn = Fn_DEOBLCJIAND; };
    ::System::Void DEOBLCJIAND(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDDEEKBIOEH_DEOBLCJIAND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDDEEKBIOEH_DEOBLCJIAND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HFCNBKPDDLO = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HFCNBKPDDLO { static constexpr ::std::uintptr_t rva = 0xFB601F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFCNBKPDDLO"; using Fn = Fn_HFCNBKPDDLO; };
    ::System::Void HFCNBKPDDLO(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDDEEKBIOEH_HFCNBKPDDLO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDDEEKBIOEH_HFCNBKPDDLO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DDDEEKBIOEH) == 0x28, "DDDEEKBIOEH size mismatch");
static_assert(offsetof(DDDEEKBIOEH, DNPLIPBFNAG) == 0x10, "DDDEEKBIOEH.DNPLIPBFNAG offset mismatch");
static_assert(offsetof(DDDEEKBIOEH, NHJIMBADBEN) == 0x18, "DDDEEKBIOEH.NHJIMBADBEN offset mismatch");
static_assert(offsetof(DDDEEKBIOEH, DNNBOIEOCHJ) == 0x20, "DDDEEKBIOEH.DNNBOIEOCHJ offset mismatch");
UNITYSDK_DIAG_POP
