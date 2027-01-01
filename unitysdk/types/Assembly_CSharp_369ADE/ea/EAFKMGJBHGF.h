#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EAFKMGJBHGF_CTOR_OFFSET UNITYSDK_OFFSET(0x14B03100)
#define EAFKMGJBHGF_PNNIIBFEKBK_OFFSET UNITYSDK_OFFSET(0x14B03110)
#define EAFKMGJBHGF_ONCLICK_OFFSET UNITYSDK_OFFSET(0x14B031D0)
#define EAFKMGJBHGF_PNABPAAGGHE_OFFSET UNITYSDK_OFFSET(0x14B03360)
#define EAFKMGJBHGF_ANOIOBMDEDO_OFFSET UNITYSDK_OFFSET(0x14B03420)
#define EAFKMGJBHGF_PDJLLLILJKC_OFFSET UNITYSDK_OFFSET(0x14B034B0)
#define EAFKMGJBHGF_MLBLLNIJBCA_OFFSET UNITYSDK_OFFSET(0x14B035E0)
#define EAFKMGJBHGF_BFPALJPFBNL_OFFSET UNITYSDK_OFFSET(0x14B036C0)
#define EAFKMGJBHGF_PGEPACDPKAG_OFFSET UNITYSDK_OFFSET(0x14B03260)

