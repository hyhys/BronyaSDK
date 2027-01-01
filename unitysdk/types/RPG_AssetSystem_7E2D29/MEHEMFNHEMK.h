#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_AssetSystem_7E2D29/ByteHash16.h"

#define MEHEMFNHEMK_CTOR_OFFSET UNITYSDK_OFFSET(0x1E471C10)
#define MEHEMFNHEMK_JLHENLIKDGF_OFFSET UNITYSDK_OFFSET(0x1E480D40)
#define MEHEMFNHEMK_ICLDDLDJBFL_OFFSET UNITYSDK_OFFSET(0x1E480D90)
#define MEHEMFNHEMK_MCEMEHPCOLP_OFFSET UNITYSDK_OFFSET(0x1E480DE0)
#define MEHEMFNHEMK_NGCFPFALCGD_OFFSET UNITYSDK_OFFSET(0x1E480E50)
#define MEHEMFNHEMK_LOJMCJIILCN_OFFSET UNITYSDK_OFFSET(0x1E480F80)
#define MEHEMFNHEMK_KFGJGMFEMIG_OFFSET UNITYSDK_OFFSET(0x1E4810C0)
#define MEHEMFNHEMK_MFFKOKFNLAG_OFFSET UNITYSDK_OFFSET(0x1E4812A0)
#define MEHEMFNHEMK_MFFKOKFNLAG_OFFSET_2 UNITYSDK_OFFSET(0x1E481320)

