#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CGKECHMEHFM_CTOR_OFFSET UNITYSDK_OFFSET(0xE02BDD0)
#define CGKECHMEHFM_JBECJMFMIBO_OFFSET UNITYSDK_OFFSET(0xE02B2D0)
#define CGKECHMEHFM_EPNLDIHEJJJ_OFFSET UNITYSDK_OFFSET(0xE02B3C0)
#define CGKECHMEHFM_JJEFNMLIFJE_OFFSET UNITYSDK_OFFSET(0xE02B4B0)
#define CGKECHMEHFM_KHBJNHBJAHI_OFFSET UNITYSDK_OFFSET(0xE02B580)
#define CGKECHMEHFM_GKENIBGBBGI_OFFSET UNITYSDK_OFFSET(0xE02B650)
#define CGKECHMEHFM_BAJPODFCBHN_OFFSET UNITYSDK_OFFSET(0xE02B690)
#define CGKECHMEHFM_NJBBNKENDKH_OFFSET UNITYSDK_OFFSET(0xE02B6D0)
#define CGKECHMEHFM_NGKNJOGFCOL_OFFSET UNITYSDK_OFFSET(0xE02B770)
#define CGKECHMEHFM_OELHENBKOPL_OFFSET UNITYSDK_OFFSET(0xE02B810)
#define CGKECHMEHFM_IMEMIIMDKIN_OFFSET UNITYSDK_OFFSET(0xE02B970)
#define CGKECHMEHFM_OLKJCIDEFJJ_OFFSET UNITYSDK_OFFSET(0xE02BAB0)
#define CGKECHMEHFM_JCFBNFKCNAN_OFFSET UNITYSDK_OFFSET(0xE02BC30)

