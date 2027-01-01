#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ACMKAPJDEDM_CTOR_OFFSET UNITYSDK_OFFSET(0xBAD6660)
#define ACMKAPJDEDM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBAD6AC0)
#define ACMKAPJDEDM_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xBAD6E90)
#define ACMKAPJDEDM_NLEKBHGAGOL_OFFSET UNITYSDK_OFFSET(0xBAD7BB0)
#define ACMKAPJDEDM_FFGAENEJAOC_OFFSET UNITYSDK_OFFSET(0xBAD7CD0)

namespace offsets {
struct ACMKAPJDEDM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57137u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LLHCINBIBMJ = 0x28u;
    static constexpr ::std::size_t kField_JILGFHGMAAC = 0x30u;
    static constexpr ::std::size_t kField_FEINADIKCAB = 0x38u;
    static constexpr ::std::size_t kField_KBLLLKLEIOD = 0x40u;
    static constexpr ::std::size_t kField_FGKOGMMBNFG = 0x48u;
    static constexpr ::std::size_t kField_OMBIIGIJFIA = 0x50u;
    static constexpr ::std::size_t kField_IEEKLAMGHKI = 0x58u;
    static constexpr ::std::size_t kField_CLOMEGLHGOE = 0x60u;
    static constexpr ::std::size_t kField_IOIINLJHFHH = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBAD6660u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBAD6AC0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xBAD6E90u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_NLEKBHGAGOL = 0xBAD7BB0u;
    static constexpr ::std::uintptr_t kRva_FFGAENEJAOC = 0xBAD7CD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ACMKAPJDEDM_TypeDefinitionIndex = 57137u;
#pragma pack(push, 1)
class ACMKAPJDEDM : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::Il2CppObject* LLHCINBIBMJ; // 0x28
    ::RPG::GameCore::AvatarChangeTemplate* JILGFHGMAAC; // 0x30
    ::KFELGAIGHAP* FEINADIKCAB; // 0x38
    ::KFELGAIGHAP* KBLLLKLEIOD; // 0x40
    ::KFELGAIGHAP* FGKOGMMBNFG; // 0x48
    ::KFELGAIGHAP* OMBIIGIJFIA; // 0x50
    ::KFELGAIGHAP* IEEKLAMGHKI; // 0x58
    ::Il2CppObject* CLOMEGLHGOE; // 0x60
    ::KFELGAIGHAP* IOIINLJHFHH; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AttachAvatarChange*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBAD6660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::AttachAvatarChange* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACMKAPJDEDM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AttachAvatarChange*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACMKAPJDEDM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBAD6AC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACMKAPJDEDM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACMKAPJDEDM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xBAD6E90u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACMKAPJDEDM_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACMKAPJDEDM_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_NLEKBHGAGOL = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_NLEKBHGAGOL { static constexpr ::std::uintptr_t rva = 0xBAD7BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLEKBHGAGOL"; using Fn = Fn_NLEKBHGAGOL; };
    ::System::Void NLEKBHGAGOL(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACMKAPJDEDM_NLEKBHGAGOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACMKAPJDEDM_NLEKBHGAGOL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FFGAENEJAOC = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_FFGAENEJAOC { static constexpr ::std::uintptr_t rva = 0xBAD7CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFGAENEJAOC"; using Fn = Fn_FFGAENEJAOC; };
    ::System::Void FFGAENEJAOC(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACMKAPJDEDM_FFGAENEJAOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACMKAPJDEDM_FFGAENEJAOC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ACMKAPJDEDM) == 0x70, "ACMKAPJDEDM size mismatch");
static_assert(offsetof(ACMKAPJDEDM, LLHCINBIBMJ) == 0x28, "ACMKAPJDEDM.LLHCINBIBMJ offset mismatch");
static_assert(offsetof(ACMKAPJDEDM, JILGFHGMAAC) == 0x30, "ACMKAPJDEDM.JILGFHGMAAC offset mismatch");
static_assert(offsetof(ACMKAPJDEDM, FEINADIKCAB) == 0x38, "ACMKAPJDEDM.FEINADIKCAB offset mismatch");
static_assert(offsetof(ACMKAPJDEDM, KBLLLKLEIOD) == 0x40, "ACMKAPJDEDM.KBLLLKLEIOD offset mismatch");
static_assert(offsetof(ACMKAPJDEDM, FGKOGMMBNFG) == 0x48, "ACMKAPJDEDM.FGKOGMMBNFG offset mismatch");
static_assert(offsetof(ACMKAPJDEDM, OMBIIGIJFIA) == 0x50, "ACMKAPJDEDM.OMBIIGIJFIA offset mismatch");
static_assert(offsetof(ACMKAPJDEDM, IEEKLAMGHKI) == 0x58, "ACMKAPJDEDM.IEEKLAMGHKI offset mismatch");
static_assert(offsetof(ACMKAPJDEDM, CLOMEGLHGOE) == 0x60, "ACMKAPJDEDM.CLOMEGLHGOE offset mismatch");
static_assert(offsetof(ACMKAPJDEDM, IOIINLJHFHH) == 0x68, "ACMKAPJDEDM.IOIINLJHFHH offset mismatch");
UNITYSDK_DIAG_POP
