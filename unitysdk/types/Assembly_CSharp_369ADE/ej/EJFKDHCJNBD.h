#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EJFKDHCJNBD_CTOR_OFFSET UNITYSDK_OFFSET(0x16ED84F0)
#define EJFKDHCJNBD_LAEELIGDHGI_OFFSET UNITYSDK_OFFSET(0x16ED7AD0)
#define EJFKDHCJNBD_CLEAR_OFFSET UNITYSDK_OFFSET(0x16ED7B50)
#define EJFKDHCJNBD_HFLNPCMPANJ_OFFSET UNITYSDK_OFFSET(0x16ED7BD0)
#define EJFKDHCJNBD_OCAKLFFEIDC_OFFSET UNITYSDK_OFFSET(0x16ED7DA0)
#define EJFKDHCJNBD_GPOBKGMGCIP_OFFSET UNITYSDK_OFFSET(0x16ED80D0)
#define EJFKDHCJNBD_GGHIFFDFAOK_OFFSET UNITYSDK_OFFSET(0x16ED8210)
#define EJFKDHCJNBD_NKEIIKGOGLA_OFFSET UNITYSDK_OFFSET(0x16ED83F0)
#define EJFKDHCJNBD_NGPFLOFKBAP_OFFSET UNITYSDK_OFFSET(0x16ED8480)
#define EJFKDHCJNBD_BJIGKJMAECC_OFFSET UNITYSDK_OFFSET(0x16ED8040)

