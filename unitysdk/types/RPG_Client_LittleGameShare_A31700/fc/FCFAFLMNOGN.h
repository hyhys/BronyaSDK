#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/fc/FCFAFLMNOGN__RF_ActualControlComponent.h"

#define FCFAFLMNOGN_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5D6560)
#define FCFAFLMNOGN_PNJODACLLPH_OFFSET UNITYSDK_OFFSET(0x1E5D6220)
#define FCFAFLMNOGN_NOJIPMKAGON_OFFSET UNITYSDK_OFFSET(0x1E5D6230)
#define FCFAFLMNOGN_FILKCENGMGK_OFFSET UNITYSDK_OFFSET(0x1E5D6270)
#define FCFAFLMNOGN_LGMOILEHECK_OFFSET UNITYSDK_OFFSET(0x1E5D6280)
#define FCFAFLMNOGN_LBIHOLKGMIB_OFFSET UNITYSDK_OFFSET(0x1E5D62D0)
#define FCFAFLMNOGN_NJKHGPCDAMI_OFFSET UNITYSDK_OFFSET(0x1E5D63A0)
#define FCFAFLMNOGN_NALIIADEEMO_OFFSET UNITYSDK_OFFSET(0x1E5D6460)
#define FCFAFLMNOGN_FCHMADJPDOM_OFFSET UNITYSDK_OFFSET(0x1E5D64C0)
#define FCFAFLMNOGN_NBLPPFGNHHO_OFFSET UNITYSDK_OFFSET(0x1E5D6510)

