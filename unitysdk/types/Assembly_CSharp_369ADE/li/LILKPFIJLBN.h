#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightRichTextNodeCompiler.h"

#define LILKPFIJLBN_CTOR_OFFSET UNITYSDK_OFFSET(0xC6D4260)
#define LILKPFIJLBN_CCTOR_OFFSET UNITYSDK_OFFSET(0xC6D4270)
#define LILKPFIJLBN_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xC6D35A0)
#define LILKPFIJLBN_GET_TAG_OFFSET UNITYSDK_OFFSET(0xC6D3600)
#define LILKPFIJLBN_DDIHDIGFBCF_OFFSET UNITYSDK_OFFSET(0xC6D3670)
#define LILKPFIJLBN_GLEFNFJPLMM_OFFSET UNITYSDK_OFFSET(0xC6D36C0)
#define LILKPFIJLBN_FALKOFKEKCM_OFFSET UNITYSDK_OFFSET(0xC6D3710)
#define LILKPFIJLBN_COMPILE_OFFSET UNITYSDK_OFFSET(0xC6D3760)
#define LILKPFIJLBN_HPMKGJIJHLN_OFFSET UNITYSDK_OFFSET(0xC6D38F0)
#define LILKPFIJLBN_HJIPIEDLOLL_OFFSET UNITYSDK_OFFSET(0xC6D3A40)
#define LILKPFIJLBN_BGOIMIMGAHI_OFFSET UNITYSDK_OFFSET(0xC6D3C20)
#define LILKPFIJLBN_LAJNJNBHJOO_OFFSET UNITYSDK_OFFSET(0xC6D3DE0)
#define LILKPFIJLBN_CAANBOLMLOE_OFFSET UNITYSDK_OFFSET(0xC6D4150)
#define LILKPFIJLBN_CAANBOLMLOE_OFFSET_2 UNITYSDK_OFFSET(0xC6D4070)