namespace offsets {
struct EJFKDHCJNBD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61788u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IMNHBNCEEHK = 0x10u;
    static constexpr ::std::size_t kField_OHGLFDDMIFB = 0x18u;
    static constexpr ::std::size_t kField_CEKCFJHAJEM = 0x20u;
    static constexpr ::std::size_t kField_KEKNGOLPHCM = 0x28u;
    static constexpr ::std::size_t kField_PPJFOGPPGPH = 0x30u;
    static constexpr ::std::size_t kField_KDOEEBJMGJG = 0x34u;
    static constexpr ::std::size_t kField_HFCCKCDLLJA = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16ED84F0u;
    static constexpr ::std::uintptr_t kRva_LAEELIGDHGI = 0x16ED7AD0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x16ED7B50u;
    static constexpr int kSlot_Clear = 4;
    static constexpr ::std::uintptr_t kRva_HFLNPCMPANJ = 0x16ED7BD0u;
    static constexpr ::std::uintptr_t kRva_OCAKLFFEIDC = 0x16ED7DA0u;
    static constexpr ::std::uintptr_t kRva_GPOBKGMGCIP = 0x16ED80D0u;
    static constexpr ::std::uintptr_t kRva_GGHIFFDFAOK = 0x16ED8210u;
    static constexpr ::std::uintptr_t kRva_NKEIIKGOGLA = 0x16ED83F0u;
    static constexpr ::std::uintptr_t kRva_NGPFLOFKBAP = 0x16ED8480u;
    static constexpr ::std::uintptr_t kRva_BJIGKJMAECC = 0x16ED8040u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EJFKDHCJNBD_TypeDefinitionIndex = 61788u;
#pragma pack(push, 1)
class EJFKDHCJNBD : public ::Il2CppObject {
public:
    ::Il2CppObject* IMNHBNCEEHK; // 0x10
    ::UnityEngine::GameObject* OHGLFDDMIFB; // 0x18
    ::Il2CppArray<::RPG::Client::IPoolableComponent*>* CEKCFJHAJEM; // 0x20
    ::Il2CppObject* KEKNGOLPHCM; // 0x28
    ::System::Boolean PPJFOGPPGPH; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::System::Int32 KDOEEBJMGJG; // 0x34
    ::System::Single HFCCKCDLLJA; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16ED84F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJFKDHCJNBD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJFKDHCJNBD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LAEELIGDHGI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LAEELIGDHGI { static constexpr ::std::uintptr_t rva = 0x16ED7AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LAEELIGDHGI"; using Fn = Fn_LAEELIGDHGI; };
    ::System::Boolean LAEELIGDHGI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJFKDHCJNBD_LAEELIGDHGI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJFKDHCJNBD_LAEELIGDHGI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x16ED7B50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJFKDHCJNBD_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJFKDHCJNBD_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_HFLNPCMPANJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HFLNPCMPANJ { static constexpr ::std::uintptr_t rva = 0x16ED7BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFLNPCMPANJ"; using Fn = Fn_HFLNPCMPANJ; };
    ::System::Void HFLNPCMPANJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJFKDHCJNBD_HFLNPCMPANJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJFKDHCJNBD_HFLNPCMPANJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OCAKLFFEIDC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OCAKLFFEIDC { static constexpr ::std::uintptr_t rva = 0x16ED7DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCAKLFFEIDC"; using Fn = Fn_OCAKLFFEIDC; };
    ::System::Void OCAKLFFEIDC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJFKDHCJNBD_OCAKLFFEIDC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJFKDHCJNBD_OCAKLFFEIDC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GPOBKGMGCIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GPOBKGMGCIP { static constexpr ::std::uintptr_t rva = 0x16ED80D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPOBKGMGCIP"; using Fn = Fn_GPOBKGMGCIP; };
    ::System::Void GPOBKGMGCIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJFKDHCJNBD_GPOBKGMGCIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJFKDHCJNBD_GPOBKGMGCIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GGHIFFDFAOK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GGHIFFDFAOK { static constexpr ::std::uintptr_t rva = 0x16ED8210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGHIFFDFAOK"; using Fn = Fn_GGHIFFDFAOK; };
    ::System::Boolean GGHIFFDFAOK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJFKDHCJNBD_GGHIFFDFAOK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJFKDHCJNBD_GGHIFFDFAOK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NKEIIKGOGLA = ::System::Void (*)(void*, ::KDJCGNNKBNJ*, const ::MethodInfo*);
    struct Hook_NKEIIKGOGLA { static constexpr ::std::uintptr_t rva = 0x16ED83F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKEIIKGOGLA"; using Fn = Fn_NKEIIKGOGLA; };
    ::System::Void NKEIIKGOGLA(::KDJCGNNKBNJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJFKDHCJNBD_NKEIIKGOGLA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KDJCGNNKBNJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJFKDHCJNBD_NKEIIKGOGLA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NGPFLOFKBAP = ::System::Void (*)(void*, ::KDJCGNNKBNJ*, const ::MethodInfo*);
    struct Hook_NGPFLOFKBAP { static constexpr ::std::uintptr_t rva = 0x16ED8480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGPFLOFKBAP"; using Fn = Fn_NGPFLOFKBAP; };
    ::System::Void NGPFLOFKBAP(::KDJCGNNKBNJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJFKDHCJNBD_NGPFLOFKBAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KDJCGNNKBNJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJFKDHCJNBD_NGPFLOFKBAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BJIGKJMAECC = ::System::Void (*)(void*, ::RPG::Client::IPoolableComponentEx*, const ::MethodInfo*);
    struct Hook_BJIGKJMAECC { static constexpr ::std::uintptr_t rva = 0x16ED8040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJIGKJMAECC"; using Fn = Fn_BJIGKJMAECC; };
    ::System::Void BJIGKJMAECC(::RPG::Client::IPoolableComponentEx* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJFKDHCJNBD_BJIGKJMAECC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IPoolableComponentEx*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJFKDHCJNBD_BJIGKJMAECC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EJFKDHCJNBD) == 0x40, "EJFKDHCJNBD size mismatch");
static_assert(offsetof(EJFKDHCJNBD, IMNHBNCEEHK) == 0x10, "EJFKDHCJNBD.IMNHBNCEEHK offset mismatch");
static_assert(offsetof(EJFKDHCJNBD, OHGLFDDMIFB) == 0x18, "EJFKDHCJNBD.OHGLFDDMIFB offset mismatch");
static_assert(offsetof(EJFKDHCJNBD, CEKCFJHAJEM) == 0x20, "EJFKDHCJNBD.CEKCFJHAJEM offset mismatch");
static_assert(offsetof(EJFKDHCJNBD, KEKNGOLPHCM) == 0x28, "EJFKDHCJNBD.KEKNGOLPHCM offset mismatch");
static_assert(offsetof(EJFKDHCJNBD, PPJFOGPPGPH) == 0x30, "EJFKDHCJNBD.PPJFOGPPGPH offset mismatch");
static_assert(offsetof(EJFKDHCJNBD, KDOEEBJMGJG) == 0x34, "EJFKDHCJNBD.KDOEEBJMGJG offset mismatch");
static_assert(offsetof(EJFKDHCJNBD, HFCCKCDLLJA) == 0x38, "EJFKDHCJNBD.HFCCKCDLLJA offset mismatch");
UNITYSDK_DIAG_POP
