#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightRichTextNodeCompiler.h"

#define EMEHJACPFBL_CTOR_OFFSET UNITYSDK_OFFSET(0x16F435B0)
#define EMEHJACPFBL_GET_TAG_OFFSET UNITYSDK_OFFSET(0x16F42C80)
#define EMEHJACPFBL_AOCODPICJFI_OFFSET UNITYSDK_OFFSET(0x16F42CF0)
#define EMEHJACPFBL_GLEFNFJPLMM_OFFSET UNITYSDK_OFFSET(0x16F42D40)
#define EMEHJACPFBL_FALKOFKEKCM_OFFSET UNITYSDK_OFFSET(0x16F42D90)
#define EMEHJACPFBL_COMPILE_OFFSET UNITYSDK_OFFSET(0x16F42DE0)
#define EMEHJACPFBL_HPMKGJIJHLN_OFFSET UNITYSDK_OFFSET(0x16F42F70)
#define EMEHJACPFBL_MMAEHEOGGPI_OFFSET UNITYSDK_OFFSET(0x16F43070)
#define EMEHJACPFBL_EHPLCCHHPFK_OFFSET UNITYSDK_OFFSET(0x16F43170)
#define EMEHJACPFBL_NLJMLJIGJGM_OFFSET UNITYSDK_OFFSET(0x16F434A0)

