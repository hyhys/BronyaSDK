#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DCAPKFGOJOH_CTOR_OFFSET UNITYSDK_OFFSET(0xF855880)
#define DCAPKFGOJOH_LGEOCGMHOOH_OFFSET UNITYSDK_OFFSET(0xF855280)
#define DCAPKFGOJOH_COFEBDFNLGB_OFFSET UNITYSDK_OFFSET(0xF855390)
#define DCAPKFGOJOH_ACMNJPKJKBG_OFFSET UNITYSDK_OFFSET(0xF855550)
#define DCAPKFGOJOH_HNJKJAOFNHK_OFFSET UNITYSDK_OFFSET(0xF855420)
#define DCAPKFGOJOH_OEMGHLFEFKG_OFFSET UNITYSDK_OFFSET(0xF855730)

namespace offsets {
struct DCAPKFGOJOH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82920u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF855880u;
    static constexpr ::std::uintptr_t kRva_LGEOCGMHOOH = 0xF855280u;
    static constexpr int kSlot_LGEOCGMHOOH = 4;
    static constexpr ::std::uintptr_t kRva_COFEBDFNLGB = 0xF855390u;
    static constexpr ::std::uintptr_t kRva_ACMNJPKJKBG = 0xF855550u;
    static constexpr ::std::uintptr_t kRva_HNJKJAOFNHK = 0xF855420u;
    static constexpr ::std::uintptr_t kRva_OEMGHLFEFKG = 0xF855730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DCAPKFGOJOH_TypeDefinitionIndex = 82920u;
#pragma pack(push, 1)
class DCAPKFGOJOH : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF855880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCAPKFGOJOH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCAPKFGOJOH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LGEOCGMHOOH = ::System::Boolean (*)(void*, ::RPG::Client::Prop::ChimeraDuelBubbleEvent*, ::FKFPFNBKMLD*, const ::MethodInfo*);
    struct Hook_LGEOCGMHOOH { static constexpr ::std::uintptr_t rva = 0xF855280u; static constexpr int slot = 4; static constexpr ::std::string_view name = "LGEOCGMHOOH"; using Fn = Fn_LGEOCGMHOOH; };
    ::System::Boolean LGEOCGMHOOH(::RPG::Client::Prop::ChimeraDuelBubbleEvent* a1, ::FKFPFNBKMLD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCAPKFGOJOH_LGEOCGMHOOH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::Prop::ChimeraDuelBubbleEvent*, ::FKFPFNBKMLD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCAPKFGOJOH_LGEOCGMHOOH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_LGEOCGMHOOH(::RPG::Client::Prop::ChimeraDuelBubbleEvent* a1, ::FKFPFNBKMLD* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_COFEBDFNLGB = ::System::Boolean (*)(void*, ::RPG::Client::Prop::ChimeraDuelBubbleEvent*, ::RPG::Client::ChimeraDuelTalkData*, const ::MethodInfo*);
    struct Hook_COFEBDFNLGB { static constexpr ::std::uintptr_t rva = 0xF855390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COFEBDFNLGB"; using Fn = Fn_COFEBDFNLGB; };
    ::System::Boolean COFEBDFNLGB(::RPG::Client::Prop::ChimeraDuelBubbleEvent* a1, ::RPG::Client::ChimeraDuelTalkData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCAPKFGOJOH_COFEBDFNLGB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::Prop::ChimeraDuelBubbleEvent*, ::RPG::Client::ChimeraDuelTalkData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCAPKFGOJOH_COFEBDFNLGB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ACMNJPKJKBG = ::System::Boolean (*)(void*, ::RPG::Client::Prop::ChimeraDuelBubbleEvent*, ::FKFPFNBKMLD*, const ::MethodInfo*);
    struct Hook_ACMNJPKJKBG { static constexpr ::std::uintptr_t rva = 0xF855550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACMNJPKJKBG"; using Fn = Fn_ACMNJPKJKBG; };
    ::System::Boolean ACMNJPKJKBG(::RPG::Client::Prop::ChimeraDuelBubbleEvent* a1, ::FKFPFNBKMLD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCAPKFGOJOH_ACMNJPKJKBG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::Prop::ChimeraDuelBubbleEvent*, ::FKFPFNBKMLD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCAPKFGOJOH_ACMNJPKJKBG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HNJKJAOFNHK = ::System::Boolean (*)(void*, ::RPG::Client::Prop::ChimeraDuelBubbleEvent*, ::FKFPFNBKMLD*, const ::MethodInfo*);
    struct Hook_HNJKJAOFNHK { static constexpr ::std::uintptr_t rva = 0xF855420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNJKJAOFNHK"; using Fn = Fn_HNJKJAOFNHK; };
    ::System::Boolean HNJKJAOFNHK(::RPG::Client::Prop::ChimeraDuelBubbleEvent* a1, ::FKFPFNBKMLD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCAPKFGOJOH_HNJKJAOFNHK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::Prop::ChimeraDuelBubbleEvent*, ::FKFPFNBKMLD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCAPKFGOJOH_HNJKJAOFNHK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OEMGHLFEFKG = ::System::Single (*)(void*, ::System::UInt32, ::RPG::GameCore::ChimeraDuelExcelValueGetter*, const ::MethodInfo*);
    struct Hook_OEMGHLFEFKG { static constexpr ::std::uintptr_t rva = 0xF855730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OEMGHLFEFKG"; using Fn = Fn_OEMGHLFEFKG; };
    ::System::Single OEMGHLFEFKG(::System::UInt32 a1, ::RPG::GameCore::ChimeraDuelExcelValueGetter* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCAPKFGOJOH_OEMGHLFEFKG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::UInt32, ::RPG::GameCore::ChimeraDuelExcelValueGetter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCAPKFGOJOH_OEMGHLFEFKG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DCAPKFGOJOH) == 0x10, "DCAPKFGOJOH size mismatch");
UNITYSDK_DIAG_POP
