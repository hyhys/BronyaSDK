#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define KMDGNJENFAP_CTOR_OFFSET UNITYSDK_OFFSET(0xC4926F0)
#define KMDGNJENFAP_BJLICDCHIAD_OFFSET UNITYSDK_OFFSET(0xC492250)
#define KMDGNJENFAP_BJLICDCHIAD_OFFSET_2 UNITYSDK_OFFSET(0xC4922B0)
#define KMDGNJENFAP_OADNJCJGKHD_OFFSET UNITYSDK_OFFSET(0xC492330)
#define KMDGNJENFAP_OADNJCJGKHD_OFFSET_2 UNITYSDK_OFFSET(0xC492390)
#define KMDGNJENFAP_FGPOEAEMFJF_OFFSET UNITYSDK_OFFSET(0xC492410)
#define KMDGNJENFAP_JKJNGADONNJ_OFFSET UNITYSDK_OFFSET(0xC492690)
#define KMDGNJENFAP_BHDKIOJEFKB_OFFSET UNITYSDK_OFFSET(0xC4925F0)

namespace offsets {
struct KMDGNJENFAP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83688u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC4926F0u;
    static constexpr ::std::uintptr_t kRva_BJLICDCHIAD = 0xC492250u;
    static constexpr int kSlot_BJLICDCHIAD = 4;
    static constexpr ::std::uintptr_t kRva_BJLICDCHIAD_2 = 0xC4922B0u;
    static constexpr int kSlot_BJLICDCHIAD_2 = 5;
    static constexpr ::std::uintptr_t kRva_OADNJCJGKHD = 0xC492330u;
    static constexpr int kSlot_OADNJCJGKHD = 6;
    static constexpr ::std::uintptr_t kRva_OADNJCJGKHD_2 = 0xC492390u;
    static constexpr int kSlot_OADNJCJGKHD_2 = 7;
    static constexpr ::std::uintptr_t kRva_FGPOEAEMFJF = 0xC492410u;
    static constexpr int kSlot_FGPOEAEMFJF = 8;
    static constexpr ::std::uintptr_t kRva_JKJNGADONNJ = 0xC492690u;
    static constexpr ::std::uintptr_t kRva_BHDKIOJEFKB = 0xC4925F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KMDGNJENFAP_TypeDefinitionIndex = 83688u;
#pragma pack(push, 1)
class KMDGNJENFAP : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC4926F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMDGNJENFAP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMDGNJENFAP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BJLICDCHIAD = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_BJLICDCHIAD { static constexpr ::std::uintptr_t rva = 0xC492250u; static constexpr int slot = 4; static constexpr ::std::string_view name = "BJLICDCHIAD"; using Fn = Fn_BJLICDCHIAD; };
    ::System::Void BJLICDCHIAD(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMDGNJENFAP_BJLICDCHIAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMDGNJENFAP_BJLICDCHIAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_BJLICDCHIAD(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_BJLICDCHIAD_2 = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_BJLICDCHIAD_2 { static constexpr ::std::uintptr_t rva = 0xC4922B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "BJLICDCHIAD"; using Fn = Fn_BJLICDCHIAD_2; };
    ::System::Void BJLICDCHIAD_2(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMDGNJENFAP_BJLICDCHIAD_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMDGNJENFAP_BJLICDCHIAD_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_BJLICDCHIAD_2(::RPG::Client::TextID a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_OADNJCJGKHD = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OADNJCJGKHD { static constexpr ::std::uintptr_t rva = 0xC492330u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OADNJCJGKHD"; using Fn = Fn_OADNJCJGKHD; };
    ::System::Void OADNJCJGKHD(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMDGNJENFAP_OADNJCJGKHD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMDGNJENFAP_OADNJCJGKHD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OADNJCJGKHD(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_OADNJCJGKHD_2 = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_OADNJCJGKHD_2 { static constexpr ::std::uintptr_t rva = 0xC492390u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OADNJCJGKHD"; using Fn = Fn_OADNJCJGKHD_2; };
    ::System::Void OADNJCJGKHD_2(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMDGNJENFAP_OADNJCJGKHD_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMDGNJENFAP_OADNJCJGKHD_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OADNJCJGKHD_2(::RPG::Client::TextID a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_FGPOEAEMFJF = ::System::Void (*)(void*, ::Sofa::BaseSofaWindow*, ::System::String*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FGPOEAEMFJF { static constexpr ::std::uintptr_t rva = 0xC492410u; static constexpr int slot = 8; static constexpr ::std::string_view name = "FGPOEAEMFJF"; using Fn = Fn_FGPOEAEMFJF; };
    ::System::Void FGPOEAEMFJF(::Sofa::BaseSofaWindow* a1, ::System::String* a2, ::System::Int32 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMDGNJENFAP_FGPOEAEMFJF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Sofa::BaseSofaWindow*, ::System::String*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMDGNJENFAP_FGPOEAEMFJF_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_FGPOEAEMFJF(::Sofa::BaseSofaWindow* a1, ::System::String* a2, ::System::Int32 a3, ::System::Boolean a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2, a3, a4);
    }
    using Fn_JKJNGADONNJ = ::System::Void (*)(void*, ::RPG::Client::Toast::ToastWindowQueueRequest*, const ::MethodInfo*);
    struct Hook_JKJNGADONNJ { static constexpr ::std::uintptr_t rva = 0xC492690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKJNGADONNJ"; using Fn = Fn_JKJNGADONNJ; };
    ::System::Void JKJNGADONNJ(::RPG::Client::Toast::ToastWindowQueueRequest* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMDGNJENFAP_JKJNGADONNJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Toast::ToastWindowQueueRequest*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMDGNJENFAP_JKJNGADONNJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BHDKIOJEFKB = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_BHDKIOJEFKB { static constexpr ::std::uintptr_t rva = 0xC4925F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHDKIOJEFKB"; using Fn = Fn_BHDKIOJEFKB; };
    static ::System::String* BHDKIOJEFKB(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMDGNJENFAP_BHDKIOJEFKB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMDGNJENFAP_BHDKIOJEFKB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KMDGNJENFAP) == 0x10, "KMDGNJENFAP size mismatch");
UNITYSDK_DIAG_POP
