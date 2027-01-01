#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightRichTextNodeCompiler.h"

#define HLOIPKFBBGC_CTOR_OFFSET UNITYSDK_OFFSET(0x1784EE40)
#define HLOIPKFBBGC_GET_TAG_OFFSET UNITYSDK_OFFSET(0x1784E4A0)
#define HLOIPKFBBGC_COMPILE_OFFSET UNITYSDK_OFFSET(0x1784E510)
#define HLOIPKFBBGC_KBCPFAHBDHD_OFFSET UNITYSDK_OFFSET(0x1784E790)
#define HLOIPKFBBGC_MNPPPFMIDNL_OFFSET UNITYSDK_OFFSET(0x1784E8C0)
#define HLOIPKFBBGC_CEMPMFFPPAH_OFFSET UNITYSDK_OFFSET(0x1784E9F0)
#define HLOIPKFBBGC_HHPHIGBDDLC_OFFSET UNITYSDK_OFFSET(0x1784EAE0)
#define HLOIPKFBBGC_FNPDNLEKHDL_OFFSET UNITYSDK_OFFSET(0x1784EA60)

namespace offsets {
struct HLOIPKFBBGC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68255u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1784EE40u;
    static constexpr ::std::uintptr_t kRva_get_Tag = 0x1784E4A0u;
    static constexpr int kSlot_get_Tag = 4;
    static constexpr ::std::uintptr_t kRva_Compile = 0x1784E510u;
    static constexpr int kSlot_Compile = 5;
    static constexpr ::std::uintptr_t kRva_KBCPFAHBDHD = 0x1784E790u;
    static constexpr ::std::uintptr_t kRva_MNPPPFMIDNL = 0x1784E8C0u;
    static constexpr ::std::uintptr_t kRva_CEMPMFFPPAH = 0x1784E9F0u;
    static constexpr ::std::uintptr_t kRva_HHPHIGBDDLC = 0x1784EAE0u;
    static constexpr ::std::uintptr_t kRva_FNPDNLEKHDL = 0x1784EA60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HLOIPKFBBGC_TypeDefinitionIndex = 68255u;
#pragma pack(push, 1)
class HLOIPKFBBGC : public ::RPG::Client::GridFightRichTextNodeCompiler {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1784EE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLOIPKFBBGC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLOIPKFBBGC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Tag = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Tag { static constexpr ::std::uintptr_t rva = 0x1784E4A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Tag"; using Fn = Fn_get_Tag; };
    ::System::String* get_Tag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLOIPKFBBGC_GET_TAG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLOIPKFBBGC_GET_TAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Tag() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Compile = ::System::String* (*)(void*, ::FMKEJLGKEMH*, ::DNGMCNPJHBJ*, const ::MethodInfo*);
    struct Hook_Compile { static constexpr ::std::uintptr_t rva = 0x1784E510u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Compile"; using Fn = Fn_Compile; };
    ::System::String* Compile(::FMKEJLGKEMH* a1, ::DNGMCNPJHBJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLOIPKFBBGC_COMPILE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::FMKEJLGKEMH*, ::DNGMCNPJHBJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLOIPKFBBGC_COMPILE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::String* CallVirtual_Compile(::FMKEJLGKEMH* a1, ::DNGMCNPJHBJ* a2) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_KBCPFAHBDHD = ::System::Boolean (*)(::FMKEJLGKEMH*, ::RPG::Client::GridFightTextSwitchConditionType*, const ::MethodInfo*);
    struct Hook_KBCPFAHBDHD { static constexpr ::std::uintptr_t rva = 0x1784E790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBCPFAHBDHD"; using Fn = Fn_KBCPFAHBDHD; };
    static ::System::Boolean KBCPFAHBDHD(::FMKEJLGKEMH* a1, ::RPG::Client::GridFightTextSwitchConditionType* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLOIPKFBBGC_KBCPFAHBDHD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::FMKEJLGKEMH*, ::RPG::Client::GridFightTextSwitchConditionType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLOIPKFBBGC_KBCPFAHBDHD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MNPPPFMIDNL = ::System::Boolean (*)(::FMKEJLGKEMH*, ::RPG::Client::GridFightTextSwitchDisplayType*, const ::MethodInfo*);
    struct Hook_MNPPPFMIDNL { static constexpr ::std::uintptr_t rva = 0x1784E8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNPPPFMIDNL"; using Fn = Fn_MNPPPFMIDNL; };
    static ::System::Boolean MNPPPFMIDNL(::FMKEJLGKEMH* a1, ::RPG::Client::GridFightTextSwitchDisplayType* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLOIPKFBBGC_MNPPPFMIDNL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::FMKEJLGKEMH*, ::RPG::Client::GridFightTextSwitchDisplayType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLOIPKFBBGC_MNPPPFMIDNL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CEMPMFFPPAH = ::System::Boolean (*)(::RPG::Client::GridFightTextSwitchConditionType, ::FMKEJLGKEMH*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_CEMPMFFPPAH { static constexpr ::std::uintptr_t rva = 0x1784E9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CEMPMFFPPAH"; using Fn = Fn_CEMPMFFPPAH; };
    static ::System::Boolean CEMPMFFPPAH(::RPG::Client::GridFightTextSwitchConditionType a1, ::FMKEJLGKEMH* a2, ::System::Boolean* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLOIPKFBBGC_CEMPMFFPPAH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::GridFightTextSwitchConditionType, ::FMKEJLGKEMH*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLOIPKFBBGC_CEMPMFFPPAH_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_HHPHIGBDDLC = ::System::Boolean (*)(::FMKEJLGKEMH*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_HHPHIGBDDLC { static constexpr ::std::uintptr_t rva = 0x1784EAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHPHIGBDDLC"; using Fn = Fn_HHPHIGBDDLC; };
    static ::System::Boolean HHPHIGBDDLC(::FMKEJLGKEMH* a1, ::System::Boolean* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLOIPKFBBGC_HHPHIGBDDLC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::FMKEJLGKEMH*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLOIPKFBBGC_HHPHIGBDDLC_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FNPDNLEKHDL = ::System::String* (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_FNPDNLEKHDL { static constexpr ::std::uintptr_t rva = 0x1784EA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNPDNLEKHDL"; using Fn = Fn_FNPDNLEKHDL; };
    static ::System::String* FNPDNLEKHDL(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLOIPKFBBGC_FNPDNLEKHDL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLOIPKFBBGC_FNPDNLEKHDL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HLOIPKFBBGC) == 0x10, "HLOIPKFBBGC size mismatch");
UNITYSDK_DIAG_POP