namespace offsets {
struct LILKPFIJLBN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68222u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AMNOIMCFJJF = 0x10u;
    static constexpr ::std::size_t kField_OBPOPPJEEEO = 0x18u;
    static constexpr ::std::uint32_t kStatic_m_Instance_k_u_BackingField = 0x6ABE0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC6D4260u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC6D4270u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0xC6D35A0u;
    static constexpr ::std::uintptr_t kRva_get_Tag = 0xC6D3600u;
    static constexpr int kSlot_get_Tag = 4;
    static constexpr ::std::uintptr_t kRva_DDIHDIGFBCF = 0xC6D3670u;
    static constexpr ::std::uintptr_t kRva_GLEFNFJPLMM = 0xC6D36C0u;
    static constexpr ::std::uintptr_t kRva_FALKOFKEKCM = 0xC6D3710u;
    static constexpr ::std::uintptr_t kRva_Compile = 0xC6D3760u;
    static constexpr int kSlot_Compile = 5;
    static constexpr ::std::uintptr_t kRva_HPMKGJIJHLN = 0xC6D38F0u;
    static constexpr ::std::uintptr_t kRva_HJIPIEDLOLL = 0xC6D3A40u;
    static constexpr ::std::uintptr_t kRva_BGOIMIMGAHI = 0xC6D3C20u;
    static constexpr ::std::uintptr_t kRva_LAJNJNBHJOO = 0xC6D3DE0u;
    static constexpr ::std::uintptr_t kRva_CAANBOLMLOE = 0xC6D4150u;
    static constexpr ::std::uintptr_t kRva_CAANBOLMLOE_2 = 0xC6D4070u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LILKPFIJLBN_TypeDefinitionIndex = 68222u;
#pragma pack(push, 1)
class LILKPFIJLBN : public ::RPG::Client::GridFightRichTextNodeCompiler {
public:
    ::RPG::Client::GridFightBonfireEventOption* AMNOIMCFJJF; // 0x10
    ::System::Boolean OBPOPPJEEEO; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::LILKPFIJLBN** StaticGet_m_Instance_k_u_BackingField() noexcept {
        return reinterpret_cast<::LILKPFIJLBN**>(::Il2CppClass::GetStaticFieldFromIndex(LILKPFIJLBN_TypeDefinitionIndex, 0x6ABE0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC6D4260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LILKPFIJLBN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LILKPFIJLBN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC6D4270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LILKPFIJLBN_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LILKPFIJLBN_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Instance = ::LILKPFIJLBN* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0xC6D35A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::LILKPFIJLBN* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LILKPFIJLBN_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LILKPFIJLBN* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LILKPFIJLBN_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_Tag = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Tag { static constexpr ::std::uintptr_t rva = 0xC6D3600u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Tag"; using Fn = Fn_get_Tag; };
    ::System::String* get_Tag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LILKPFIJLBN_GET_TAG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LILKPFIJLBN_GET_TAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Tag() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_DDIHDIGFBCF = ::LILKPFIJLBN* (*)(void*, ::RPG::Client::GridFightBonfireEventOption*, const ::MethodInfo*);
    struct Hook_DDIHDIGFBCF { static constexpr ::std::uintptr_t rva = 0xC6D3670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDIHDIGFBCF"; using Fn = Fn_DDIHDIGFBCF; };
    ::LILKPFIJLBN* DDIHDIGFBCF(::RPG::Client::GridFightBonfireEventOption* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LILKPFIJLBN_DDIHDIGFBCF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LILKPFIJLBN* (*)(void*, ::RPG::Client::GridFightBonfireEventOption*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LILKPFIJLBN_DDIHDIGFBCF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GLEFNFJPLMM = ::LILKPFIJLBN* (*)(void*, const ::MethodInfo*);
    struct Hook_GLEFNFJPLMM { static constexpr ::std::uintptr_t rva = 0xC6D36C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLEFNFJPLMM"; using Fn = Fn_GLEFNFJPLMM; };
    ::LILKPFIJLBN* GLEFNFJPLMM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LILKPFIJLBN_GLEFNFJPLMM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LILKPFIJLBN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LILKPFIJLBN_GLEFNFJPLMM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FALKOFKEKCM = ::LILKPFIJLBN* (*)(void*, const ::MethodInfo*);
    struct Hook_FALKOFKEKCM { static constexpr ::std::uintptr_t rva = 0xC6D3710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FALKOFKEKCM"; using Fn = Fn_FALKOFKEKCM; };
    ::LILKPFIJLBN* FALKOFKEKCM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LILKPFIJLBN_FALKOFKEKCM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LILKPFIJLBN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LILKPFIJLBN_FALKOFKEKCM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Compile = ::System::String* (*)(void*, ::FMKEJLGKEMH*, ::DNGMCNPJHBJ*, const ::MethodInfo*);
    struct Hook_Compile { static constexpr ::std::uintptr_t rva = 0xC6D3760u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Compile"; using Fn = Fn_Compile; };
    ::System::String* Compile(::FMKEJLGKEMH* a1, ::DNGMCNPJHBJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LILKPFIJLBN_COMPILE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::FMKEJLGKEMH*, ::DNGMCNPJHBJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LILKPFIJLBN_COMPILE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::String* CallVirtual_Compile(::FMKEJLGKEMH* a1, ::DNGMCNPJHBJ* a2) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_HPMKGJIJHLN = ::System::String* (*)(void*, ::System::String*, ::FMKEJLGKEMH*, const ::MethodInfo*);
    struct Hook_HPMKGJIJHLN { static constexpr ::std::uintptr_t rva = 0xC6D38F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPMKGJIJHLN"; using Fn = Fn_HPMKGJIJHLN; };
    ::System::String* HPMKGJIJHLN(::System::String* a1, ::FMKEJLGKEMH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LILKPFIJLBN_HPMKGJIJHLN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::FMKEJLGKEMH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LILKPFIJLBN_HPMKGJIJHLN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HJIPIEDLOLL = ::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HJIPIEDLOLL { static constexpr ::std::uintptr_t rva = 0xC6D3A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJIPIEDLOLL"; using Fn = Fn_HJIPIEDLOLL; };
    ::System::String* HJIPIEDLOLL(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LILKPFIJLBN_HJIPIEDLOLL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LILKPFIJLBN_HJIPIEDLOLL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BGOIMIMGAHI = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_BGOIMIMGAHI { static constexpr ::std::uintptr_t rva = 0xC6D3C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGOIMIMGAHI"; using Fn = Fn_BGOIMIMGAHI; };
    ::System::String* BGOIMIMGAHI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LILKPFIJLBN_BGOIMIMGAHI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LILKPFIJLBN_BGOIMIMGAHI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LAJNJNBHJOO = ::System::String* (*)(void*, ::FMKEJLGKEMH*, const ::MethodInfo*);
    struct Hook_LAJNJNBHJOO { static constexpr ::std::uintptr_t rva = 0xC6D3DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LAJNJNBHJOO"; using Fn = Fn_LAJNJNBHJOO; };
    ::System::String* LAJNJNBHJOO(::FMKEJLGKEMH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LILKPFIJLBN_LAJNJNBHJOO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::FMKEJLGKEMH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LILKPFIJLBN_LAJNJNBHJOO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CAANBOLMLOE = ::System::String* (*)(void*, ::RPG::Client::GridFightBonusDropData*, const ::MethodInfo*);
    struct Hook_CAANBOLMLOE { static constexpr ::std::uintptr_t rva = 0xC6D4150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CAANBOLMLOE"; using Fn = Fn_CAANBOLMLOE; };
    ::System::String* CAANBOLMLOE(::RPG::Client::GridFightBonusDropData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LILKPFIJLBN_CAANBOLMLOE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::Client::GridFightBonusDropData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LILKPFIJLBN_CAANBOLMLOE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CAANBOLMLOE_2 = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_CAANBOLMLOE_2 { static constexpr ::std::uintptr_t rva = 0xC6D4070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CAANBOLMLOE"; using Fn = Fn_CAANBOLMLOE_2; };
    ::System::String* CAANBOLMLOE_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LILKPFIJLBN_CAANBOLMLOE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LILKPFIJLBN_CAANBOLMLOE_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LILKPFIJLBN) == 0x20, "LILKPFIJLBN size mismatch");
static_assert(offsetof(LILKPFIJLBN, AMNOIMCFJJF) == 0x10, "LILKPFIJLBN.AMNOIMCFJJF offset mismatch");
static_assert(offsetof(LILKPFIJLBN, OBPOPPJEEEO) == 0x18, "LILKPFIJLBN.OBPOPPJEEEO offset mismatch");
UNITYSDK_DIAG_POP
