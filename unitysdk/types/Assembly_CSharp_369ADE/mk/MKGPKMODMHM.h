#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pl/PlayVideoQTEStageState.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pl/PlayVideoQTEVideoPrepareState.h"

#define MKGPKMODMHM_CTOR_OFFSET UNITYSDK_OFFSET(0xC9E28D0)
#define MKGPKMODMHM_JIGJDOFEJMI_OFFSET UNITYSDK_OFFSET(0xC9E28E0)
#define MKGPKMODMHM_KIGBILLGNOH_OFFSET UNITYSDK_OFFSET(0xC9E2B50)
#define MKGPKMODMHM_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xC9E2D00)
#define MKGPKMODMHM_HFKFNFKIEON_OFFSET UNITYSDK_OFFSET(0xC9E2E30)
#define MKGPKMODMHM_IMKMHOFCOEM_OFFSET UNITYSDK_OFFSET(0xC9E2E80)
#define MKGPKMODMHM_EECNDHCCPGM_OFFSET UNITYSDK_OFFSET(0xC9E2ED0)
#define MKGPKMODMHM_MKCCAINALDI_OFFSET UNITYSDK_OFFSET(0xC9E2940)
#define MKGPKMODMHM_HDGLCGKDAOK_OFFSET UNITYSDK_OFFSET(0xC9E2FB0)
#define MKGPKMODMHM_OOLJPIMGOBM_OFFSET UNITYSDK_OFFSET(0xC9E30D0)
#define MKGPKMODMHM_JJODCOEMFJJ_OFFSET UNITYSDK_OFFSET(0xC9E3180)

