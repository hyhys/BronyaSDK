#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/kj/KJPOADGEGJH__RF_IvyComponent.h"

#define KJPOADGEGJH_CTOR_OFFSET UNITYSDK_OFFSET(0x1E6DA840)
#define KJPOADGEGJH_IBDBHKAGCNO_OFFSET UNITYSDK_OFFSET(0x1E6DA040)
#define KJPOADGEGJH_PNJODACLLPH_OFFSET UNITYSDK_OFFSET(0x1E6DA2F0)
#define KJPOADGEGJH_NOJIPMKAGON_OFFSET UNITYSDK_OFFSET(0x1E6DA300)
#define KJPOADGEGJH_DEEFLCGKOLL_OFFSET UNITYSDK_OFFSET(0x1E6DA340)
#define KJPOADGEGJH_OBLICKHNBAC_OFFSET UNITYSDK_OFFSET(0x1E6DA350)
#define KJPOADGEGJH_LANJGMPCLLI_OFFSET UNITYSDK_OFFSET(0x1E6DA3A0)
#define KJPOADGEGJH_EKAOHHGGHGI_OFFSET UNITYSDK_OFFSET(0x1E6DA2A0)
#define KJPOADGEGJH_CBBNHMMCDDN_OFFSET UNITYSDK_OFFSET(0x1E6DA3E0)
#define KJPOADGEGJH_LBIHOLKGMIB_OFFSET UNITYSDK_OFFSET(0x1E6DA440)
#define KJPOADGEGJH_NJKHGPCDAMI_OFFSET UNITYSDK_OFFSET(0x1E6DA5D0)
#define KJPOADGEGJH_NALIIADEEMO_OFFSET UNITYSDK_OFFSET(0x1E6DA740)
#define KJPOADGEGJH_FCHMADJPDOM_OFFSET UNITYSDK_OFFSET(0x1E6DA7A0)
#define KJPOADGEGJH_NBLPPFGNHHO_OFFSET UNITYSDK_OFFSET(0x1E6DA7F0)

