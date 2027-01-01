#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FEPIEDFPFLN_CTOR_OFFSET UNITYSDK_OFFSET(0x17171A30)
#define FEPIEDFPFLN_HHBGDLMBGMJ_OFFSET UNITYSDK_OFFSET(0x17171A40)
#define FEPIEDFPFLN_PGAOMFNMBHM_OFFSET UNITYSDK_OFFSET(0x17172240)
#define FEPIEDFPFLN_IIGCOFOGEFI_OFFSET UNITYSDK_OFFSET(0x17172410)
#define FEPIEDFPFLN_PIJFIDEPBJK_OFFSET UNITYSDK_OFFSET(0x17171E40)
#define FEPIEDFPFLN_NFMBMPGGAKE_OFFSET UNITYSDK_OFFSET(0x17172620)
#define FEPIEDFPFLN_ECBMJAMOPDI_OFFSET UNITYSDK_OFFSET(0x17172A50)
#define FEPIEDFPFLN_OABFIIKPBIJ_OFFSET UNITYSDK_OFFSET(0x17172530)
#define FEPIEDFPFLN_POMLKCOJAKB_OFFSET UNITYSDK_OFFSET(0x17171CD0)
#define FEPIEDFPFLN_DPFOPKIHKNO_OFFSET UNITYSDK_OFFSET(0x171729D0)