namespace offsets {
struct EMEHJACPFBL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68241u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NFALPNEJCGP = 0x10u;
    static constexpr ::std::size_t kField_OBPOPPJEEEO = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F435B0u;
    static constexpr ::std::uintptr_t kRva_get_Tag = 0x16F42C80u;
    static constexpr int kSlot_get_Tag = 4;
    static constexpr ::std::uintptr_t kRva_AOCODPICJFI = 0x16F42CF0u;
    static constexpr ::std::uintptr_t kRva_GLEFNFJPLMM = 0x16F42D40u;
    static constexpr ::std::uintptr_t kRva_FALKOFKEKCM = 0x16F42D90u;
    static constexpr ::std::uintptr_t kRva_Compile = 0x16F42DE0u;
    static constexpr int kSlot_Compile = 5;
    static constexpr ::std::uintptr_t kRva_HPMKGJIJHLN = 0x16F42F70u;
    static constexpr ::std::uintptr_t kRva_MMAEHEOGGPI = 0x16F43070u;
    static constexpr ::std::uintptr_t kRva_EHPLCCHHPFK = 0x16F43170u;
    static constexpr ::std::uintptr_t kRva_NLJMLJIGJGM = 0x16F434A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EMEHJACPFBL_TypeDefinitionIndex = 68241u;
#pragma pack(push, 1)
class EMEHJACPFBL : public ::RPG::Client::GridFightRichTextNodeCompiler {
public:
    ::RPG::Client::GridFightPrayQuest* NFALPNEJCGP; // 0x10
    ::System::Boolean OBPOPPJEEEO; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F435B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMEHJACPFBL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMEHJACPFBL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Tag = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Tag { static constexpr ::std::uintptr_t rva = 0x16F42C80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Tag"; using Fn = Fn_get_Tag; };
    ::System::String* get_Tag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMEHJACPFBL_GET_TAG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMEHJACPFBL_GET_TAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Tag() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_AOCODPICJFI = ::EMEHJACPFBL* (*)(void*, ::RPG::Client::GridFightPrayQuest*, const ::MethodInfo*);
    struct Hook_AOCODPICJFI { static constexpr ::std::uintptr_t rva = 0x16F42CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOCODPICJFI"; using Fn = Fn_AOCODPICJFI; };
    ::EMEHJACPFBL* AOCODPICJFI(::RPG::Client::GridFightPrayQuest* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMEHJACPFBL_AOCODPICJFI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EMEHJACPFBL* (*)(void*, ::RPG::Client::GridFightPrayQuest*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMEHJACPFBL_AOCODPICJFI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GLEFNFJPLMM = ::EMEHJACPFBL* (*)(void*, const ::MethodInfo*);
    struct Hook_GLEFNFJPLMM { static constexpr ::std::uintptr_t rva = 0x16F42D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLEFNFJPLMM"; using Fn = Fn_GLEFNFJPLMM; };
    ::EMEHJACPFBL* GLEFNFJPLMM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMEHJACPFBL_GLEFNFJPLMM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EMEHJACPFBL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMEHJACPFBL_GLEFNFJPLMM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FALKOFKEKCM = ::EMEHJACPFBL* (*)(void*, const ::MethodInfo*);
    struct Hook_FALKOFKEKCM { static constexpr ::std::uintptr_t rva = 0x16F42D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FALKOFKEKCM"; using Fn = Fn_FALKOFKEKCM; };
    ::EMEHJACPFBL* FALKOFKEKCM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMEHJACPFBL_FALKOFKEKCM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EMEHJACPFBL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMEHJACPFBL_FALKOFKEKCM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Compile = ::System::String* (*)(void*, ::FMKEJLGKEMH*, ::DNGMCNPJHBJ*, const ::MethodInfo*);
    struct Hook_Compile { static constexpr ::std::uintptr_t rva = 0x16F42DE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Compile"; using Fn = Fn_Compile; };
    ::System::String* Compile(::FMKEJLGKEMH* a1, ::DNGMCNPJHBJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMEHJACPFBL_COMPILE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::FMKEJLGKEMH*, ::DNGMCNPJHBJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMEHJACPFBL_COMPILE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::String* CallVirtual_Compile(::FMKEJLGKEMH* a1, ::DNGMCNPJHBJ* a2) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_HPMKGJIJHLN = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_HPMKGJIJHLN { static constexpr ::std::uintptr_t rva = 0x16F42F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPMKGJIJHLN"; using Fn = Fn_HPMKGJIJHLN; };
    ::System::String* HPMKGJIJHLN(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMEHJACPFBL_HPMKGJIJHLN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMEHJACPFBL_HPMKGJIJHLN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MMAEHEOGGPI = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_MMAEHEOGGPI { static constexpr ::std::uintptr_t rva = 0x16F43070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMAEHEOGGPI"; using Fn = Fn_MMAEHEOGGPI; };
    ::System::String* MMAEHEOGGPI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMEHJACPFBL_MMAEHEOGGPI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMEHJACPFBL_MMAEHEOGGPI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EHPLCCHHPFK = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_EHPLCCHHPFK { static constexpr ::std::uintptr_t rva = 0x16F43170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHPLCCHHPFK"; using Fn = Fn_EHPLCCHHPFK; };
    ::System::String* EHPLCCHHPFK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMEHJACPFBL_EHPLCCHHPFK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMEHJACPFBL_EHPLCCHHPFK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NLJMLJIGJGM = ::System::String* (*)(void*, ::RPG::Client::GridFightBonusDropData*, const ::MethodInfo*);
    struct Hook_NLJMLJIGJGM { static constexpr ::std::uintptr_t rva = 0x16F434A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLJMLJIGJGM"; using Fn = Fn_NLJMLJIGJGM; };
    ::System::String* NLJMLJIGJGM(::RPG::Client::GridFightBonusDropData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMEHJACPFBL_NLJMLJIGJGM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::Client::GridFightBonusDropData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMEHJACPFBL_NLJMLJIGJGM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EMEHJACPFBL) == 0x20, "EMEHJACPFBL size mismatch");
static_assert(offsetof(EMEHJACPFBL, NFALPNEJCGP) == 0x10, "EMEHJACPFBL.NFALPNEJCGP offset mismatch");
static_assert(offsetof(EMEHJACPFBL, OBPOPPJEEEO) == 0x18, "EMEHJACPFBL.OBPOPPJEEEO offset mismatch");
UNITYSDK_DIAG_POP
