#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameComponentBase.h"

#define NAKCADNKBCK_CTOR_OFFSET UNITYSDK_OFFSET(0xCAC6870)
#define NAKCADNKBCK_CCTOR_OFFSET UNITYSDK_OFFSET(0xCAC68D0)
#define NAKCADNKBCK_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCAC5750)
#define NAKCADNKBCK_LMCEDCHJKFF_OFFSET UNITYSDK_OFFSET(0xCAC5980)
#define NAKCADNKBCK_TICK_OFFSET UNITYSDK_OFFSET(0xCAC5D10)
#define NAKCADNKBCK_ONMODELROOTLOADED_OFFSET UNITYSDK_OFFSET(0xCAC6390)
#define NAKCADNKBCK_ONMODELROOTUNLOADED_OFFSET UNITYSDK_OFFSET(0xCAC6410)
#define NAKCADNKBCK_MHDKOFPMMDG_OFFSET UNITYSDK_OFFSET(0xCAC6490)
#define NAKCADNKBCK_IELJMHMECCD_OFFSET UNITYSDK_OFFSET(0xCAC6570)
#define NAKCADNKBCK_JAIFCJGJBKI_OFFSET UNITYSDK_OFFSET(0xCAC6770)
#define NAKCADNKBCK_JKIMLJLLOBB_OFFSET UNITYSDK_OFFSET(0xCAC6810)
#define NAKCADNKBCK_CPPJGFNMBAA_OFFSET UNITYSDK_OFFSET(0xCAC6850)
#define NAKCADNKBCK_HJMPEMFELKP_OFFSET UNITYSDK_OFFSET(0xCAC6860)