namespace offsets {
struct KJPOADGEGJH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38672u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_APHILJMKLCC = 0x10u;
    static constexpr ::std::size_t kField_KJMAIJBEKNL = 0x18u;
    static constexpr ::std::size_t kField_HFKLFHBEDEM = 0x20u;
    static constexpr ::std::size_t kField_PONLJBOFPAJ = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E6DA840u;
    static constexpr ::std::uintptr_t kRva_IBDBHKAGCNO = 0x1E6DA040u;
    static constexpr ::std::uintptr_t kRva_PNJODACLLPH = 0x1E6DA2F0u;
    static constexpr int kSlot_PNJODACLLPH = 4;
    static constexpr ::std::uintptr_t kRva_NOJIPMKAGON = 0x1E6DA300u;
    static constexpr int kSlot_NOJIPMKAGON = 5;
    static constexpr ::std::uintptr_t kRva_DEEFLCGKOLL = 0x1E6DA340u;
    static constexpr ::std::uintptr_t kRva_OBLICKHNBAC = 0x1E6DA350u;
    static constexpr ::std::uintptr_t kRva_LANJGMPCLLI = 0x1E6DA3A0u;
    static constexpr ::std::uintptr_t kRva_EKAOHHGGHGI = 0x1E6DA2A0u;
    static constexpr ::std::uintptr_t kRva_CBBNHMMCDDN = 0x1E6DA3E0u;
    static constexpr ::std::uintptr_t kRva_LBIHOLKGMIB = 0x1E6DA440u;
    static constexpr int kSlot_LBIHOLKGMIB = 6;
    static constexpr ::std::uintptr_t kRva_NJKHGPCDAMI = 0x1E6DA5D0u;
    static constexpr int kSlot_NJKHGPCDAMI = 7;
    static constexpr ::std::uintptr_t kRva_NALIIADEEMO = 0x1E6DA740u;
    static constexpr int kSlot_NALIIADEEMO = 8;
    static constexpr ::std::uintptr_t kRva_FCHMADJPDOM = 0x1E6DA7A0u;
    static constexpr ::std::uintptr_t kRva_NBLPPFGNHHO = 0x1E6DA7F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KJPOADGEGJH_TypeDefinitionIndex = 38672u;
#pragma pack(push, 1)
class KJPOADGEGJH : public ::Il2CppObject {
public:
    using RF_IvyComponent = ::KJPOADGEGJH__RF_IvyComponent;
    ::Il2CppList<::PHBGENKFABA*>* APHILJMKLCC; // 0x10
    ::Il2CppList<::System::Int32>* KJMAIJBEKNL; // 0x18
    ::KJPOADGEGJH__RF_IvyComponent HFKLFHBEDEM; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::Int32 PONLJBOFPAJ; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E6DA840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJPOADGEGJH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJPOADGEGJH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IBDBHKAGCNO = ::System::Void (*)(void*, ::PHBGENKFABA*, const ::MethodInfo*);
    struct Hook_IBDBHKAGCNO { static constexpr ::std::uintptr_t rva = 0x1E6DA040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBDBHKAGCNO"; using Fn = Fn_IBDBHKAGCNO; };
    ::System::Void IBDBHKAGCNO(::PHBGENKFABA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJPOADGEGJH_IBDBHKAGCNO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PHBGENKFABA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJPOADGEGJH_IBDBHKAGCNO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PNJODACLLPH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PNJODACLLPH { static constexpr ::std::uintptr_t rva = 0x1E6DA2F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PNJODACLLPH"; using Fn = Fn_PNJODACLLPH; };
    ::System::Boolean PNJODACLLPH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJPOADGEGJH_PNJODACLLPH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJPOADGEGJH_PNJODACLLPH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_PNJODACLLPH() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_NOJIPMKAGON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NOJIPMKAGON { static constexpr ::std::uintptr_t rva = 0x1E6DA300u; static constexpr int slot = 5; static constexpr ::std::string_view name = "NOJIPMKAGON"; using Fn = Fn_NOJIPMKAGON; };
    ::System::Void NOJIPMKAGON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJPOADGEGJH_NOJIPMKAGON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJPOADGEGJH_NOJIPMKAGON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NOJIPMKAGON() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_DEEFLCGKOLL = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_DEEFLCGKOLL { static constexpr ::std::uintptr_t rva = 0x1E6DA340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DEEFLCGKOLL"; using Fn = Fn_DEEFLCGKOLL; };
    ::System::Int32 DEEFLCGKOLL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJPOADGEGJH_DEEFLCGKOLL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJPOADGEGJH_DEEFLCGKOLL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OBLICKHNBAC = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_OBLICKHNBAC { static constexpr ::std::uintptr_t rva = 0x1E6DA350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBLICKHNBAC"; using Fn = Fn_OBLICKHNBAC; };
    ::System::Void OBLICKHNBAC(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJPOADGEGJH_OBLICKHNBAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJPOADGEGJH_OBLICKHNBAC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LANJGMPCLLI = ::Il2CppList<::System::Int32>* (*)(void*, const ::MethodInfo*);
    struct Hook_LANJGMPCLLI { static constexpr ::std::uintptr_t rva = 0x1E6DA3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LANJGMPCLLI"; using Fn = Fn_LANJGMPCLLI; };
    ::Il2CppList<::System::Int32>* LANJGMPCLLI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJPOADGEGJH_LANJGMPCLLI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::Int32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJPOADGEGJH_LANJGMPCLLI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EKAOHHGGHGI = ::Il2CppList<::System::Int32>* (*)(void*, const ::MethodInfo*);
    struct Hook_EKAOHHGGHGI { static constexpr ::std::uintptr_t rva = 0x1E6DA2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKAOHHGGHGI"; using Fn = Fn_EKAOHHGGHGI; };
    ::Il2CppList<::System::Int32>* EKAOHHGGHGI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJPOADGEGJH_EKAOHHGGHGI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::Int32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJPOADGEGJH_EKAOHHGGHGI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CBBNHMMCDDN = ::System::Void (*)(void*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*);
    struct Hook_CBBNHMMCDDN { static constexpr ::std::uintptr_t rva = 0x1E6DA3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBBNHMMCDDN"; using Fn = Fn_CBBNHMMCDDN; };
    ::System::Void CBBNHMMCDDN(::Il2CppList<::System::Int32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJPOADGEGJH_CBBNHMMCDDN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJPOADGEGJH_CBBNHMMCDDN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LBIHOLKGMIB = ::System::Void (*)(void*, ::AEDGBKOJEFD*, ::RPG::Client::LittleGameShare::ReplicationFlag, const ::MethodInfo*);
    struct Hook_LBIHOLKGMIB { static constexpr ::std::uintptr_t rva = 0x1E6DA440u; static constexpr int slot = 6; static constexpr ::std::string_view name = "LBIHOLKGMIB"; using Fn = Fn_LBIHOLKGMIB; };
    ::System::Void LBIHOLKGMIB(::AEDGBKOJEFD* a1, ::RPG::Client::LittleGameShare::ReplicationFlag a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJPOADGEGJH_LBIHOLKGMIB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AEDGBKOJEFD*, ::RPG::Client::LittleGameShare::ReplicationFlag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJPOADGEGJH_LBIHOLKGMIB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_LBIHOLKGMIB(::AEDGBKOJEFD* a1, ::RPG::Client::LittleGameShare::ReplicationFlag a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_NJKHGPCDAMI = ::System::Void (*)(void*, ::LNHACPACCKH*, const ::MethodInfo*);
    struct Hook_NJKHGPCDAMI { static constexpr ::std::uintptr_t rva = 0x1E6DA5D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "NJKHGPCDAMI"; using Fn = Fn_NJKHGPCDAMI; };
    ::System::Void NJKHGPCDAMI(::LNHACPACCKH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJPOADGEGJH_NJKHGPCDAMI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LNHACPACCKH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJPOADGEGJH_NJKHGPCDAMI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NJKHGPCDAMI(::LNHACPACCKH* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_NALIIADEEMO = ::System::Void (*)(void*, ::LNHACPACCKH*, const ::MethodInfo*);
    struct Hook_NALIIADEEMO { static constexpr ::std::uintptr_t rva = 0x1E6DA740u; static constexpr int slot = 8; static constexpr ::std::string_view name = "NALIIADEEMO"; using Fn = Fn_NALIIADEEMO; };
    ::System::Void NALIIADEEMO(::LNHACPACCKH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJPOADGEGJH_NALIIADEEMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LNHACPACCKH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJPOADGEGJH_NALIIADEEMO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NALIIADEEMO(::LNHACPACCKH* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_FCHMADJPDOM = ::System::Boolean (*)(void*, ::KJPOADGEGJH__RF_IvyComponent, const ::MethodInfo*);
    struct Hook_FCHMADJPDOM { static constexpr ::std::uintptr_t rva = 0x1E6DA7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCHMADJPDOM"; using Fn = Fn_FCHMADJPDOM; };
    ::System::Boolean FCHMADJPDOM(::KJPOADGEGJH__RF_IvyComponent a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJPOADGEGJH_FCHMADJPDOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::KJPOADGEGJH__RF_IvyComponent, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJPOADGEGJH_FCHMADJPDOM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NBLPPFGNHHO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NBLPPFGNHHO { static constexpr ::std::uintptr_t rva = 0x1E6DA7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBLPPFGNHHO"; using Fn = Fn_NBLPPFGNHHO; };
    ::System::Boolean NBLPPFGNHHO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJPOADGEGJH_NBLPPFGNHHO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJPOADGEGJH_NBLPPFGNHHO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KJPOADGEGJH) == 0x28, "KJPOADGEGJH size mismatch");
static_assert(offsetof(KJPOADGEGJH, APHILJMKLCC) == 0x10, "KJPOADGEGJH.APHILJMKLCC offset mismatch");
static_assert(offsetof(KJPOADGEGJH, KJMAIJBEKNL) == 0x18, "KJPOADGEGJH.KJMAIJBEKNL offset mismatch");
static_assert(offsetof(KJPOADGEGJH, HFKLFHBEDEM) == 0x20, "KJPOADGEGJH.HFKLFHBEDEM offset mismatch");
static_assert(offsetof(KJPOADGEGJH, PONLJBOFPAJ) == 0x24, "KJPOADGEGJH.PONLJBOFPAJ offset mismatch");
UNITYSDK_DIAG_POP