namespace offsets {
struct MEHEMFNHEMK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43146u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FHABHGGFJOI = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E471C10u;
    static constexpr ::std::uintptr_t kRva_JLHENLIKDGF = 0x1E480D40u;
    static constexpr int kSlot_JLHENLIKDGF = 4;
    static constexpr ::std::uintptr_t kRva_ICLDDLDJBFL = 0x1E480D90u;
    static constexpr int kSlot_ICLDDLDJBFL = 5;
    static constexpr ::std::uintptr_t kRva_MCEMEHPCOLP = 0x1E480DE0u;
    static constexpr int kSlot_MCEMEHPCOLP = 6;
    static constexpr ::std::uintptr_t kRva_NGCFPFALCGD = 0x1E480E50u;
    static constexpr int kSlot_NGCFPFALCGD = 7;
    static constexpr ::std::uintptr_t kRva_LOJMCJIILCN = 0x1E480F80u;
    static constexpr int kSlot_LOJMCJIILCN = 8;
    static constexpr ::std::uintptr_t kRva_KFGJGMFEMIG = 0x1E4810C0u;
    static constexpr ::std::uintptr_t kRva_MFFKOKFNLAG = 0x1E4812A0u;
    static constexpr ::std::uintptr_t kRva_MFFKOKFNLAG_2 = 0x1E481320u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MEHEMFNHEMK_TypeDefinitionIndex = 43146u;
#pragma pack(push, 1)
class MEHEMFNHEMK : public ::Il2CppObject {
public:
    ::Il2CppArray<::AMEILLGKDMB*>* FHABHGGFJOI; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E471C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEHEMFNHEMK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEHEMFNHEMK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JLHENLIKDGF = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_JLHENLIKDGF { static constexpr ::std::uintptr_t rva = 0x1E480D40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JLHENLIKDGF"; using Fn = Fn_JLHENLIKDGF; };
    ::System::Void JLHENLIKDGF(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEHEMFNHEMK_JLHENLIKDGF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEHEMFNHEMK_JLHENLIKDGF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLHENLIKDGF(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_ICLDDLDJBFL = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_ICLDDLDJBFL { static constexpr ::std::uintptr_t rva = 0x1E480D90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "ICLDDLDJBFL"; using Fn = Fn_ICLDDLDJBFL; };
    ::System::Int32 ICLDDLDJBFL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEHEMFNHEMK_ICLDDLDJBFL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEHEMFNHEMK_ICLDDLDJBFL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_ICLDDLDJBFL() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_MCEMEHPCOLP = ::HGDELEAHIJO* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_MCEMEHPCOLP { static constexpr ::std::uintptr_t rva = 0x1E480DE0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "MCEMEHPCOLP"; using Fn = Fn_MCEMEHPCOLP; };
    ::HGDELEAHIJO* MCEMEHPCOLP(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEHEMFNHEMK_MCEMEHPCOLP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HGDELEAHIJO* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEHEMFNHEMK_MCEMEHPCOLP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::HGDELEAHIJO* CallVirtual_MCEMEHPCOLP(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::HGDELEAHIJO*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_NGCFPFALCGD = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_NGCFPFALCGD { static constexpr ::std::uintptr_t rva = 0x1E480E50u; static constexpr int slot = 7; static constexpr ::std::string_view name = "NGCFPFALCGD"; using Fn = Fn_NGCFPFALCGD; };
    ::System::Boolean NGCFPFALCGD(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEHEMFNHEMK_NGCFPFALCGD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEHEMFNHEMK_NGCFPFALCGD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_NGCFPFALCGD(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_LOJMCJIILCN = ::HGDELEAHIJO* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LOJMCJIILCN { static constexpr ::std::uintptr_t rva = 0x1E480F80u; static constexpr int slot = 8; static constexpr ::std::string_view name = "LOJMCJIILCN"; using Fn = Fn_LOJMCJIILCN; };
    ::HGDELEAHIJO* LOJMCJIILCN(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEHEMFNHEMK_LOJMCJIILCN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HGDELEAHIJO* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEHEMFNHEMK_LOJMCJIILCN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::HGDELEAHIJO* CallVirtual_LOJMCJIILCN(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::HGDELEAHIJO*>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_KFGJGMFEMIG = ::System::Boolean (*)(void*, ::System::String*, ::RPG::Client::ByteHash16, const ::MethodInfo*);
    struct Hook_KFGJGMFEMIG { static constexpr ::std::uintptr_t rva = 0x1E4810C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFGJGMFEMIG"; using Fn = Fn_KFGJGMFEMIG; };
    ::System::Boolean KFGJGMFEMIG(::System::String* a1, ::RPG::Client::ByteHash16 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEHEMFNHEMK_KFGJGMFEMIG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::RPG::Client::ByteHash16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEHEMFNHEMK_KFGJGMFEMIG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MFFKOKFNLAG = ::System::Boolean (*)(void*, ::System::String*, ::RPG::Client::ByteHash16, const ::MethodInfo*);
    struct Hook_MFFKOKFNLAG { static constexpr ::std::uintptr_t rva = 0x1E4812A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFFKOKFNLAG"; using Fn = Fn_MFFKOKFNLAG; };
    ::System::Boolean MFFKOKFNLAG(::System::String* a1, ::RPG::Client::ByteHash16 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEHEMFNHEMK_MFFKOKFNLAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::RPG::Client::ByteHash16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEHEMFNHEMK_MFFKOKFNLAG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MFFKOKFNLAG_2 = ::System::Boolean (*)(void*, ::System::String*, ::RPG::Client::ByteHash16, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MFFKOKFNLAG_2 { static constexpr ::std::uintptr_t rva = 0x1E481320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFFKOKFNLAG"; using Fn = Fn_MFFKOKFNLAG_2; };
    ::System::Boolean MFFKOKFNLAG_2(::System::String* a1, ::RPG::Client::ByteHash16 a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEHEMFNHEMK_MFFKOKFNLAG_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::RPG::Client::ByteHash16, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEHEMFNHEMK_MFFKOKFNLAG_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MEHEMFNHEMK) == 0x18, "MEHEMFNHEMK size mismatch");
static_assert(offsetof(MEHEMFNHEMK, FHABHGGFJOI) == 0x10, "MEHEMFNHEMK.FHABHGGFJOI offset mismatch");
UNITYSDK_DIAG_POP
