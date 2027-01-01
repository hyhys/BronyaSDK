#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define OBHGAAKDHKG_CTOR_OFFSET UNITYSDK_OFFSET(0xCE62840)
#define OBHGAAKDHKG_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCE629B0)
#define OBHGAAKDHKG_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCE62B50)
#define OBHGAAKDHKG_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xCE62CF0)
#define OBHGAAKDHKG_TICK_OFFSET UNITYSDK_OFFSET(0xCE62D40)
#define OBHGAAKDHKG_BHEIANKOOPN_OFFSET UNITYSDK_OFFSET(0xCE62BA0)
#define OBHGAAKDHKG_PGCBCKNNCGH_OFFSET UNITYSDK_OFFSET(0xCE62A00)
#define OBHGAAKDHKG_GFBKDBBJEII_OFFSET UNITYSDK_OFFSET(0xCE62DA0)
#define OBHGAAKDHKG_NFAONNAPFIL_OFFSET UNITYSDK_OFFSET(0xCE62ED0)
#define OBHGAAKDHKG_KFCJIDPGGNJ_OFFSET UNITYSDK_OFFSET(0xCE63000)

namespace offsets {
struct OBHGAAKDHKG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55326u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MHKDOBGEEPG = 0x18u;
    static constexpr ::std::size_t kField_HPPEGNGGFIL = 0x20u;
    static constexpr ::std::size_t kField_EGMGFMKIOHL = 0x28u;
    static constexpr ::std::size_t kField_NJFKHPIHDEF = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCE62840u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCE629B0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xCE62B50u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xCE62CF0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xCE62D40u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_BHEIANKOOPN = 0xCE62BA0u;
    static constexpr ::std::uintptr_t kRva_PGCBCKNNCGH = 0xCE62A00u;
    static constexpr ::std::uintptr_t kRva_GFBKDBBJEII = 0xCE62DA0u;
    static constexpr ::std::uintptr_t kRva_NFAONNAPFIL = 0xCE62ED0u;
    static constexpr ::std::uintptr_t kRva_KFCJIDPGGNJ = 0xCE63000u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OBHGAAKDHKG_TypeDefinitionIndex = 55326u;
#pragma pack(push, 1)
class OBHGAAKDHKG : public ::GELIALJDFBL {
public:
    ::KFELGAIGHAP* MHKDOBGEEPG; // 0x18
    ::KFELGAIGHAP* HPPEGNGGFIL; // 0x20
    ::KFELGAIGHAP* EGMGFMKIOHL; // 0x28
    ::System::UInt32 NJFKHPIHDEF; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ObserveMaterialSubmission*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCE62840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ObserveMaterialSubmission* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBHGAAKDHKG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ObserveMaterialSubmission*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBHGAAKDHKG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCE629B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBHGAAKDHKG_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBHGAAKDHKG_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xCE62B50u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBHGAAKDHKG_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBHGAAKDHKG_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xCE62CF0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBHGAAKDHKG_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBHGAAKDHKG_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xCE62D40u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBHGAAKDHKG_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBHGAAKDHKG_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_BHEIANKOOPN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BHEIANKOOPN { static constexpr ::std::uintptr_t rva = 0xCE62BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHEIANKOOPN"; using Fn = Fn_BHEIANKOOPN; };
    ::System::Void BHEIANKOOPN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBHGAAKDHKG_BHEIANKOOPN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBHGAAKDHKG_BHEIANKOOPN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PGCBCKNNCGH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PGCBCKNNCGH { static constexpr ::std::uintptr_t rva = 0xCE62A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGCBCKNNCGH"; using Fn = Fn_PGCBCKNNCGH; };
    ::System::Void PGCBCKNNCGH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBHGAAKDHKG_PGCBCKNNCGH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBHGAAKDHKG_PGCBCKNNCGH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GFBKDBBJEII = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GFBKDBBJEII { static constexpr ::std::uintptr_t rva = 0xCE62DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFBKDBBJEII"; using Fn = Fn_GFBKDBBJEII; };
    ::System::Void GFBKDBBJEII(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBHGAAKDHKG_GFBKDBBJEII_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBHGAAKDHKG_GFBKDBBJEII_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NFAONNAPFIL = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NFAONNAPFIL { static constexpr ::std::uintptr_t rva = 0xCE62ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFAONNAPFIL"; using Fn = Fn_NFAONNAPFIL; };
    ::System::Void NFAONNAPFIL(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBHGAAKDHKG_NFAONNAPFIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBHGAAKDHKG_NFAONNAPFIL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KFCJIDPGGNJ = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KFCJIDPGGNJ { static constexpr ::std::uintptr_t rva = 0xCE63000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFCJIDPGGNJ"; using Fn = Fn_KFCJIDPGGNJ; };
    ::System::Void KFCJIDPGGNJ(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBHGAAKDHKG_KFCJIDPGGNJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBHGAAKDHKG_KFCJIDPGGNJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OBHGAAKDHKG) == 0x38, "OBHGAAKDHKG size mismatch");
static_assert(offsetof(OBHGAAKDHKG, MHKDOBGEEPG) == 0x18, "OBHGAAKDHKG.MHKDOBGEEPG offset mismatch");
static_assert(offsetof(OBHGAAKDHKG, HPPEGNGGFIL) == 0x20, "OBHGAAKDHKG.HPPEGNGGFIL offset mismatch");
static_assert(offsetof(OBHGAAKDHKG, EGMGFMKIOHL) == 0x28, "OBHGAAKDHKG.EGMGFMKIOHL offset mismatch");
static_assert(offsetof(OBHGAAKDHKG, NJFKHPIHDEF) == 0x30, "OBHGAAKDHKG.NJFKHPIHDEF offset mismatch");
UNITYSDK_DIAG_POP
