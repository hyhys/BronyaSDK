#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/fo/FOEBKDEDOHL__RF_RaceModeInfoComponent.h"

#define FOEBKDEDOHL_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5EA970)
#define FOEBKDEDOHL_PNJODACLLPH_OFFSET UNITYSDK_OFFSET(0x1E5EA620)
#define FOEBKDEDOHL_NOJIPMKAGON_OFFSET UNITYSDK_OFFSET(0x1E5EA630)
#define FOEBKDEDOHL_NNKDKKMCGDH_OFFSET UNITYSDK_OFFSET(0x1E5EA670)
#define FOEBKDEDOHL_LJCEMPIENBJ_OFFSET UNITYSDK_OFFSET(0x1E5EA680)
#define FOEBKDEDOHL_LBIHOLKGMIB_OFFSET UNITYSDK_OFFSET(0x1E5EA6E0)
#define FOEBKDEDOHL_NJKHGPCDAMI_OFFSET UNITYSDK_OFFSET(0x1E5EA7B0)
#define FOEBKDEDOHL_NALIIADEEMO_OFFSET UNITYSDK_OFFSET(0x1E5EA870)
#define FOEBKDEDOHL_FCHMADJPDOM_OFFSET UNITYSDK_OFFSET(0x1E5EA8D0)
#define FOEBKDEDOHL_NBLPPFGNHHO_OFFSET UNITYSDK_OFFSET(0x1E5EA920)