namespace offsets {
struct FEPIEDFPFLN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81520u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17171A30u;
    static constexpr ::std::uintptr_t kRva_HHBGDLMBGMJ = 0x17171A40u;
    static constexpr ::std::uintptr_t kRva_PGAOMFNMBHM = 0x17172240u;
    static constexpr ::std::uintptr_t kRva_IIGCOFOGEFI = 0x17172410u;
    static constexpr ::std::uintptr_t kRva_PIJFIDEPBJK = 0x17171E40u;
    static constexpr ::std::uintptr_t kRva_NFMBMPGGAKE = 0x17172620u;
    static constexpr ::std::uintptr_t kRva_ECBMJAMOPDI = 0x17172A50u;
    static constexpr ::std::uintptr_t kRva_OABFIIKPBIJ = 0x17172530u;
    static constexpr ::std::uintptr_t kRva_POMLKCOJAKB = 0x17171CD0u;
    static constexpr ::std::uintptr_t kRva_DPFOPKIHKNO = 0x171729D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FEPIEDFPFLN_TypeDefinitionIndex = 81520u;
#pragma pack(push, 1)
class FEPIEDFPFLN : public ::Il2CppObject {
public:
    ::HLJNBBHKKMI* PDENFEFCAGN; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::HLJNBBHKKMI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17171A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HLJNBBHKKMI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEPIEDFPFLN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HLJNBBHKKMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEPIEDFPFLN_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HHBGDLMBGMJ = ::System::Void (*)(void*, ::LPHINGPIEAJ*, const ::MethodInfo*);
    struct Hook_HHBGDLMBGMJ { static constexpr ::std::uintptr_t rva = 0x17171A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHBGDLMBGMJ"; using Fn = Fn_HHBGDLMBGMJ; };
    ::System::Void HHBGDLMBGMJ(::LPHINGPIEAJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEPIEDFPFLN_HHBGDLMBGMJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LPHINGPIEAJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEPIEDFPFLN_HHBGDLMBGMJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PGAOMFNMBHM = ::System::Int32 (*)(void*, ::LPHINGPIEAJ*, const ::MethodInfo*);
    struct Hook_PGAOMFNMBHM { static constexpr ::std::uintptr_t rva = 0x17172240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGAOMFNMBHM"; using Fn = Fn_PGAOMFNMBHM; };
    ::System::Int32 PGAOMFNMBHM(::LPHINGPIEAJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEPIEDFPFLN_PGAOMFNMBHM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::LPHINGPIEAJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEPIEDFPFLN_PGAOMFNMBHM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IIGCOFOGEFI = ::System::Int32 (*)(void*, ::LPHINGPIEAJ*, const ::MethodInfo*);
    struct Hook_IIGCOFOGEFI { static constexpr ::std::uintptr_t rva = 0x17172410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIGCOFOGEFI"; using Fn = Fn_IIGCOFOGEFI; };
    ::System::Int32 IIGCOFOGEFI(::LPHINGPIEAJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEPIEDFPFLN_IIGCOFOGEFI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::LPHINGPIEAJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEPIEDFPFLN_IIGCOFOGEFI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PIJFIDEPBJK = ::System::Void (*)(void*, ::LPHINGPIEAJ*, ::RPG::Client::LittleGame::ComicDessert::AnchorType, const ::MethodInfo*);
    struct Hook_PIJFIDEPBJK { static constexpr ::std::uintptr_t rva = 0x17171E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PIJFIDEPBJK"; using Fn = Fn_PIJFIDEPBJK; };
    ::System::Void PIJFIDEPBJK(::LPHINGPIEAJ* a1, ::RPG::Client::LittleGame::ComicDessert::AnchorType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEPIEDFPFLN_PIJFIDEPBJK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LPHINGPIEAJ*, ::RPG::Client::LittleGame::ComicDessert::AnchorType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEPIEDFPFLN_PIJFIDEPBJK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NFMBMPGGAKE = ::System::Boolean (*)(void*, ::LPHINGPIEAJ*, ::AJDCLALCDLJ*, const ::MethodInfo*);
    struct Hook_NFMBMPGGAKE { static constexpr ::std::uintptr_t rva = 0x17172620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFMBMPGGAKE"; using Fn = Fn_NFMBMPGGAKE; };
    ::System::Boolean NFMBMPGGAKE(::LPHINGPIEAJ* a1, ::AJDCLALCDLJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEPIEDFPFLN_NFMBMPGGAKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::LPHINGPIEAJ*, ::AJDCLALCDLJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEPIEDFPFLN_NFMBMPGGAKE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ECBMJAMOPDI = ::System::Boolean (*)(void*, ::LPHINGPIEAJ*, ::RPG::Client::LittleGame::ComicDessert::AnchorType, ::System::Int32, const ::MethodInfo*);
    struct Hook_ECBMJAMOPDI { static constexpr ::std::uintptr_t rva = 0x17172A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECBMJAMOPDI"; using Fn = Fn_ECBMJAMOPDI; };
    ::System::Boolean ECBMJAMOPDI(::LPHINGPIEAJ* a1, ::RPG::Client::LittleGame::ComicDessert::AnchorType a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEPIEDFPFLN_ECBMJAMOPDI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::LPHINGPIEAJ*, ::RPG::Client::LittleGame::ComicDessert::AnchorType, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEPIEDFPFLN_ECBMJAMOPDI_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OABFIIKPBIJ = ::System::Int32 (*)(::Il2CppList<::AJDCLALCDLJ*>*, ::AJDCLALCDLJ*, const ::MethodInfo*);
    struct Hook_OABFIIKPBIJ { static constexpr ::std::uintptr_t rva = 0x17172530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OABFIIKPBIJ"; using Fn = Fn_OABFIIKPBIJ; };
    static ::System::Int32 OABFIIKPBIJ(::Il2CppList<::AJDCLALCDLJ*>* a1, ::AJDCLALCDLJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEPIEDFPFLN_OABFIIKPBIJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppList<::AJDCLALCDLJ*>*, ::AJDCLALCDLJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEPIEDFPFLN_OABFIIKPBIJ_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_POMLKCOJAKB = ::System::Boolean (*)(::LPHINGPIEAJ*, const ::MethodInfo*);
    struct Hook_POMLKCOJAKB { static constexpr ::std::uintptr_t rva = 0x17171CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POMLKCOJAKB"; using Fn = Fn_POMLKCOJAKB; };
    static ::System::Boolean POMLKCOJAKB(::LPHINGPIEAJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEPIEDFPFLN_POMLKCOJAKB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::LPHINGPIEAJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEPIEDFPFLN_POMLKCOJAKB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DPFOPKIHKNO = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_DPFOPKIHKNO { static constexpr ::std::uintptr_t rva = 0x171729D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPFOPKIHKNO"; using Fn = Fn_DPFOPKIHKNO; };
    static ::System::Void DPFOPKIHKNO(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEPIEDFPFLN_DPFOPKIHKNO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEPIEDFPFLN_DPFOPKIHKNO_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FEPIEDFPFLN) == 0x18, "FEPIEDFPFLN size mismatch");
static_assert(offsetof(FEPIEDFPFLN, PDENFEFCAGN) == 0x10, "FEPIEDFPFLN.PDENFEFCAGN offset mismatch");
UNITYSDK_DIAG_POP