namespace offsets {
struct MKGPKMODMHM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76188u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x10u;
    static constexpr ::std::size_t kField_CJGFFOILGPG = 0x18u;
    static constexpr ::std::size_t kField_DLNIGFGLPLJ = 0x1Cu;
    static constexpr ::std::size_t kField_EGBAEOKAAOE = 0x20u;
    static constexpr ::std::size_t kField_FFPEAEOANBB = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9E28D0u;
    static constexpr ::std::uintptr_t kRva_JIGJDOFEJMI = 0xC9E28E0u;
    static constexpr int kSlot_JIGJDOFEJMI = 4;
    static constexpr ::std::uintptr_t kRva_KIGBILLGNOH = 0xC9E2B50u;
    static constexpr int kSlot_KIGBILLGNOH = 5;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xC9E2D00u;
    static constexpr int kSlot_JLANKNHFKCN = 6;
    static constexpr ::std::uintptr_t kRva_HFKFNFKIEON = 0xC9E2E30u;
    static constexpr int kSlot_HFKFNFKIEON = 7;
    static constexpr ::std::uintptr_t kRva_IMKMHOFCOEM = 0xC9E2E80u;
    static constexpr int kSlot_IMKMHOFCOEM = 8;
    static constexpr ::std::uintptr_t kRva_EECNDHCCPGM = 0xC9E2ED0u;
    static constexpr int kSlot_EECNDHCCPGM = 9;
    static constexpr ::std::uintptr_t kRva_MKCCAINALDI = 0xC9E2940u;
    static constexpr ::std::uintptr_t kRva_HDGLCGKDAOK = 0xC9E2FB0u;
    static constexpr ::std::uintptr_t kRva_OOLJPIMGOBM = 0xC9E30D0u;
    static constexpr ::std::uintptr_t kRva_JJODCOEMFJJ = 0xC9E3180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MKGPKMODMHM_TypeDefinitionIndex = 76188u;
#pragma pack(push, 1)
class MKGPKMODMHM : public ::Il2CppObject {
public:
    ::AGOAPPMIPPG* EEFMDEHLLFI; // 0x10
    ::System::UInt32 CJGFFOILGPG; // 0x18
    ::RPG::Client::PlayVideoQTEStageState DLNIGFGLPLJ; // 0x1C
    ::RPG::Client::PlayVideoQTEVideoPrepareState EGBAEOKAAOE; // 0x20
    ::System::Single FFPEAEOANBB; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::AGOAPPMIPPG*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9E28D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::AGOAPPMIPPG* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKGPKMODMHM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AGOAPPMIPPG*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKGPKMODMHM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JIGJDOFEJMI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JIGJDOFEJMI { static constexpr ::std::uintptr_t rva = 0xC9E28E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JIGJDOFEJMI"; using Fn = Fn_JIGJDOFEJMI; };
    ::System::Void JIGJDOFEJMI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKGPKMODMHM_JIGJDOFEJMI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKGPKMODMHM_JIGJDOFEJMI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JIGJDOFEJMI() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KIGBILLGNOH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KIGBILLGNOH { static constexpr ::std::uintptr_t rva = 0xC9E2B50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KIGBILLGNOH"; using Fn = Fn_KIGBILLGNOH; };
    ::System::Void KIGBILLGNOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKGPKMODMHM_KIGBILLGNOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKGPKMODMHM_KIGBILLGNOH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KIGBILLGNOH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xC9E2D00u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKGPKMODMHM_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKGPKMODMHM_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_HFKFNFKIEON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HFKFNFKIEON { static constexpr ::std::uintptr_t rva = 0xC9E2E30u; static constexpr int slot = 7; static constexpr ::std::string_view name = "HFKFNFKIEON"; using Fn = Fn_HFKFNFKIEON; };
    ::System::Void HFKFNFKIEON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKGPKMODMHM_HFKFNFKIEON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKGPKMODMHM_HFKFNFKIEON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HFKFNFKIEON() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_IMKMHOFCOEM = ::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IMKMHOFCOEM { static constexpr ::std::uintptr_t rva = 0xC9E2E80u; static constexpr int slot = 8; static constexpr ::std::string_view name = "IMKMHOFCOEM"; using Fn = Fn_IMKMHOFCOEM; };
    ::System::Boolean IMKMHOFCOEM(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKGPKMODMHM_IMKMHOFCOEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKGPKMODMHM_IMKMHOFCOEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IMKMHOFCOEM(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_EECNDHCCPGM = ::System::Boolean (*)(void*, ::System::Single*, const ::MethodInfo*);
    struct Hook_EECNDHCCPGM { static constexpr ::std::uintptr_t rva = 0xC9E2ED0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "EECNDHCCPGM"; using Fn = Fn_EECNDHCCPGM; };
    ::System::Boolean EECNDHCCPGM(::System::Single* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKGPKMODMHM_EECNDHCCPGM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKGPKMODMHM_EECNDHCCPGM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_EECNDHCCPGM(::System::Single* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_MKCCAINALDI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MKCCAINALDI { static constexpr ::std::uintptr_t rva = 0xC9E2940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MKCCAINALDI"; using Fn = Fn_MKCCAINALDI; };
    ::System::Void MKCCAINALDI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKGPKMODMHM_MKCCAINALDI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKGPKMODMHM_MKCCAINALDI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HDGLCGKDAOK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HDGLCGKDAOK { static constexpr ::std::uintptr_t rva = 0xC9E2FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDGLCGKDAOK"; using Fn = Fn_HDGLCGKDAOK; };
    ::System::Void HDGLCGKDAOK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKGPKMODMHM_HDGLCGKDAOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKGPKMODMHM_HDGLCGKDAOK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OOLJPIMGOBM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OOLJPIMGOBM { static constexpr ::std::uintptr_t rva = 0xC9E30D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOLJPIMGOBM"; using Fn = Fn_OOLJPIMGOBM; };
    ::System::Void OOLJPIMGOBM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKGPKMODMHM_OOLJPIMGOBM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKGPKMODMHM_OOLJPIMGOBM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JJODCOEMFJJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JJODCOEMFJJ { static constexpr ::std::uintptr_t rva = 0xC9E3180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJODCOEMFJJ"; using Fn = Fn_JJODCOEMFJJ; };
    ::System::Void JJODCOEMFJJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKGPKMODMHM_JJODCOEMFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKGPKMODMHM_JJODCOEMFJJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MKGPKMODMHM) == 0x28, "MKGPKMODMHM size mismatch");
static_assert(offsetof(MKGPKMODMHM, EEFMDEHLLFI) == 0x10, "MKGPKMODMHM.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(MKGPKMODMHM, CJGFFOILGPG) == 0x18, "MKGPKMODMHM.CJGFFOILGPG offset mismatch");
static_assert(offsetof(MKGPKMODMHM, DLNIGFGLPLJ) == 0x1C, "MKGPKMODMHM.DLNIGFGLPLJ offset mismatch");
static_assert(offsetof(MKGPKMODMHM, EGBAEOKAAOE) == 0x20, "MKGPKMODMHM.EGBAEOKAAOE offset mismatch");
static_assert(offsetof(MKGPKMODMHM, FFPEAEOANBB) == 0x24, "MKGPKMODMHM.FFPEAEOANBB offset mismatch");
UNITYSDK_DIAG_POP
