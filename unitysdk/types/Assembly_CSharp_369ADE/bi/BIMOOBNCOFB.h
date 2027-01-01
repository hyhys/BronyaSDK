#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BIMOOBNCOFB_CTOR_OFFSET UNITYSDK_OFFSET(0xC5616A0)
#define BIMOOBNCOFB_PNNIIBFEKBK_OFFSET UNITYSDK_OFFSET(0xC5616B0)
#define BIMOOBNCOFB_ONCLICK_OFFSET UNITYSDK_OFFSET(0xC5616C0)
#define BIMOOBNCOFB_PNABPAAGGHE_OFFSET UNITYSDK_OFFSET(0xC561930)
#define BIMOOBNCOFB_ANOIOBMDEDO_OFFSET UNITYSDK_OFFSET(0xC561980)
#define BIMOOBNCOFB_PDJLLLILJKC_OFFSET UNITYSDK_OFFSET(0xC5619D0)
#define BIMOOBNCOFB_MLBLLNIJBCA_OFFSET UNITYSDK_OFFSET(0xC561A40)
#define BIMOOBNCOFB_BFPALJPFBNL_OFFSET UNITYSDK_OFFSET(0xC561AA0)
#define BIMOOBNCOFB_OONHHKKOOAO_OFFSET UNITYSDK_OFFSET(0xC561720)
#define BIMOOBNCOFB_PGEPACDPKAG_OFFSET UNITYSDK_OFFSET(0xC561AF0)
#define BIMOOBNCOFB_IFBCACACDCE_OFFSET UNITYSDK_OFFSET(0xC561B50)

