#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hb/HBPNHCICJGF.h"

#define ICNGLCNMBBD_CTOR_OFFSET UNITYSDK_OFFSET(0x179908C0)
#define ICNGLCNMBBD_KIGBILLGNOH_OFFSET UNITYSDK_OFFSET(0x17990970)
#define ICNGLCNMBBD_CHAHBFGGIDL_OFFSET UNITYSDK_OFFSET(0x17990E50)
#define ICNGLCNMBBD_TICK_OFFSET UNITYSDK_OFFSET(0x17990EA0)
#define ICNGLCNMBBD_EPIEHFMEPPH_OFFSET UNITYSDK_OFFSET(0x17990DA0)
#define ICNGLCNMBBD_NLBKIBELCMF_OFFSET UNITYSDK_OFFSET(0x17990F30)
#define ICNGLCNMBBD_BMOPHBIJAFH_OFFSET UNITYSDK_OFFSET(0x17990CD0)

namespace offsets {
struct ICNGLCNMBBD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58610u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CJOLLMNNCPE = 0x28u;
    static constexpr ::std::size_t kField_LFNCBOONKFB = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x179908C0u;
    static constexpr ::std::uintptr_t kRva_KIGBILLGNOH = 0x17990970u;
    static constexpr int kSlot_KIGBILLGNOH = 7;
    static constexpr ::std::uintptr_t kRva_CHAHBFGGIDL = 0x17990E50u;
    static constexpr int kSlot_CHAHBFGGIDL = 9;
    static constexpr ::std::uintptr_t kRva_Tick = 0x17990EA0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_EPIEHFMEPPH = 0x17990DA0u;
    static constexpr ::std::uintptr_t kRva_NLBKIBELCMF = 0x17990F30u;
    static constexpr ::std::uintptr_t kRva_BMOPHBIJAFH = 0x17990CD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ICNGLCNMBBD_TypeDefinitionIndex = 58610u;
#pragma pack(push, 1)
class ICNGLCNMBBD : public ::HBPNHCICJGF {
public:
    ::RPG::GameCore::SkillCharacterComponent* CJOLLMNNCPE; // 0x28
    ::System::Boolean LFNCBOONKFB; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TurnBasedGameMode*, ::EBBJGCKIBAA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x179908C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TurnBasedGameMode* a1, ::EBBJGCKIBAA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICNGLCNMBBD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnBasedGameMode*, ::EBBJGCKIBAA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICNGLCNMBBD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KIGBILLGNOH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KIGBILLGNOH { static constexpr ::std::uintptr_t rva = 0x17990970u; static constexpr int slot = 7; static constexpr ::std::string_view name = "KIGBILLGNOH"; using Fn = Fn_KIGBILLGNOH; };
    ::System::Void KIGBILLGNOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICNGLCNMBBD_KIGBILLGNOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICNGLCNMBBD_KIGBILLGNOH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KIGBILLGNOH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_CHAHBFGGIDL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CHAHBFGGIDL { static constexpr ::std::uintptr_t rva = 0x17990E50u; static constexpr int slot = 9; static constexpr ::std::string_view name = "CHAHBFGGIDL"; using Fn = Fn_CHAHBFGGIDL; };
    ::System::Void CHAHBFGGIDL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICNGLCNMBBD_CHAHBFGGIDL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICNGLCNMBBD_CHAHBFGGIDL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CHAHBFGGIDL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x17990EA0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICNGLCNMBBD_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICNGLCNMBBD_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_EPIEHFMEPPH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EPIEHFMEPPH { static constexpr ::std::uintptr_t rva = 0x17990DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPIEHFMEPPH"; using Fn = Fn_EPIEHFMEPPH; };
    ::System::Boolean EPIEHFMEPPH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICNGLCNMBBD_EPIEHFMEPPH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICNGLCNMBBD_EPIEHFMEPPH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NLBKIBELCMF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NLBKIBELCMF { static constexpr ::std::uintptr_t rva = 0x17990F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLBKIBELCMF"; using Fn = Fn_NLBKIBELCMF; };
    ::System::Boolean NLBKIBELCMF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICNGLCNMBBD_NLBKIBELCMF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICNGLCNMBBD_NLBKIBELCMF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BMOPHBIJAFH = ::System::Void (*)(void*, ::DEKDEPEBHNC*, const ::MethodInfo*);
    struct Hook_BMOPHBIJAFH { static constexpr ::std::uintptr_t rva = 0x17990CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMOPHBIJAFH"; using Fn = Fn_BMOPHBIJAFH; };
    ::System::Void BMOPHBIJAFH(::DEKDEPEBHNC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICNGLCNMBBD_BMOPHBIJAFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DEKDEPEBHNC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICNGLCNMBBD_BMOPHBIJAFH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ICNGLCNMBBD) == 0x38, "ICNGLCNMBBD size mismatch");
static_assert(offsetof(ICNGLCNMBBD, CJOLLMNNCPE) == 0x28, "ICNGLCNMBBD.CJOLLMNNCPE offset mismatch");
static_assert(offsetof(ICNGLCNMBBD, LFNCBOONKFB) == 0x30, "ICNGLCNMBBD.LFNCBOONKFB offset mismatch");
UNITYSDK_DIAG_POP
