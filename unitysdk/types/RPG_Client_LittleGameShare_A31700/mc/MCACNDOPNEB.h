#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/mc/MCACNDOPNEB__RF_PlayerTowerComponent.h"

#define MCACNDOPNEB_CTOR_OFFSET UNITYSDK_OFFSET(0x1E70D3F0)
#define MCACNDOPNEB_PNJODACLLPH_OFFSET UNITYSDK_OFFSET(0x1E70CFC0)
#define MCACNDOPNEB_NOJIPMKAGON_OFFSET UNITYSDK_OFFSET(0x1E70CFD0)
#define MCACNDOPNEB_BKLNHDDCPCF_OFFSET UNITYSDK_OFFSET(0x1E70D010)
#define MCACNDOPNEB_OFLIKOIDNBH_OFFSET UNITYSDK_OFFSET(0x1E70D020)
#define MCACNDOPNEB_PKDGKBBOPFN_OFFSET UNITYSDK_OFFSET(0x1E70D070)
#define MCACNDOPNEB_JOBDEMHBBDA_OFFSET UNITYSDK_OFFSET(0x1E70D080)
#define MCACNDOPNEB_LBIHOLKGMIB_OFFSET UNITYSDK_OFFSET(0x1E70D0D0)
#define MCACNDOPNEB_NJKHGPCDAMI_OFFSET UNITYSDK_OFFSET(0x1E70D1F0)
#define MCACNDOPNEB_NALIIADEEMO_OFFSET UNITYSDK_OFFSET(0x1E70D2F0)
#define MCACNDOPNEB_FCHMADJPDOM_OFFSET UNITYSDK_OFFSET(0x1E70D350)
#define MCACNDOPNEB_NBLPPFGNHHO_OFFSET UNITYSDK_OFFSET(0x1E70D3A0)