namespace offsets {
struct EAFKMGJBHGF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81355u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x14B03100u;
    static constexpr ::std::uintptr_t kRva_PNNIIBFEKBK = 0x14B03110u;
    static constexpr int kSlot_PNNIIBFEKBK = 4;
    static constexpr ::std::uintptr_t kRva_OnClick = 0x14B031D0u;
    static constexpr int kSlot_OnClick = 5;
    static constexpr ::std::uintptr_t kRva_PNABPAAGGHE = 0x14B03360u;
    static constexpr int kSlot_PNABPAAGGHE = 6;
    static constexpr ::std::uintptr_t kRva_ANOIOBMDEDO = 0x14B03420u;
    static constexpr int kSlot_ANOIOBMDEDO = 7;
    static constexpr ::std::uintptr_t kRva_PDJLLLILJKC = 0x14B034B0u;
    static constexpr int kSlot_PDJLLLILJKC = 8;
    static constexpr ::std::uintptr_t kRva_MLBLLNIJBCA = 0x14B035E0u;
    static constexpr int kSlot_MLBLLNIJBCA = 9;
    static constexpr ::std::uintptr_t kRva_BFPALJPFBNL = 0x14B036C0u;
    static constexpr int kSlot_BFPALJPFBNL = 10;
    static constexpr ::std::uintptr_t kRva_PGEPACDPKAG = 0x14B03260u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EAFKMGJBHGF_TypeDefinitionIndex = 81355u;
#pragma pack(push, 1)
class EAFKMGJBHGF : public ::Il2CppObject {
public:
    ::HLJNBBHKKMI* PDENFEFCAGN; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::HLJNBBHKKMI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x14B03100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HLJNBBHKKMI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAFKMGJBHGF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HLJNBBHKKMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAFKMGJBHGF_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PNNIIBFEKBK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PNNIIBFEKBK { static constexpr ::std::uintptr_t rva = 0x14B03110u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PNNIIBFEKBK"; using Fn = Fn_PNNIIBFEKBK; };
    ::System::Boolean PNNIIBFEKBK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAFKMGJBHGF_PNNIIBFEKBK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAFKMGJBHGF_PNNIIBFEKBK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_PNNIIBFEKBK() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnClick = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ComicDessertView*, ::System::Int32, const ::MethodInfo*);
    struct Hook_OnClick { static constexpr ::std::uintptr_t rva = 0x14B031D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnClick"; using Fn = Fn_OnClick; };
    ::System::Void OnClick(::RPG::Client::LittleGame::ComicDessert::ComicDessertView* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAFKMGJBHGF_ONCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ComicDessertView*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAFKMGJBHGF_ONCLICK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnClick(::RPG::Client::LittleGame::ComicDessert::ComicDessertView* a1, ::System::Int32 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_PNABPAAGGHE = ::System::Boolean (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ComicDessertView*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PNABPAAGGHE { static constexpr ::std::uintptr_t rva = 0x14B03360u; static constexpr int slot = 6; static constexpr ::std::string_view name = "PNABPAAGGHE"; using Fn = Fn_PNABPAAGGHE; };
    ::System::Boolean PNABPAAGGHE(::RPG::Client::LittleGame::ComicDessert::ComicDessertView* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAFKMGJBHGF_PNABPAAGGHE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ComicDessertView*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAFKMGJBHGF_PNABPAAGGHE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_PNABPAAGGHE(::RPG::Client::LittleGame::ComicDessert::ComicDessertView* a1, ::System::Int32 a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_ANOIOBMDEDO = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ComicDessertView*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ANOIOBMDEDO { static constexpr ::std::uintptr_t rva = 0x14B03420u; static constexpr int slot = 7; static constexpr ::std::string_view name = "ANOIOBMDEDO"; using Fn = Fn_ANOIOBMDEDO; };
    ::System::Void ANOIOBMDEDO(::RPG::Client::LittleGame::ComicDessert::ComicDessertView* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAFKMGJBHGF_ANOIOBMDEDO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ComicDessertView*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAFKMGJBHGF_ANOIOBMDEDO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_ANOIOBMDEDO(::RPG::Client::LittleGame::ComicDessert::ComicDessertView* a1, ::System::Int32 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_PDJLLLILJKC = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ComicDessertView*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PDJLLLILJKC { static constexpr ::std::uintptr_t rva = 0x14B034B0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "PDJLLLILJKC"; using Fn = Fn_PDJLLLILJKC; };
    ::System::Void PDJLLLILJKC(::RPG::Client::LittleGame::ComicDessert::ComicDessertView* a1, ::System::Int32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAFKMGJBHGF_PDJLLLILJKC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ComicDessertView*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAFKMGJBHGF_PDJLLLILJKC_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_PDJLLLILJKC(::RPG::Client::LittleGame::ComicDessert::ComicDessertView* a1, ::System::Int32 a2, ::System::Boolean a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2, a3);
    }
    using Fn_MLBLLNIJBCA = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ComicDessertView*, ::RPG::Client::LittleGame::ComicDessert::HoverKind, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MLBLLNIJBCA { static constexpr ::std::uintptr_t rva = 0x14B035E0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "MLBLLNIJBCA"; using Fn = Fn_MLBLLNIJBCA; };
    ::System::Void MLBLLNIJBCA(::RPG::Client::LittleGame::ComicDessert::ComicDessertView* a1, ::RPG::Client::LittleGame::ComicDessert::HoverKind a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAFKMGJBHGF_MLBLLNIJBCA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ComicDessertView*, ::RPG::Client::LittleGame::ComicDessert::HoverKind, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAFKMGJBHGF_MLBLLNIJBCA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_MLBLLNIJBCA(::RPG::Client::LittleGame::ComicDessert::ComicDessertView* a1, ::RPG::Client::LittleGame::ComicDessert::HoverKind a2, ::System::UInt32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2, a3);
    }
    using Fn_BFPALJPFBNL = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ComicDessertView*, const ::MethodInfo*);
    struct Hook_BFPALJPFBNL { static constexpr ::std::uintptr_t rva = 0x14B036C0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "BFPALJPFBNL"; using Fn = Fn_BFPALJPFBNL; };
    ::System::Void BFPALJPFBNL(::RPG::Client::LittleGame::ComicDessert::ComicDessertView* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAFKMGJBHGF_BFPALJPFBNL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ComicDessertView*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAFKMGJBHGF_BFPALJPFBNL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_BFPALJPFBNL(::RPG::Client::LittleGame::ComicDessert::ComicDessertView* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_PGEPACDPKAG = ::System::Boolean (*)(void*, ::LPHINGPIEAJ*, ::RPG::GameCore::ComicDessertTutorialOperationType, const ::MethodInfo*);
    struct Hook_PGEPACDPKAG { static constexpr ::std::uintptr_t rva = 0x14B03260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGEPACDPKAG"; using Fn = Fn_PGEPACDPKAG; };
    ::System::Boolean PGEPACDPKAG(::LPHINGPIEAJ* a1, ::RPG::GameCore::ComicDessertTutorialOperationType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAFKMGJBHGF_PGEPACDPKAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::LPHINGPIEAJ*, ::RPG::GameCore::ComicDessertTutorialOperationType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAFKMGJBHGF_PGEPACDPKAG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EAFKMGJBHGF) == 0x18, "EAFKMGJBHGF size mismatch");
static_assert(offsetof(EAFKMGJBHGF, PDENFEFCAGN) == 0x10, "EAFKMGJBHGF.PDENFEFCAGN offset mismatch");
UNITYSDK_DIAG_POP
