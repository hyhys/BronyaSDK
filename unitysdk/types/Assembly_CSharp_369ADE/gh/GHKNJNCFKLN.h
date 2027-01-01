#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cb/CBOAHKAAECG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gh/GHKNJNCFKLN__TeleportState.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define GHKNJNCFKLN_CTOR_OFFSET UNITYSDK_OFFSET(0x174B6C40)
#define GHKNJNCFKLN_HKKFFCBJOKM_OFFSET UNITYSDK_OFFSET(0x174B6C50)
#define GHKNJNCFKLN_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x174B6CC0)
#define GHKNJNCFKLN_JICODPDLIGK_OFFSET UNITYSDK_OFFSET(0x174B6D70)
#define GHKNJNCFKLN_JHOFCONKMDJ_OFFSET UNITYSDK_OFFSET(0x174B6F20)
#define GHKNJNCFKLN_GNEIJDOMJFL_OFFSET UNITYSDK_OFFSET(0x174B73F0)
#define GHKNJNCFKLN_HJJEPFOFOKI_OFFSET UNITYSDK_OFFSET(0x174B7660)
#define GHKNJNCFKLN_GOEGDCEPDJJ_OFFSET UNITYSDK_OFFSET(0x174B7130)

namespace offsets {
struct GHKNJNCFKLN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79371u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LLBADFLDEIA = 0x28u;
    static constexpr ::std::size_t kField_LLNIGIGFCEA = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174B6C40u;
    static constexpr ::std::uintptr_t kRva_HKKFFCBJOKM = 0x174B6C50u;
    static constexpr int kSlot_HKKFFCBJOKM = 5;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x174B6CC0u;
    static constexpr int kSlot_JLANKNHFKCN = 4;
    static constexpr ::std::uintptr_t kRva_JICODPDLIGK = 0x174B6D70u;
    static constexpr ::std::uintptr_t kRva_JHOFCONKMDJ = 0x174B6F20u;
    static constexpr ::std::uintptr_t kRva_GNEIJDOMJFL = 0x174B73F0u;
    static constexpr ::std::uintptr_t kRva_HJJEPFOFOKI = 0x174B7660u;
    static constexpr ::std::uintptr_t kRva_GOEGDCEPDJJ = 0x174B7130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GHKNJNCFKLN_TypeDefinitionIndex = 79371u;
#pragma pack(push, 1)
class GHKNJNCFKLN : public ::CBOAHKAAECG {
public:
    using TeleportState = ::GHKNJNCFKLN__TeleportState;
    ::GHKNJNCFKLN__TeleportState LLBADFLDEIA; // 0x28
    ::System::Single LLNIGIGFCEA; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::KGMBGMIGHOE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174B6C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::KGMBGMIGHOE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHKNJNCFKLN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KGMBGMIGHOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHKNJNCFKLN_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HKKFFCBJOKM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HKKFFCBJOKM { static constexpr ::std::uintptr_t rva = 0x174B6C50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "HKKFFCBJOKM"; using Fn = Fn_HKKFFCBJOKM; };
    ::System::Void HKKFFCBJOKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHKNJNCFKLN_HKKFFCBJOKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHKNJNCFKLN_HKKFFCBJOKM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HKKFFCBJOKM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x174B6CC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHKNJNCFKLN_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHKNJNCFKLN_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_JICODPDLIGK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JICODPDLIGK { static constexpr ::std::uintptr_t rva = 0x174B6D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JICODPDLIGK"; using Fn = Fn_JICODPDLIGK; };
    ::System::Void JICODPDLIGK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHKNJNCFKLN_JICODPDLIGK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHKNJNCFKLN_JICODPDLIGK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JHOFCONKMDJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JHOFCONKMDJ { static constexpr ::std::uintptr_t rva = 0x174B6F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHOFCONKMDJ"; using Fn = Fn_JHOFCONKMDJ; };
    ::System::Void JHOFCONKMDJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHKNJNCFKLN_JHOFCONKMDJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHKNJNCFKLN_JHOFCONKMDJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GNEIJDOMJFL = ::RPG::MVector3 (*)(void*, ::KGMBGMIGHOE*, const ::MethodInfo*);
    struct Hook_GNEIJDOMJFL { static constexpr ::std::uintptr_t rva = 0x174B73F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNEIJDOMJFL"; using Fn = Fn_GNEIJDOMJFL; };
    ::RPG::MVector3 GNEIJDOMJFL(::KGMBGMIGHOE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHKNJNCFKLN_GNEIJDOMJFL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, ::KGMBGMIGHOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHKNJNCFKLN_GNEIJDOMJFL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HJJEPFOFOKI = ::KHPOKIKCOFO* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HJJEPFOFOKI { static constexpr ::std::uintptr_t rva = 0x174B7660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJJEPFOFOKI"; using Fn = Fn_HJJEPFOFOKI; };
    ::KHPOKIKCOFO* HJJEPFOFOKI(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHKNJNCFKLN_HJJEPFOFOKI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KHPOKIKCOFO* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHKNJNCFKLN_HJJEPFOFOKI_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GOEGDCEPDJJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GOEGDCEPDJJ { static constexpr ::std::uintptr_t rva = 0x174B7130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOEGDCEPDJJ"; using Fn = Fn_GOEGDCEPDJJ; };
    ::System::Void GOEGDCEPDJJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHKNJNCFKLN_GOEGDCEPDJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHKNJNCFKLN_GOEGDCEPDJJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GHKNJNCFKLN) == 0x30, "GHKNJNCFKLN size mismatch");
static_assert(offsetof(GHKNJNCFKLN, LLBADFLDEIA) == 0x28, "GHKNJNCFKLN.LLBADFLDEIA offset mismatch");
static_assert(offsetof(GHKNJNCFKLN, LLNIGIGFCEA) == 0x2C, "GHKNJNCFKLN.LLNIGIGFCEA offset mismatch");
UNITYSDK_DIAG_POP