namespace offsets {
struct MCACNDOPNEB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38687u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HFKLFHBEDEM = 0x10u;
    static constexpr ::std::size_t kField_PPLCCPAAJND = 0x14u;
    static constexpr ::std::size_t kField_OBDFNGBDHBH = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E70D3F0u;
    static constexpr ::std::uintptr_t kRva_PNJODACLLPH = 0x1E70CFC0u;
    static constexpr int kSlot_PNJODACLLPH = 4;
    static constexpr ::std::uintptr_t kRva_NOJIPMKAGON = 0x1E70CFD0u;
    static constexpr int kSlot_NOJIPMKAGON = 5;
    static constexpr ::std::uintptr_t kRva_BKLNHDDCPCF = 0x1E70D010u;
    static constexpr ::std::uintptr_t kRva_OFLIKOIDNBH = 0x1E70D020u;
    static constexpr ::std::uintptr_t kRva_PKDGKBBOPFN = 0x1E70D070u;
    static constexpr ::std::uintptr_t kRva_JOBDEMHBBDA = 0x1E70D080u;
    static constexpr ::std::uintptr_t kRva_LBIHOLKGMIB = 0x1E70D0D0u;
    static constexpr int kSlot_LBIHOLKGMIB = 6;
    static constexpr ::std::uintptr_t kRva_NJKHGPCDAMI = 0x1E70D1F0u;
    static constexpr int kSlot_NJKHGPCDAMI = 7;
    static constexpr ::std::uintptr_t kRva_NALIIADEEMO = 0x1E70D2F0u;
    static constexpr int kSlot_NALIIADEEMO = 8;
    static constexpr ::std::uintptr_t kRva_FCHMADJPDOM = 0x1E70D350u;
    static constexpr ::std::uintptr_t kRva_NBLPPFGNHHO = 0x1E70D3A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MCACNDOPNEB_TypeDefinitionIndex = 38687u;
#pragma pack(push, 1)
class MCACNDOPNEB : public ::Il2CppObject {
public:
    using RF_PlayerTowerComponent = ::MCACNDOPNEB__RF_PlayerTowerComponent;
    ::MCACNDOPNEB__RF_PlayerTowerComponent HFKLFHBEDEM; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::UInt32 PPLCCPAAJND; // 0x14
    ::System::Int32 OBDFNGBDHBH; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E70D3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCACNDOPNEB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCACNDOPNEB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PNJODACLLPH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PNJODACLLPH { static constexpr ::std::uintptr_t rva = 0x1E70CFC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PNJODACLLPH"; using Fn = Fn_PNJODACLLPH; };
    ::System::Boolean PNJODACLLPH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCACNDOPNEB_PNJODACLLPH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCACNDOPNEB_PNJODACLLPH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_PNJODACLLPH() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_NOJIPMKAGON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NOJIPMKAGON { static constexpr ::std::uintptr_t rva = 0x1E70CFD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "NOJIPMKAGON"; using Fn = Fn_NOJIPMKAGON; };
    ::System::Void NOJIPMKAGON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCACNDOPNEB_NOJIPMKAGON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCACNDOPNEB_NOJIPMKAGON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NOJIPMKAGON() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_BKLNHDDCPCF = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_BKLNHDDCPCF { static constexpr ::std::uintptr_t rva = 0x1E70D010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKLNHDDCPCF"; using Fn = Fn_BKLNHDDCPCF; };
    ::System::Int32 BKLNHDDCPCF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCACNDOPNEB_BKLNHDDCPCF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCACNDOPNEB_BKLNHDDCPCF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OFLIKOIDNBH = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_OFLIKOIDNBH { static constexpr ::std::uintptr_t rva = 0x1E70D020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFLIKOIDNBH"; using Fn = Fn_OFLIKOIDNBH; };
    ::System::Void OFLIKOIDNBH(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCACNDOPNEB_OFLIKOIDNBH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCACNDOPNEB_OFLIKOIDNBH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PKDGKBBOPFN = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_PKDGKBBOPFN { static constexpr ::std::uintptr_t rva = 0x1E70D070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKDGKBBOPFN"; using Fn = Fn_PKDGKBBOPFN; };
    ::System::UInt32 PKDGKBBOPFN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCACNDOPNEB_PKDGKBBOPFN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCACNDOPNEB_PKDGKBBOPFN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JOBDEMHBBDA = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JOBDEMHBBDA { static constexpr ::std::uintptr_t rva = 0x1E70D080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JOBDEMHBBDA"; using Fn = Fn_JOBDEMHBBDA; };
    ::System::Void JOBDEMHBBDA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCACNDOPNEB_JOBDEMHBBDA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCACNDOPNEB_JOBDEMHBBDA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LBIHOLKGMIB = ::System::Void (*)(void*, ::AEDGBKOJEFD*, ::RPG::Client::LittleGameShare::ReplicationFlag, const ::MethodInfo*);
    struct Hook_LBIHOLKGMIB { static constexpr ::std::uintptr_t rva = 0x1E70D0D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "LBIHOLKGMIB"; using Fn = Fn_LBIHOLKGMIB; };
    ::System::Void LBIHOLKGMIB(::AEDGBKOJEFD* a1, ::RPG::Client::LittleGameShare::ReplicationFlag a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCACNDOPNEB_LBIHOLKGMIB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AEDGBKOJEFD*, ::RPG::Client::LittleGameShare::ReplicationFlag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCACNDOPNEB_LBIHOLKGMIB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_LBIHOLKGMIB(::AEDGBKOJEFD* a1, ::RPG::Client::LittleGameShare::ReplicationFlag a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_NJKHGPCDAMI = ::System::Void (*)(void*, ::LNHACPACCKH*, const ::MethodInfo*);
    struct Hook_NJKHGPCDAMI { static constexpr ::std::uintptr_t rva = 0x1E70D1F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "NJKHGPCDAMI"; using Fn = Fn_NJKHGPCDAMI; };
    ::System::Void NJKHGPCDAMI(::LNHACPACCKH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCACNDOPNEB_NJKHGPCDAMI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LNHACPACCKH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCACNDOPNEB_NJKHGPCDAMI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NJKHGPCDAMI(::LNHACPACCKH* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_NALIIADEEMO = ::System::Void (*)(void*, ::LNHACPACCKH*, const ::MethodInfo*);
    struct Hook_NALIIADEEMO { static constexpr ::std::uintptr_t rva = 0x1E70D2F0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "NALIIADEEMO"; using Fn = Fn_NALIIADEEMO; };
    ::System::Void NALIIADEEMO(::LNHACPACCKH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCACNDOPNEB_NALIIADEEMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LNHACPACCKH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCACNDOPNEB_NALIIADEEMO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NALIIADEEMO(::LNHACPACCKH* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_FCHMADJPDOM = ::System::Boolean (*)(void*, ::MCACNDOPNEB__RF_PlayerTowerComponent, const ::MethodInfo*);
    struct Hook_FCHMADJPDOM { static constexpr ::std::uintptr_t rva = 0x1E70D350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCHMADJPDOM"; using Fn = Fn_FCHMADJPDOM; };
    ::System::Boolean FCHMADJPDOM(::MCACNDOPNEB__RF_PlayerTowerComponent a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCACNDOPNEB_FCHMADJPDOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MCACNDOPNEB__RF_PlayerTowerComponent, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCACNDOPNEB_FCHMADJPDOM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NBLPPFGNHHO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NBLPPFGNHHO { static constexpr ::std::uintptr_t rva = 0x1E70D3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBLPPFGNHHO"; using Fn = Fn_NBLPPFGNHHO; };
    ::System::Boolean NBLPPFGNHHO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCACNDOPNEB_NBLPPFGNHHO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCACNDOPNEB_NBLPPFGNHHO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MCACNDOPNEB) == 0x20, "MCACNDOPNEB size mismatch");
static_assert(offsetof(MCACNDOPNEB, HFKLFHBEDEM) == 0x10, "MCACNDOPNEB.HFKLFHBEDEM offset mismatch");
static_assert(offsetof(MCACNDOPNEB, PPLCCPAAJND) == 0x14, "MCACNDOPNEB.PPLCCPAAJND offset mismatch");
static_assert(offsetof(MCACNDOPNEB, OBDFNGBDHBH) == 0x18, "MCACNDOPNEB.OBDFNGBDHBH offset mismatch");
UNITYSDK_DIAG_POP