namespace offsets {
struct FOEBKDEDOHL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38689u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HFKLFHBEDEM = 0x10u;
    static constexpr ::std::size_t kField_EBDBBAIFBBD = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E5EA970u;
    static constexpr ::std::uintptr_t kRva_PNJODACLLPH = 0x1E5EA620u;
    static constexpr int kSlot_PNJODACLLPH = 4;
    static constexpr ::std::uintptr_t kRva_NOJIPMKAGON = 0x1E5EA630u;
    static constexpr int kSlot_NOJIPMKAGON = 5;
    static constexpr ::std::uintptr_t kRva_NNKDKKMCGDH = 0x1E5EA670u;
    static constexpr ::std::uintptr_t kRva_LJCEMPIENBJ = 0x1E5EA680u;
    static constexpr ::std::uintptr_t kRva_LBIHOLKGMIB = 0x1E5EA6E0u;
    static constexpr int kSlot_LBIHOLKGMIB = 6;
    static constexpr ::std::uintptr_t kRva_NJKHGPCDAMI = 0x1E5EA7B0u;
    static constexpr int kSlot_NJKHGPCDAMI = 7;
    static constexpr ::std::uintptr_t kRva_NALIIADEEMO = 0x1E5EA870u;
    static constexpr int kSlot_NALIIADEEMO = 8;
    static constexpr ::std::uintptr_t kRva_FCHMADJPDOM = 0x1E5EA8D0u;
    static constexpr ::std::uintptr_t kRva_NBLPPFGNHHO = 0x1E5EA920u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FOEBKDEDOHL_TypeDefinitionIndex = 38689u;
#pragma pack(push, 1)
class FOEBKDEDOHL : public ::Il2CppObject {
public:
    using RF_RaceModeInfoComponent = ::FOEBKDEDOHL__RF_RaceModeInfoComponent;
    ::FOEBKDEDOHL__RF_RaceModeInfoComponent HFKLFHBEDEM; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::System::UInt64 EBDBBAIFBBD; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E5EA970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOEBKDEDOHL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOEBKDEDOHL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PNJODACLLPH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PNJODACLLPH { static constexpr ::std::uintptr_t rva = 0x1E5EA620u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PNJODACLLPH"; using Fn = Fn_PNJODACLLPH; };
    ::System::Boolean PNJODACLLPH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOEBKDEDOHL_PNJODACLLPH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOEBKDEDOHL_PNJODACLLPH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_PNJODACLLPH() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_NOJIPMKAGON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NOJIPMKAGON { static constexpr ::std::uintptr_t rva = 0x1E5EA630u; static constexpr int slot = 5; static constexpr ::std::string_view name = "NOJIPMKAGON"; using Fn = Fn_NOJIPMKAGON; };
    ::System::Void NOJIPMKAGON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOEBKDEDOHL_NOJIPMKAGON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOEBKDEDOHL_NOJIPMKAGON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NOJIPMKAGON() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_NNKDKKMCGDH = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_NNKDKKMCGDH { static constexpr ::std::uintptr_t rva = 0x1E5EA670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNKDKKMCGDH"; using Fn = Fn_NNKDKKMCGDH; };
    ::System::UInt64 NNKDKKMCGDH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOEBKDEDOHL_NNKDKKMCGDH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOEBKDEDOHL_NNKDKKMCGDH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LJCEMPIENBJ = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_LJCEMPIENBJ { static constexpr ::std::uintptr_t rva = 0x1E5EA680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJCEMPIENBJ"; using Fn = Fn_LJCEMPIENBJ; };
    ::System::Void LJCEMPIENBJ(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOEBKDEDOHL_LJCEMPIENBJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOEBKDEDOHL_LJCEMPIENBJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LBIHOLKGMIB = ::System::Void (*)(void*, ::AEDGBKOJEFD*, ::RPG::Client::LittleGameShare::ReplicationFlag, const ::MethodInfo*);
    struct Hook_LBIHOLKGMIB { static constexpr ::std::uintptr_t rva = 0x1E5EA6E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "LBIHOLKGMIB"; using Fn = Fn_LBIHOLKGMIB; };
    ::System::Void LBIHOLKGMIB(::AEDGBKOJEFD* a1, ::RPG::Client::LittleGameShare::ReplicationFlag a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOEBKDEDOHL_LBIHOLKGMIB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AEDGBKOJEFD*, ::RPG::Client::LittleGameShare::ReplicationFlag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOEBKDEDOHL_LBIHOLKGMIB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_LBIHOLKGMIB(::AEDGBKOJEFD* a1, ::RPG::Client::LittleGameShare::ReplicationFlag a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_NJKHGPCDAMI = ::System::Void (*)(void*, ::LNHACPACCKH*, const ::MethodInfo*);
    struct Hook_NJKHGPCDAMI { static constexpr ::std::uintptr_t rva = 0x1E5EA7B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "NJKHGPCDAMI"; using Fn = Fn_NJKHGPCDAMI; };
    ::System::Void NJKHGPCDAMI(::LNHACPACCKH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOEBKDEDOHL_NJKHGPCDAMI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LNHACPACCKH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOEBKDEDOHL_NJKHGPCDAMI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NJKHGPCDAMI(::LNHACPACCKH* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_NALIIADEEMO = ::System::Void (*)(void*, ::LNHACPACCKH*, const ::MethodInfo*);
    struct Hook_NALIIADEEMO { static constexpr ::std::uintptr_t rva = 0x1E5EA870u; static constexpr int slot = 8; static constexpr ::std::string_view name = "NALIIADEEMO"; using Fn = Fn_NALIIADEEMO; };
    ::System::Void NALIIADEEMO(::LNHACPACCKH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOEBKDEDOHL_NALIIADEEMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LNHACPACCKH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOEBKDEDOHL_NALIIADEEMO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NALIIADEEMO(::LNHACPACCKH* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_FCHMADJPDOM = ::System::Boolean (*)(void*, ::FOEBKDEDOHL__RF_RaceModeInfoComponent, const ::MethodInfo*);
    struct Hook_FCHMADJPDOM { static constexpr ::std::uintptr_t rva = 0x1E5EA8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCHMADJPDOM"; using Fn = Fn_FCHMADJPDOM; };
    ::System::Boolean FCHMADJPDOM(::FOEBKDEDOHL__RF_RaceModeInfoComponent a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOEBKDEDOHL_FCHMADJPDOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FOEBKDEDOHL__RF_RaceModeInfoComponent, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOEBKDEDOHL_FCHMADJPDOM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NBLPPFGNHHO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NBLPPFGNHHO { static constexpr ::std::uintptr_t rva = 0x1E5EA920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBLPPFGNHHO"; using Fn = Fn_NBLPPFGNHHO; };
    ::System::Boolean NBLPPFGNHHO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOEBKDEDOHL_NBLPPFGNHHO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOEBKDEDOHL_NBLPPFGNHHO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FOEBKDEDOHL) == 0x20, "FOEBKDEDOHL size mismatch");
static_assert(offsetof(FOEBKDEDOHL, HFKLFHBEDEM) == 0x10, "FOEBKDEDOHL.HFKLFHBEDEM offset mismatch");
static_assert(offsetof(FOEBKDEDOHL, EBDBBAIFBBD) == 0x18, "FOEBKDEDOHL.EBDBBAIFBBD offset mismatch");
UNITYSDK_DIAG_POP
