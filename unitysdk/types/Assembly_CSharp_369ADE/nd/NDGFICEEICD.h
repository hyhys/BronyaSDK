#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NDGFICEEICD_CTOR_OFFSET UNITYSDK_OFFSET(0xCB9BAD0)
#define NDGFICEEICD_IMGGNJDBLCM_OFFSET UNITYSDK_OFFSET(0xCB9C530)
#define NDGFICEEICD_LIFGLFMOJED_OFFSET UNITYSDK_OFFSET(0xCB9C640)
#define NDGFICEEICD_AEIMKAIFCNC_OFFSET UNITYSDK_OFFSET(0xCB9C6D0)
#define NDGFICEEICD_MBJBKAOLIFD_OFFSET UNITYSDK_OFFSET(0xCB9C950)
#define NDGFICEEICD_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xCB9CBD0)
#define NDGFICEEICD_JPLGGJHFBDO_OFFSET UNITYSDK_OFFSET(0xCB9F6A0)
#define NDGFICEEICD_BNPBAFODOFI_OFFSET UNITYSDK_OFFSET(0xCB9F880)
#define NDGFICEEICD_LJFAEBMFIKI_OFFSET UNITYSDK_OFFSET(0xCB9FA50)
#define NDGFICEEICD_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xCB9FC20)

namespace offsets {
struct NDGFICEEICD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67628u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BKIFMPHBIAK = 0x10u;
    static constexpr ::std::size_t kField_GACHBPBBDFL = 0x18u;
    static constexpr ::std::uint32_t kStatic_FMJPMFEDIJL = 0xDEC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCB9BAD0u;
    static constexpr ::std::uintptr_t kRva_IMGGNJDBLCM = 0xCB9C530u;
    static constexpr ::std::uintptr_t kRva_LIFGLFMOJED = 0xCB9C640u;
    static constexpr ::std::uintptr_t kRva_AEIMKAIFCNC = 0xCB9C6D0u;
    static constexpr ::std::uintptr_t kRva_MBJBKAOLIFD = 0xCB9C950u;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0xCB9CBD0u;
    static constexpr ::std::uintptr_t kRva_JPLGGJHFBDO = 0xCB9F6A0u;
    static constexpr ::std::uintptr_t kRva_BNPBAFODOFI = 0xCB9F880u;
    static constexpr ::std::uintptr_t kRva_LJFAEBMFIKI = 0xCB9FA50u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xCB9FC20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NDGFICEEICD_TypeDefinitionIndex = 67628u;
#pragma pack(push, 1)
class NDGFICEEICD : public ::Il2CppObject {
public:
    ::BDEHEINMEJB* BKIFMPHBIAK; // 0x10
    ::Il2CppList<::RPG::Client::GridFightUpdateSummarizer*>* GACHBPBBDFL; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::NDGFICEEICD** StaticGet_FMJPMFEDIJL() noexcept {
        return reinterpret_cast<::NDGFICEEICD**>(::Il2CppClass::GetStaticFieldFromIndex(NDGFICEEICD_TypeDefinitionIndex, 0xDEC0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCB9BAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDGFICEEICD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDGFICEEICD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IMGGNJDBLCM = ::System::Void (*)(void*, ::RPG::Client::GridFightUpdateSummarizer*, const ::MethodInfo*);
    struct Hook_IMGGNJDBLCM { static constexpr ::std::uintptr_t rva = 0xCB9C530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMGGNJDBLCM"; using Fn = Fn_IMGGNJDBLCM; };
    ::System::Void IMGGNJDBLCM(::RPG::Client::GridFightUpdateSummarizer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDGFICEEICD_IMGGNJDBLCM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightUpdateSummarizer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDGFICEEICD_IMGGNJDBLCM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LIFGLFMOJED = ::System::Void (*)(void*, ::RPG::Client::GridFightUpdateSummarizer*, const ::MethodInfo*);
    struct Hook_LIFGLFMOJED { static constexpr ::std::uintptr_t rva = 0xCB9C640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LIFGLFMOJED"; using Fn = Fn_LIFGLFMOJED; };
    ::System::Void LIFGLFMOJED(::RPG::Client::GridFightUpdateSummarizer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDGFICEEICD_LIFGLFMOJED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightUpdateSummarizer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDGFICEEICD_LIFGLFMOJED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AEIMKAIFCNC = ::System::Void (*)(void*, ::ABPLALCHNFA*, const ::MethodInfo*);
    struct Hook_AEIMKAIFCNC { static constexpr ::std::uintptr_t rva = 0xCB9C6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEIMKAIFCNC"; using Fn = Fn_AEIMKAIFCNC; };
    ::System::Void AEIMKAIFCNC(::ABPLALCHNFA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDGFICEEICD_AEIMKAIFCNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ABPLALCHNFA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDGFICEEICD_AEIMKAIFCNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MBJBKAOLIFD = ::System::Void (*)(void*, ::ABPLALCHNFA*, const ::MethodInfo*);
    struct Hook_MBJBKAOLIFD { static constexpr ::std::uintptr_t rva = 0xCB9C950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBJBKAOLIFD"; using Fn = Fn_MBJBKAOLIFD; };
    ::System::Void MBJBKAOLIFD(::ABPLALCHNFA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDGFICEEICD_MBJBKAOLIFD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ABPLALCHNFA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDGFICEEICD_MBJBKAOLIFD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::ABPLALCHNFA*, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0xCB9CBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::ABPLALCHNFA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDGFICEEICD_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ABPLALCHNFA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDGFICEEICD_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JPLGGJHFBDO = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JPLGGJHFBDO { static constexpr ::std::uintptr_t rva = 0xCB9F6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPLGGJHFBDO"; using Fn = Fn_JPLGGJHFBDO; };
    ::System::Void JPLGGJHFBDO(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDGFICEEICD_JPLGGJHFBDO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDGFICEEICD_JPLGGJHFBDO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BNPBAFODOFI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BNPBAFODOFI { static constexpr ::std::uintptr_t rva = 0xCB9F880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNPBAFODOFI"; using Fn = Fn_BNPBAFODOFI; };
    ::System::Void BNPBAFODOFI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDGFICEEICD_BNPBAFODOFI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDGFICEEICD_BNPBAFODOFI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LJFAEBMFIKI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LJFAEBMFIKI { static constexpr ::std::uintptr_t rva = 0xCB9FA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJFAEBMFIKI"; using Fn = Fn_LJFAEBMFIKI; };
    ::System::Void LJFAEBMFIKI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDGFICEEICD_LJFAEBMFIKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDGFICEEICD_LJFAEBMFIKI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xCB9FC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDGFICEEICD_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDGFICEEICD_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NDGFICEEICD) == 0x20, "NDGFICEEICD size mismatch");
static_assert(offsetof(NDGFICEEICD, BKIFMPHBIAK) == 0x10, "NDGFICEEICD.BKIFMPHBIAK offset mismatch");
static_assert(offsetof(NDGFICEEICD, GACHBPBBDFL) == 0x18, "NDGFICEEICD.GACHBPBBDFL offset mismatch");
UNITYSDK_DIAG_POP