namespace offsets {
struct BIMOOBNCOFB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81356u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HNHGNMBGABG = 0x10u;
    static constexpr ::std::size_t kField_DENNCALHBFN = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC5616A0u;
    static constexpr ::std::uintptr_t kRva_PNNIIBFEKBK = 0xC5616B0u;
    static constexpr int kSlot_PNNIIBFEKBK = 4;
    static constexpr ::std::uintptr_t kRva_OnClick = 0xC5616C0u;
    static constexpr int kSlot_OnClick = 5;
    static constexpr ::std::uintptr_t kRva_PNABPAAGGHE = 0xC561930u;
    static constexpr int kSlot_PNABPAAGGHE = 6;
    static constexpr ::std::uintptr_t kRva_ANOIOBMDEDO = 0xC561980u;
    static constexpr int kSlot_ANOIOBMDEDO = 7;
    static constexpr ::std::uintptr_t kRva_PDJLLLILJKC = 0xC5619D0u;
    static constexpr int kSlot_PDJLLLILJKC = 8;
    static constexpr ::std::uintptr_t kRva_MLBLLNIJBCA = 0xC561A40u;
    static constexpr int kSlot_MLBLLNIJBCA = 9;
    static constexpr ::std::uintptr_t kRva_BFPALJPFBNL = 0xC561AA0u;
    static constexpr int kSlot_BFPALJPFBNL = 10;
    static constexpr ::std::uintptr_t kRva_OONHHKKOOAO = 0xC561720u;
    static constexpr ::std::uintptr_t kRva_PGEPACDPKAG = 0xC561AF0u;
    static constexpr ::std::uintptr_t kRva_IFBCACACDCE = 0xC561B50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BIMOOBNCOFB_TypeDefinitionIndex = 81356u;
#pragma pack(push, 1)
class BIMOOBNCOFB : public ::Il2CppObject {
public:
    ::PJNNEJPIEML* HNHGNMBGABG; // 0x10
    ::PEPPJLLGLIM* DENNCALHBFN; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::PJNNEJPIEML*, ::PEPPJLLGLIM*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC5616A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::PJNNEJPIEML* a1, ::PEPPJLLGLIM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIMOOBNCOFB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PJNNEJPIEML*, ::PEPPJLLGLIM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIMOOBNCOFB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PNNIIBFEKBK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PNNIIBFEKBK { static constexpr ::std::uintptr_t rva = 0xC5616B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PNNIIBFEKBK"; using Fn = Fn_PNNIIBFEKBK; };
    ::System::Boolean PNNIIBFEKBK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIMOOBNCOFB_PNNIIBFEKBK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIMOOBNCOFB_PNNIIBFEKBK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_PNNIIBFEKBK() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnClick = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ComicDessertView*, ::System::Int32, const ::MethodInfo*);
    struct Hook_OnClick { static constexpr ::std::uintptr_t rva = 0xC5616C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnClick"; using Fn = Fn_OnClick; };
    ::System::Void OnClick(::RPG::Client::LittleGame::ComicDessert::ComicDessertView* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIMOOBNCOFB_ONCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ComicDessertView*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIMOOBNCOFB_ONCLICK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnClick(::RPG::Client::LittleGame::ComicDessert::ComicDessertView* a1, ::System::Int32 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_PNABPAAGGHE = ::System::Boolean (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ComicDessertView*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PNABPAAGGHE { static constexpr ::std::uintptr_t rva = 0xC561930u; static constexpr int slot = 6; static constexpr ::std::string_view name = "PNABPAAGGHE"; using Fn = Fn_PNABPAAGGHE; };
    ::System::Boolean PNABPAAGGHE(::RPG::Client::LittleGame::ComicDessert::ComicDessertView* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIMOOBNCOFB_PNABPAAGGHE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ComicDessertView*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIMOOBNCOFB_PNABPAAGGHE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_PNABPAAGGHE(::RPG::Client::LittleGame::ComicDessert::ComicDessertView* a1, ::System::Int32 a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_ANOIOBMDEDO = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ComicDessertView*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ANOIOBMDEDO { static constexpr ::std::uintptr_t rva = 0xC561980u; static constexpr int slot = 7; static constexpr ::std::string_view name = "ANOIOBMDEDO"; using Fn = Fn_ANOIOBMDEDO; };
    ::System::Void ANOIOBMDEDO(::RPG::Client::LittleGame::ComicDessert::ComicDessertView* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIMOOBNCOFB_ANOIOBMDEDO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ComicDessertView*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIMOOBNCOFB_ANOIOBMDEDO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_ANOIOBMDEDO(::RPG::Client::LittleGame::ComicDessert::ComicDessertView* a1, ::System::Int32 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_PDJLLLILJKC = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ComicDessertView*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PDJLLLILJKC { static constexpr ::std::uintptr_t rva = 0xC5619D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "PDJLLLILJKC"; using Fn = Fn_PDJLLLILJKC; };
    ::System::Void PDJLLLILJKC(::RPG::Client::LittleGame::ComicDessert::ComicDessertView* a1, ::System::Int32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIMOOBNCOFB_PDJLLLILJKC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ComicDessertView*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIMOOBNCOFB_PDJLLLILJKC_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_PDJLLLILJKC(::RPG::Client::LittleGame::ComicDessert::ComicDessertView* a1, ::System::Int32 a2, ::System::Boolean a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2, a3);
    }
    using Fn_MLBLLNIJBCA = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ComicDessertView*, ::RPG::Client::LittleGame::ComicDessert::HoverKind, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MLBLLNIJBCA { static constexpr ::std::uintptr_t rva = 0xC561A40u; static constexpr int slot = 9; static constexpr ::std::string_view name = "MLBLLNIJBCA"; using Fn = Fn_MLBLLNIJBCA; };
    ::System::Void MLBLLNIJBCA(::RPG::Client::LittleGame::ComicDessert::ComicDessertView* a1, ::RPG::Client::LittleGame::ComicDessert::HoverKind a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIMOOBNCOFB_MLBLLNIJBCA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ComicDessertView*, ::RPG::Client::LittleGame::ComicDessert::HoverKind, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIMOOBNCOFB_MLBLLNIJBCA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_MLBLLNIJBCA(::RPG::Client::LittleGame::ComicDessert::ComicDessertView* a1, ::RPG::Client::LittleGame::ComicDessert::HoverKind a2, ::System::UInt32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2, a3);
    }
    using Fn_BFPALJPFBNL = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ComicDessertView*, const ::MethodInfo*);
    struct Hook_BFPALJPFBNL { static constexpr ::std::uintptr_t rva = 0xC561AA0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "BFPALJPFBNL"; using Fn = Fn_BFPALJPFBNL; };
    ::System::Void BFPALJPFBNL(::RPG::Client::LittleGame::ComicDessert::ComicDessertView* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIMOOBNCOFB_BFPALJPFBNL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ComicDessertView*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIMOOBNCOFB_BFPALJPFBNL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_BFPALJPFBNL(::RPG::Client::LittleGame::ComicDessert::ComicDessertView* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_OONHHKKOOAO = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ComicDessertView*, const ::MethodInfo*);
    struct Hook_OONHHKKOOAO { static constexpr ::std::uintptr_t rva = 0xC561720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OONHHKKOOAO"; using Fn = Fn_OONHHKKOOAO; };
    ::System::Void OONHHKKOOAO(::RPG::Client::LittleGame::ComicDessert::ComicDessertView* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIMOOBNCOFB_OONHHKKOOAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ComicDessertView*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIMOOBNCOFB_OONHHKKOOAO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PGEPACDPKAG = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PGEPACDPKAG { static constexpr ::std::uintptr_t rva = 0xC561AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGEPACDPKAG"; using Fn = Fn_PGEPACDPKAG; };
    ::System::Boolean PGEPACDPKAG(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIMOOBNCOFB_PGEPACDPKAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIMOOBNCOFB_PGEPACDPKAG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IFBCACACDCE = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IFBCACACDCE { static constexpr ::std::uintptr_t rva = 0xC561B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFBCACACDCE"; using Fn = Fn_IFBCACACDCE; };
    ::System::Void IFBCACACDCE(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIMOOBNCOFB_IFBCACACDCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIMOOBNCOFB_IFBCACACDCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BIMOOBNCOFB) == 0x20, "BIMOOBNCOFB size mismatch");
static_assert(offsetof(BIMOOBNCOFB, HNHGNMBGABG) == 0x10, "BIMOOBNCOFB.HNHGNMBGABG offset mismatch");
static_assert(offsetof(BIMOOBNCOFB, DENNCALHBFN) == 0x18, "BIMOOBNCOFB.DENNCALHBFN offset mismatch");
UNITYSDK_DIAG_POP