namespace offsets {
struct CGKECHMEHFM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84858u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IDDCLDHMEEM = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE02BDD0u;
    static constexpr ::std::uintptr_t kRva_JBECJMFMIBO = 0xE02B2D0u;
    static constexpr int kSlot_JBECJMFMIBO = 12;
    static constexpr ::std::uintptr_t kRva_EPNLDIHEJJJ = 0xE02B3C0u;
    static constexpr int kSlot_EPNLDIHEJJJ = 13;
    static constexpr ::std::uintptr_t kRva_JJEFNMLIFJE = 0xE02B4B0u;
    static constexpr int kSlot_JJEFNMLIFJE = 14;
    static constexpr ::std::uintptr_t kRva_KHBJNHBJAHI = 0xE02B580u;
    static constexpr int kSlot_KHBJNHBJAHI = 15;
    static constexpr ::std::uintptr_t kRva_GKENIBGBBGI = 0xE02B650u;
    static constexpr int kSlot_GKENIBGBBGI = 4;
    static constexpr ::std::uintptr_t kRva_BAJPODFCBHN = 0xE02B690u;
    static constexpr int kSlot_BAJPODFCBHN = 5;
    static constexpr ::std::uintptr_t kRva_NJBBNKENDKH = 0xE02B6D0u;
    static constexpr int kSlot_NJBBNKENDKH = 10;
    static constexpr ::std::uintptr_t kRva_NGKNJOGFCOL = 0xE02B770u;
    static constexpr int kSlot_NGKNJOGFCOL = 11;
    static constexpr ::std::uintptr_t kRva_OELHENBKOPL = 0xE02B810u;
    static constexpr int kSlot_OELHENBKOPL = 8;
    static constexpr ::std::uintptr_t kRva_IMEMIIMDKIN = 0xE02B970u;
    static constexpr int kSlot_IMEMIIMDKIN = 9;
    static constexpr ::std::uintptr_t kRva_OLKJCIDEFJJ = 0xE02BAB0u;
    static constexpr int kSlot_OLKJCIDEFJJ = 6;
    static constexpr ::std::uintptr_t kRva_JCFBNFKCNAN = 0xE02BC30u;
    static constexpr int kSlot_JCFBNFKCNAN = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CGKECHMEHFM_TypeDefinitionIndex = 84858u;
#pragma pack(push, 1)
class CGKECHMEHFM : public ::Il2CppObject {
public:
    ::System::IDisposable* IDDCLDHMEEM; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE02BDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGKECHMEHFM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGKECHMEHFM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JBECJMFMIBO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JBECJMFMIBO { static constexpr ::std::uintptr_t rva = 0xE02B2D0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "JBECJMFMIBO"; using Fn = Fn_JBECJMFMIBO; };
    ::System::Void JBECJMFMIBO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGKECHMEHFM_JBECJMFMIBO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGKECHMEHFM_JBECJMFMIBO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JBECJMFMIBO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_EPNLDIHEJJJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EPNLDIHEJJJ { static constexpr ::std::uintptr_t rva = 0xE02B3C0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "EPNLDIHEJJJ"; using Fn = Fn_EPNLDIHEJJJ; };
    ::System::Void EPNLDIHEJJJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGKECHMEHFM_EPNLDIHEJJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGKECHMEHFM_EPNLDIHEJJJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_EPNLDIHEJJJ() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_JJEFNMLIFJE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JJEFNMLIFJE { static constexpr ::std::uintptr_t rva = 0xE02B4B0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "JJEFNMLIFJE"; using Fn = Fn_JJEFNMLIFJE; };
    ::System::Void JJEFNMLIFJE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGKECHMEHFM_JJEFNMLIFJE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGKECHMEHFM_JJEFNMLIFJE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JJEFNMLIFJE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_KHBJNHBJAHI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHBJNHBJAHI { static constexpr ::std::uintptr_t rva = 0xE02B580u; static constexpr int slot = 15; static constexpr ::std::string_view name = "KHBJNHBJAHI"; using Fn = Fn_KHBJNHBJAHI; };
    ::System::Void KHBJNHBJAHI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGKECHMEHFM_KHBJNHBJAHI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGKECHMEHFM_KHBJNHBJAHI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KHBJNHBJAHI() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_GKENIBGBBGI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GKENIBGBBGI { static constexpr ::std::uintptr_t rva = 0xE02B650u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GKENIBGBBGI"; using Fn = Fn_GKENIBGBBGI; };
    ::System::Void GKENIBGBBGI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGKECHMEHFM_GKENIBGBBGI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGKECHMEHFM_GKENIBGBBGI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GKENIBGBBGI() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_BAJPODFCBHN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BAJPODFCBHN { static constexpr ::std::uintptr_t rva = 0xE02B690u; static constexpr int slot = 5; static constexpr ::std::string_view name = "BAJPODFCBHN"; using Fn = Fn_BAJPODFCBHN; };
    ::System::Void BAJPODFCBHN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGKECHMEHFM_BAJPODFCBHN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGKECHMEHFM_BAJPODFCBHN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_BAJPODFCBHN() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_NJBBNKENDKH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NJBBNKENDKH { static constexpr ::std::uintptr_t rva = 0xE02B6D0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "NJBBNKENDKH"; using Fn = Fn_NJBBNKENDKH; };
    ::System::Void NJBBNKENDKH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGKECHMEHFM_NJBBNKENDKH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGKECHMEHFM_NJBBNKENDKH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NJBBNKENDKH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_NGKNJOGFCOL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NGKNJOGFCOL { static constexpr ::std::uintptr_t rva = 0xE02B770u; static constexpr int slot = 11; static constexpr ::std::string_view name = "NGKNJOGFCOL"; using Fn = Fn_NGKNJOGFCOL; };
    ::System::Void NGKNJOGFCOL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGKECHMEHFM_NGKNJOGFCOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGKECHMEHFM_NGKNJOGFCOL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NGKNJOGFCOL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_OELHENBKOPL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OELHENBKOPL { static constexpr ::std::uintptr_t rva = 0xE02B810u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OELHENBKOPL"; using Fn = Fn_OELHENBKOPL; };
    ::System::Void OELHENBKOPL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGKECHMEHFM_OELHENBKOPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGKECHMEHFM_OELHENBKOPL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OELHENBKOPL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_IMEMIIMDKIN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IMEMIIMDKIN { static constexpr ::std::uintptr_t rva = 0xE02B970u; static constexpr int slot = 9; static constexpr ::std::string_view name = "IMEMIIMDKIN"; using Fn = Fn_IMEMIIMDKIN; };
    ::System::Void IMEMIIMDKIN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGKECHMEHFM_IMEMIIMDKIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGKECHMEHFM_IMEMIIMDKIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_IMEMIIMDKIN() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_OLKJCIDEFJJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OLKJCIDEFJJ { static constexpr ::std::uintptr_t rva = 0xE02BAB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OLKJCIDEFJJ"; using Fn = Fn_OLKJCIDEFJJ; };
    ::System::Void OLKJCIDEFJJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGKECHMEHFM_OLKJCIDEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGKECHMEHFM_OLKJCIDEFJJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OLKJCIDEFJJ() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_JCFBNFKCNAN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JCFBNFKCNAN { static constexpr ::std::uintptr_t rva = 0xE02BC30u; static constexpr int slot = 7; static constexpr ::std::string_view name = "JCFBNFKCNAN"; using Fn = Fn_JCFBNFKCNAN; };
    ::System::Void JCFBNFKCNAN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGKECHMEHFM_JCFBNFKCNAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGKECHMEHFM_JCFBNFKCNAN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JCFBNFKCNAN() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CGKECHMEHFM) == 0x18, "CGKECHMEHFM size mismatch");
static_assert(offsetof(CGKECHMEHFM, IDDCLDHMEEM) == 0x10, "CGKECHMEHFM.IDDCLDHMEEM offset mismatch");
UNITYSDK_DIAG_POP