namespace offsets {
struct FCFAFLMNOGN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38655u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HFKLFHBEDEM = 0x10u;
    static constexpr ::std::size_t kField_JEOOOGALEMG = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E5D6560u;
    static constexpr ::std::uintptr_t kRva_PNJODACLLPH = 0x1E5D6220u;
    static constexpr int kSlot_PNJODACLLPH = 4;
    static constexpr ::std::uintptr_t kRva_NOJIPMKAGON = 0x1E5D6230u;
    static constexpr int kSlot_NOJIPMKAGON = 5;
    static constexpr ::std::uintptr_t kRva_FILKCENGMGK = 0x1E5D6270u;
    static constexpr ::std::uintptr_t kRva_LGMOILEHECK = 0x1E5D6280u;
    static constexpr ::std::uintptr_t kRva_LBIHOLKGMIB = 0x1E5D62D0u;
    static constexpr int kSlot_LBIHOLKGMIB = 6;
    static constexpr ::std::uintptr_t kRva_NJKHGPCDAMI = 0x1E5D63A0u;
    static constexpr int kSlot_NJKHGPCDAMI = 7;
    static constexpr ::std::uintptr_t kRva_NALIIADEEMO = 0x1E5D6460u;
    static constexpr int kSlot_NALIIADEEMO = 8;
    static constexpr ::std::uintptr_t kRva_FCHMADJPDOM = 0x1E5D64C0u;
    static constexpr ::std::uintptr_t kRva_NBLPPFGNHHO = 0x1E5D6510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FCFAFLMNOGN_TypeDefinitionIndex = 38655u;
#pragma pack(push, 1)
class FCFAFLMNOGN : public ::Il2CppObject {
public:
    using RF_ActualControlComponent = ::FCFAFLMNOGN__RF_ActualControlComponent;
    ::FCFAFLMNOGN__RF_ActualControlComponent HFKLFHBEDEM; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::UInt32 JEOOOGALEMG; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E5D6560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCFAFLMNOGN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCFAFLMNOGN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PNJODACLLPH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PNJODACLLPH { static constexpr ::std::uintptr_t rva = 0x1E5D6220u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PNJODACLLPH"; using Fn = Fn_PNJODACLLPH; };
    ::System::Boolean PNJODACLLPH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCFAFLMNOGN_PNJODACLLPH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCFAFLMNOGN_PNJODACLLPH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_PNJODACLLPH() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_NOJIPMKAGON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NOJIPMKAGON { static constexpr ::std::uintptr_t rva = 0x1E5D6230u; static constexpr int slot = 5; static constexpr ::std::string_view name = "NOJIPMKAGON"; using Fn = Fn_NOJIPMKAGON; };
    ::System::Void NOJIPMKAGON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCFAFLMNOGN_NOJIPMKAGON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCFAFLMNOGN_NOJIPMKAGON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NOJIPMKAGON() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_FILKCENGMGK = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_FILKCENGMGK { static constexpr ::std::uintptr_t rva = 0x1E5D6270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FILKCENGMGK"; using Fn = Fn_FILKCENGMGK; };
    ::System::UInt32 FILKCENGMGK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCFAFLMNOGN_FILKCENGMGK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCFAFLMNOGN_FILKCENGMGK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LGMOILEHECK = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LGMOILEHECK { static constexpr ::std::uintptr_t rva = 0x1E5D6280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGMOILEHECK"; using Fn = Fn_LGMOILEHECK; };
    ::System::Void LGMOILEHECK(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCFAFLMNOGN_LGMOILEHECK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCFAFLMNOGN_LGMOILEHECK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LBIHOLKGMIB = ::System::Void (*)(void*, ::AEDGBKOJEFD*, ::RPG::Client::LittleGameShare::ReplicationFlag, const ::MethodInfo*);
    struct Hook_LBIHOLKGMIB { static constexpr ::std::uintptr_t rva = 0x1E5D62D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "LBIHOLKGMIB"; using Fn = Fn_LBIHOLKGMIB; };
    ::System::Void LBIHOLKGMIB(::AEDGBKOJEFD* a1, ::RPG::Client::LittleGameShare::ReplicationFlag a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCFAFLMNOGN_LBIHOLKGMIB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AEDGBKOJEFD*, ::RPG::Client::LittleGameShare::ReplicationFlag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCFAFLMNOGN_LBIHOLKGMIB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_LBIHOLKGMIB(::AEDGBKOJEFD* a1, ::RPG::Client::LittleGameShare::ReplicationFlag a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_NJKHGPCDAMI = ::System::Void (*)(void*, ::LNHACPACCKH*, const ::MethodInfo*);
    struct Hook_NJKHGPCDAMI { static constexpr ::std::uintptr_t rva = 0x1E5D63A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "NJKHGPCDAMI"; using Fn = Fn_NJKHGPCDAMI; };
    ::System::Void NJKHGPCDAMI(::LNHACPACCKH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCFAFLMNOGN_NJKHGPCDAMI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LNHACPACCKH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCFAFLMNOGN_NJKHGPCDAMI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NJKHGPCDAMI(::LNHACPACCKH* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_NALIIADEEMO = ::System::Void (*)(void*, ::LNHACPACCKH*, const ::MethodInfo*);
    struct Hook_NALIIADEEMO { static constexpr ::std::uintptr_t rva = 0x1E5D6460u; static constexpr int slot = 8; static constexpr ::std::string_view name = "NALIIADEEMO"; using Fn = Fn_NALIIADEEMO; };
    ::System::Void NALIIADEEMO(::LNHACPACCKH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCFAFLMNOGN_NALIIADEEMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LNHACPACCKH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCFAFLMNOGN_NALIIADEEMO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NALIIADEEMO(::LNHACPACCKH* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_FCHMADJPDOM = ::System::Boolean (*)(void*, ::FCFAFLMNOGN__RF_ActualControlComponent, const ::MethodInfo*);
    struct Hook_FCHMADJPDOM { static constexpr ::std::uintptr_t rva = 0x1E5D64C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCHMADJPDOM"; using Fn = Fn_FCHMADJPDOM; };
    ::System::Boolean FCHMADJPDOM(::FCFAFLMNOGN__RF_ActualControlComponent a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCFAFLMNOGN_FCHMADJPDOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FCFAFLMNOGN__RF_ActualControlComponent, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCFAFLMNOGN_FCHMADJPDOM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NBLPPFGNHHO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NBLPPFGNHHO { static constexpr ::std::uintptr_t rva = 0x1E5D6510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBLPPFGNHHO"; using Fn = Fn_NBLPPFGNHHO; };
    ::System::Boolean NBLPPFGNHHO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCFAFLMNOGN_NBLPPFGNHHO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCFAFLMNOGN_NBLPPFGNHHO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FCFAFLMNOGN) == 0x18, "FCFAFLMNOGN size mismatch");
static_assert(offsetof(FCFAFLMNOGN, HFKLFHBEDEM) == 0x10, "FCFAFLMNOGN.HFKLFHBEDEM offset mismatch");
static_assert(offsetof(FCFAFLMNOGN, JEOOOGALEMG) == 0x14, "FCFAFLMNOGN.JEOOOGALEMG offset mismatch");
UNITYSDK_DIAG_POP
