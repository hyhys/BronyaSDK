#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/ge/GELNHFKCMFN__RF_RPGDemoBlockComponent.h"

#define GELNHFKCMFN_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5FFAC0)
#define GELNHFKCMFN_PNJODACLLPH_OFFSET UNITYSDK_OFFSET(0x1E5FF8A0)
#define GELNHFKCMFN_NOJIPMKAGON_OFFSET UNITYSDK_OFFSET(0x1E5FF8B0)
#define GELNHFKCMFN_LBIHOLKGMIB_OFFSET UNITYSDK_OFFSET(0x1E5FF8F0)
#define GELNHFKCMFN_NJKHGPCDAMI_OFFSET UNITYSDK_OFFSET(0x1E5FF940)
#define GELNHFKCMFN_NALIIADEEMO_OFFSET UNITYSDK_OFFSET(0x1E5FF990)
#define GELNHFKCMFN_FCHMADJPDOM_OFFSET UNITYSDK_OFFSET(0x1E5FFA20)
#define GELNHFKCMFN_NBLPPFGNHHO_OFFSET UNITYSDK_OFFSET(0x1E5FFA70)

namespace offsets {
struct GELNHFKCMFN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38768u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HFKLFHBEDEM = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E5FFAC0u;
    static constexpr ::std::uintptr_t kRva_PNJODACLLPH = 0x1E5FF8A0u;
    static constexpr int kSlot_PNJODACLLPH = 4;
    static constexpr ::std::uintptr_t kRva_NOJIPMKAGON = 0x1E5FF8B0u;
    static constexpr int kSlot_NOJIPMKAGON = 5;
    static constexpr ::std::uintptr_t kRva_LBIHOLKGMIB = 0x1E5FF8F0u;
    static constexpr int kSlot_LBIHOLKGMIB = 6;
    static constexpr ::std::uintptr_t kRva_NJKHGPCDAMI = 0x1E5FF940u;
    static constexpr int kSlot_NJKHGPCDAMI = 7;
    static constexpr ::std::uintptr_t kRva_NALIIADEEMO = 0x1E5FF990u;
    static constexpr int kSlot_NALIIADEEMO = 8;
    static constexpr ::std::uintptr_t kRva_FCHMADJPDOM = 0x1E5FFA20u;
    static constexpr ::std::uintptr_t kRva_NBLPPFGNHHO = 0x1E5FFA70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GELNHFKCMFN_TypeDefinitionIndex = 38768u;
#pragma pack(push, 1)
class GELNHFKCMFN : public ::Il2CppObject {
public:
    using RF_RPGDemoBlockComponent = ::GELNHFKCMFN__RF_RPGDemoBlockComponent;
    ::GELNHFKCMFN__RF_RPGDemoBlockComponent HFKLFHBEDEM; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E5FFAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GELNHFKCMFN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GELNHFKCMFN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PNJODACLLPH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PNJODACLLPH { static constexpr ::std::uintptr_t rva = 0x1E5FF8A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PNJODACLLPH"; using Fn = Fn_PNJODACLLPH; };
    ::System::Boolean PNJODACLLPH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GELNHFKCMFN_PNJODACLLPH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GELNHFKCMFN_PNJODACLLPH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_PNJODACLLPH() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_NOJIPMKAGON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NOJIPMKAGON { static constexpr ::std::uintptr_t rva = 0x1E5FF8B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "NOJIPMKAGON"; using Fn = Fn_NOJIPMKAGON; };
    ::System::Void NOJIPMKAGON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GELNHFKCMFN_NOJIPMKAGON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GELNHFKCMFN_NOJIPMKAGON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NOJIPMKAGON() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_LBIHOLKGMIB = ::System::Void (*)(void*, ::AEDGBKOJEFD*, ::RPG::Client::LittleGameShare::ReplicationFlag, const ::MethodInfo*);
    struct Hook_LBIHOLKGMIB { static constexpr ::std::uintptr_t rva = 0x1E5FF8F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "LBIHOLKGMIB"; using Fn = Fn_LBIHOLKGMIB; };
    ::System::Void LBIHOLKGMIB(::AEDGBKOJEFD* a1, ::RPG::Client::LittleGameShare::ReplicationFlag a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GELNHFKCMFN_LBIHOLKGMIB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AEDGBKOJEFD*, ::RPG::Client::LittleGameShare::ReplicationFlag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GELNHFKCMFN_LBIHOLKGMIB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_LBIHOLKGMIB(::AEDGBKOJEFD* a1, ::RPG::Client::LittleGameShare::ReplicationFlag a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_NJKHGPCDAMI = ::System::Void (*)(void*, ::LNHACPACCKH*, const ::MethodInfo*);
    struct Hook_NJKHGPCDAMI { static constexpr ::std::uintptr_t rva = 0x1E5FF940u; static constexpr int slot = 7; static constexpr ::std::string_view name = "NJKHGPCDAMI"; using Fn = Fn_NJKHGPCDAMI; };
    ::System::Void NJKHGPCDAMI(::LNHACPACCKH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GELNHFKCMFN_NJKHGPCDAMI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LNHACPACCKH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GELNHFKCMFN_NJKHGPCDAMI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NJKHGPCDAMI(::LNHACPACCKH* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_NALIIADEEMO = ::System::Void (*)(void*, ::LNHACPACCKH*, const ::MethodInfo*);
    struct Hook_NALIIADEEMO { static constexpr ::std::uintptr_t rva = 0x1E5FF990u; static constexpr int slot = 8; static constexpr ::std::string_view name = "NALIIADEEMO"; using Fn = Fn_NALIIADEEMO; };
    ::System::Void NALIIADEEMO(::LNHACPACCKH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GELNHFKCMFN_NALIIADEEMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LNHACPACCKH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GELNHFKCMFN_NALIIADEEMO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NALIIADEEMO(::LNHACPACCKH* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_FCHMADJPDOM = ::System::Boolean (*)(void*, ::GELNHFKCMFN__RF_RPGDemoBlockComponent, const ::MethodInfo*);
    struct Hook_FCHMADJPDOM { static constexpr ::std::uintptr_t rva = 0x1E5FFA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCHMADJPDOM"; using Fn = Fn_FCHMADJPDOM; };
    ::System::Boolean FCHMADJPDOM(::GELNHFKCMFN__RF_RPGDemoBlockComponent a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GELNHFKCMFN_FCHMADJPDOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GELNHFKCMFN__RF_RPGDemoBlockComponent, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GELNHFKCMFN_FCHMADJPDOM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NBLPPFGNHHO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NBLPPFGNHHO { static constexpr ::std::uintptr_t rva = 0x1E5FFA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBLPPFGNHHO"; using Fn = Fn_NBLPPFGNHHO; };
    ::System::Boolean NBLPPFGNHHO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GELNHFKCMFN_NBLPPFGNHHO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GELNHFKCMFN_NBLPPFGNHHO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GELNHFKCMFN) == 0x18, "GELNHFKCMFN size mismatch");
static_assert(offsetof(GELNHFKCMFN, HFKLFHBEDEM) == 0x10, "GELNHFKCMFN.HFKLFHBEDEM offset mismatch");
UNITYSDK_DIAG_POP
