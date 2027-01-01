#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightRichTextNodeCompiler.h"

#define CAHNLBKBGMH_CTOR_OFFSET UNITYSDK_OFFSET(0xD52D6B0)
#define CAHNLBKBGMH_GET_TAG_OFFSET UNITYSDK_OFFSET(0xD52C810)
#define CAHNLBKBGMH_PLODAFJKDJP_OFFSET UNITYSDK_OFFSET(0xD52C880)
#define CAHNLBKBGMH_ODALLOCGAFF_OFFSET UNITYSDK_OFFSET(0xD52C8E0)
#define CAHNLBKBGMH_PFHJBAMGNPO_OFFSET UNITYSDK_OFFSET(0xD52CB00)
#define CAHNLBKBGMH_COMPILE_OFFSET UNITYSDK_OFFSET(0xD52CB50)
#define CAHNLBKBGMH_DOEDJLANCGH_OFFSET UNITYSDK_OFFSET(0xD52CE50)
#define CAHNLBKBGMH_GLEFNFJPLMM_OFFSET UNITYSDK_OFFSET(0xD52D610)
#define CAHNLBKBGMH_FALKOFKEKCM_OFFSET UNITYSDK_OFFSET(0xD52D660)

namespace offsets {
struct CAHNLBKBGMH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68225u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JDGJCGMFEGK = 0x10u;
    static constexpr ::std::size_t kField_OBPOPPJEEEO = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD52D6B0u;
    static constexpr ::std::uintptr_t kRva_get_Tag = 0xD52C810u;
    static constexpr int kSlot_get_Tag = 4;
    static constexpr ::std::uintptr_t kRva_PLODAFJKDJP = 0xD52C880u;
    static constexpr ::std::uintptr_t kRva_ODALLOCGAFF = 0xD52C8E0u;
    static constexpr ::std::uintptr_t kRva_PFHJBAMGNPO = 0xD52CB00u;
    static constexpr ::std::uintptr_t kRva_Compile = 0xD52CB50u;
    static constexpr int kSlot_Compile = 5;
    static constexpr ::std::uintptr_t kRva_DOEDJLANCGH = 0xD52CE50u;
    static constexpr ::std::uintptr_t kRva_GLEFNFJPLMM = 0xD52D610u;
    static constexpr ::std::uintptr_t kRva_FALKOFKEKCM = 0xD52D660u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CAHNLBKBGMH_TypeDefinitionIndex = 68225u;
#pragma pack(push, 1)
class CAHNLBKBGMH : public ::RPG::Client::GridFightRichTextNodeCompiler {
public:
    ::CLFABOEKMJI* JDGJCGMFEGK; // 0x10
    ::System::Boolean OBPOPPJEEEO; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD52D6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAHNLBKBGMH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAHNLBKBGMH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Tag = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Tag { static constexpr ::std::uintptr_t rva = 0xD52C810u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Tag"; using Fn = Fn_get_Tag; };
    ::System::String* get_Tag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAHNLBKBGMH_GET_TAG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAHNLBKBGMH_GET_TAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Tag() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_PLODAFJKDJP = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_PLODAFJKDJP { static constexpr ::std::uintptr_t rva = 0xD52C880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLODAFJKDJP"; using Fn = Fn_PLODAFJKDJP; };
    ::Il2CppObject* PLODAFJKDJP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAHNLBKBGMH_PLODAFJKDJP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAHNLBKBGMH_PLODAFJKDJP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ODALLOCGAFF = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_ODALLOCGAFF { static constexpr ::std::uintptr_t rva = 0xD52C8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODALLOCGAFF"; using Fn = Fn_ODALLOCGAFF; };
    ::Il2CppObject* ODALLOCGAFF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAHNLBKBGMH_ODALLOCGAFF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAHNLBKBGMH_ODALLOCGAFF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PFHJBAMGNPO = ::CAHNLBKBGMH* (*)(void*, ::CLFABOEKMJI*, const ::MethodInfo*);
    struct Hook_PFHJBAMGNPO { static constexpr ::std::uintptr_t rva = 0xD52CB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFHJBAMGNPO"; using Fn = Fn_PFHJBAMGNPO; };
    ::CAHNLBKBGMH* PFHJBAMGNPO(::CLFABOEKMJI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAHNLBKBGMH_PFHJBAMGNPO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CAHNLBKBGMH* (*)(void*, ::CLFABOEKMJI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAHNLBKBGMH_PFHJBAMGNPO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Compile = ::System::String* (*)(void*, ::FMKEJLGKEMH*, ::DNGMCNPJHBJ*, const ::MethodInfo*);
    struct Hook_Compile { static constexpr ::std::uintptr_t rva = 0xD52CB50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Compile"; using Fn = Fn_Compile; };
    ::System::String* Compile(::FMKEJLGKEMH* a1, ::DNGMCNPJHBJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAHNLBKBGMH_COMPILE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::FMKEJLGKEMH*, ::DNGMCNPJHBJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAHNLBKBGMH_COMPILE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::String* CallVirtual_Compile(::FMKEJLGKEMH* a1, ::DNGMCNPJHBJ* a2) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_DOEDJLANCGH = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_DOEDJLANCGH { static constexpr ::std::uintptr_t rva = 0xD52CE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOEDJLANCGH"; using Fn = Fn_DOEDJLANCGH; };
    ::System::String* DOEDJLANCGH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAHNLBKBGMH_DOEDJLANCGH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAHNLBKBGMH_DOEDJLANCGH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GLEFNFJPLMM = ::CAHNLBKBGMH* (*)(void*, const ::MethodInfo*);
    struct Hook_GLEFNFJPLMM { static constexpr ::std::uintptr_t rva = 0xD52D610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLEFNFJPLMM"; using Fn = Fn_GLEFNFJPLMM; };
    ::CAHNLBKBGMH* GLEFNFJPLMM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAHNLBKBGMH_GLEFNFJPLMM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CAHNLBKBGMH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAHNLBKBGMH_GLEFNFJPLMM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FALKOFKEKCM = ::CAHNLBKBGMH* (*)(void*, const ::MethodInfo*);
    struct Hook_FALKOFKEKCM { static constexpr ::std::uintptr_t rva = 0xD52D660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FALKOFKEKCM"; using Fn = Fn_FALKOFKEKCM; };
    ::CAHNLBKBGMH* FALKOFKEKCM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAHNLBKBGMH_FALKOFKEKCM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CAHNLBKBGMH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAHNLBKBGMH_FALKOFKEKCM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CAHNLBKBGMH) == 0x20, "CAHNLBKBGMH size mismatch");
static_assert(offsetof(CAHNLBKBGMH, JDGJCGMFEGK) == 0x10, "CAHNLBKBGMH.JDGJCGMFEGK offset mismatch");
static_assert(offsetof(CAHNLBKBGMH, OBPOPPJEEEO) == 0x18, "CAHNLBKBGMH.OBPOPPJEEEO offset mismatch");
UNITYSDK_DIAG_POP