namespace offsets {
struct NAKCADNKBCK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54315u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NELGDHJKAJJ = 0x18u;
    static constexpr ::std::size_t kField_EEBOFPKIONO = 0x20u;
    static constexpr ::std::size_t kField_OEOLAEIKMAB = 0x28u;
    static constexpr ::std::size_t kField_NILDKJKBHHG = 0x30u;
    static constexpr ::std::size_t kField_LLEEKMAIHFO = 0x38u;
    static constexpr ::std::size_t kField_HDJOGGDMCIO = 0x40u;
    static constexpr ::std::size_t kField_HNALEMBOBFE = 0x41u;
    static constexpr ::std::size_t kField_IKBKEOELBBN = 0x42u;
    static constexpr ::std::uint32_t kStatic_COOOECFEKHA = 0x7010u;
    static constexpr ::std::uint32_t kStatic_FFLMKKEKAOI = 0x7014u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCAC6870u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCAC68D0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCAC5750u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_LMCEDCHJKFF = 0xCAC5980u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xCAC5D10u;
    static constexpr int kSlot_Tick = 6;
    static constexpr ::std::uintptr_t kRva_OnModelRootLoaded = 0xCAC6390u;
    static constexpr int kSlot_OnModelRootLoaded = 10;
    static constexpr ::std::uintptr_t kRva_OnModelRootUnloaded = 0xCAC6410u;
    static constexpr int kSlot_OnModelRootUnloaded = 11;
    static constexpr ::std::uintptr_t kRva_MHDKOFPMMDG = 0xCAC6490u;
    static constexpr ::std::uintptr_t kRva_IELJMHMECCD = 0xCAC6570u;
    static constexpr ::std::uintptr_t kRva_JAIFCJGJBKI = 0xCAC6770u;
    static constexpr ::std::uintptr_t kRva_JKIMLJLLOBB = 0xCAC6810u;
    static constexpr ::std::uintptr_t kRva_CPPJGFNMBAA = 0xCAC6850u;
    static constexpr ::std::uintptr_t kRva_HJMPEMFELKP = 0xCAC6860u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NAKCADNKBCK_TypeDefinitionIndex = 54315u;
#pragma pack(push, 1)
class NAKCADNKBCK : public ::RPG::GameCore::GameComponentBase {
public:
    ::RPG::GameCore::TransformComponent* NELGDHJKAJJ; // 0x18
    ::Il2CppList<::LOHGLCEJONG*>* EEBOFPKIONO; // 0x20
    ::LOHGLCEJONG* OEOLAEIKMAB; // 0x28
    ::BACCOPOCMPC* NILDKJKBHHG; // 0x30
    ::Il2CppList<::KIBHANONAPI*>* LLEEKMAIHFO; // 0x38
    ::System::Boolean HDJOGGDMCIO; // 0x40
    ::System::Boolean HNALEMBOBFE; // 0x41
    ::System::Boolean IKBKEOELBBN; // 0x42
    ::std::uint8_t _tail_pad_0x43[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Single* StaticGet_COOOECFEKHA() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(NAKCADNKBCK_TypeDefinitionIndex, 0x7010u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_FFLMKKEKAOI() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(NAKCADNKBCK_TypeDefinitionIndex, 0x7014u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCAC6870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAKCADNKBCK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAKCADNKBCK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCAC68D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAKCADNKBCK_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAKCADNKBCK_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCAC5750u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAKCADNKBCK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAKCADNKBCK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_LMCEDCHJKFF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LMCEDCHJKFF { static constexpr ::std::uintptr_t rva = 0xCAC5980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMCEDCHJKFF"; using Fn = Fn_LMCEDCHJKFF; };
    ::System::Void LMCEDCHJKFF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAKCADNKBCK_LMCEDCHJKFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAKCADNKBCK_LMCEDCHJKFF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xCAC5D10u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAKCADNKBCK_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAKCADNKBCK_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_OnModelRootLoaded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnModelRootLoaded { static constexpr ::std::uintptr_t rva = 0xCAC6390u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OnModelRootLoaded"; using Fn = Fn_OnModelRootLoaded; };
    ::System::Void OnModelRootLoaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAKCADNKBCK_ONMODELROOTLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAKCADNKBCK_ONMODELROOTLOADED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnModelRootLoaded() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OnModelRootUnloaded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnModelRootUnloaded { static constexpr ::std::uintptr_t rva = 0xCAC6410u; static constexpr int slot = 11; static constexpr ::std::string_view name = "OnModelRootUnloaded"; using Fn = Fn_OnModelRootUnloaded; };
    ::System::Void OnModelRootUnloaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAKCADNKBCK_ONMODELROOTUNLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAKCADNKBCK_ONMODELROOTUNLOADED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnModelRootUnloaded() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_MHDKOFPMMDG = ::System::Void (*)(void*, ::KIBHANONAPI*, const ::MethodInfo*);
    struct Hook_MHDKOFPMMDG { static constexpr ::std::uintptr_t rva = 0xCAC6490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHDKOFPMMDG"; using Fn = Fn_MHDKOFPMMDG; };
    ::System::Void MHDKOFPMMDG(::KIBHANONAPI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAKCADNKBCK_MHDKOFPMMDG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KIBHANONAPI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAKCADNKBCK_MHDKOFPMMDG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IELJMHMECCD = ::System::Boolean (*)(void*, ::KIBHANONAPI*, const ::MethodInfo*);
    struct Hook_IELJMHMECCD { static constexpr ::std::uintptr_t rva = 0xCAC6570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IELJMHMECCD"; using Fn = Fn_IELJMHMECCD; };
    ::System::Boolean IELJMHMECCD(::KIBHANONAPI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAKCADNKBCK_IELJMHMECCD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::KIBHANONAPI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAKCADNKBCK_IELJMHMECCD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JAIFCJGJBKI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JAIFCJGJBKI { static constexpr ::std::uintptr_t rva = 0xCAC6770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JAIFCJGJBKI"; using Fn = Fn_JAIFCJGJBKI; };
    ::System::Void JAIFCJGJBKI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAKCADNKBCK_JAIFCJGJBKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAKCADNKBCK_JAIFCJGJBKI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JKIMLJLLOBB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JKIMLJLLOBB { static constexpr ::std::uintptr_t rva = 0xCAC6810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKIMLJLLOBB"; using Fn = Fn_JKIMLJLLOBB; };
    ::System::Void JKIMLJLLOBB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAKCADNKBCK_JKIMLJLLOBB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAKCADNKBCK_JKIMLJLLOBB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CPPJGFNMBAA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CPPJGFNMBAA { static constexpr ::std::uintptr_t rva = 0xCAC6850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPPJGFNMBAA"; using Fn = Fn_CPPJGFNMBAA; };
    ::System::Boolean CPPJGFNMBAA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAKCADNKBCK_CPPJGFNMBAA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAKCADNKBCK_CPPJGFNMBAA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HJMPEMFELKP = ::LOHGLCEJONG* (*)(void*, const ::MethodInfo*);
    struct Hook_HJMPEMFELKP { static constexpr ::std::uintptr_t rva = 0xCAC6860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJMPEMFELKP"; using Fn = Fn_HJMPEMFELKP; };
    ::LOHGLCEJONG* HJMPEMFELKP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAKCADNKBCK_HJMPEMFELKP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LOHGLCEJONG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAKCADNKBCK_HJMPEMFELKP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NAKCADNKBCK) == 0x48, "NAKCADNKBCK size mismatch");
static_assert(offsetof(NAKCADNKBCK, NELGDHJKAJJ) == 0x18, "NAKCADNKBCK.NELGDHJKAJJ offset mismatch");
static_assert(offsetof(NAKCADNKBCK, EEBOFPKIONO) == 0x20, "NAKCADNKBCK.EEBOFPKIONO offset mismatch");
static_assert(offsetof(NAKCADNKBCK, OEOLAEIKMAB) == 0x28, "NAKCADNKBCK.OEOLAEIKMAB offset mismatch");
static_assert(offsetof(NAKCADNKBCK, NILDKJKBHHG) == 0x30, "NAKCADNKBCK.NILDKJKBHHG offset mismatch");
static_assert(offsetof(NAKCADNKBCK, LLEEKMAIHFO) == 0x38, "NAKCADNKBCK.LLEEKMAIHFO offset mismatch");
static_assert(offsetof(NAKCADNKBCK, HDJOGGDMCIO) == 0x40, "NAKCADNKBCK.HDJOGGDMCIO offset mismatch");
static_assert(offsetof(NAKCADNKBCK, HNALEMBOBFE) == 0x41, "NAKCADNKBCK.HNALEMBOBFE offset mismatch");
static_assert(offsetof(NAKCADNKBCK, IKBKEOELBBN) == 0x42, "NAKCADNKBCK.IKBKEOELBBN offset mismatch");
UNITYSDK_DIAG_POP
