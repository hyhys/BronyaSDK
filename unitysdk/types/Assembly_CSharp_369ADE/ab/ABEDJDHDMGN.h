#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cb/CBOAHKAAECG.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define ABEDJDHDMGN_CTOR_OFFSET UNITYSDK_OFFSET(0xBA9E480)
#define ABEDJDHDMGN_HKKFFCBJOKM_OFFSET UNITYSDK_OFFSET(0xBA9E4A0)
#define ABEDJDHDMGN_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xBA9E820)
#define ABEDJDHDMGN_GNEIJDOMJFL_OFFSET UNITYSDK_OFFSET(0xBA9E5B0)
#define ABEDJDHDMGN_HJJEPFOFOKI_OFFSET UNITYSDK_OFFSET(0xBA9EC90)

namespace offsets {
struct ABEDJDHDMGN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79373u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KDNMEPNBGCF = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA9E480u;
    static constexpr ::std::uintptr_t kRva_HKKFFCBJOKM = 0xBA9E4A0u;
    static constexpr int kSlot_HKKFFCBJOKM = 5;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xBA9E820u;
    static constexpr int kSlot_JLANKNHFKCN = 4;
    static constexpr ::std::uintptr_t kRva_GNEIJDOMJFL = 0xBA9E5B0u;
    static constexpr ::std::uintptr_t kRva_HJJEPFOFOKI = 0xBA9EC90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ABEDJDHDMGN_TypeDefinitionIndex = 79373u;
#pragma pack(push, 1)
class ABEDJDHDMGN : public ::CBOAHKAAECG {
public:
    ::RPG::MVector3 KDNMEPNBGCF; // 0x28
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::KGMBGMIGHOE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA9E480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::KGMBGMIGHOE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABEDJDHDMGN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KGMBGMIGHOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABEDJDHDMGN_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HKKFFCBJOKM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HKKFFCBJOKM { static constexpr ::std::uintptr_t rva = 0xBA9E4A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "HKKFFCBJOKM"; using Fn = Fn_HKKFFCBJOKM; };
    ::System::Void HKKFFCBJOKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABEDJDHDMGN_HKKFFCBJOKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABEDJDHDMGN_HKKFFCBJOKM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HKKFFCBJOKM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xBA9E820u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABEDJDHDMGN_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABEDJDHDMGN_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_GNEIJDOMJFL = ::RPG::MVector3 (*)(void*, ::KGMBGMIGHOE*, const ::MethodInfo*);
    struct Hook_GNEIJDOMJFL { static constexpr ::std::uintptr_t rva = 0xBA9E5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNEIJDOMJFL"; using Fn = Fn_GNEIJDOMJFL; };
    ::RPG::MVector3 GNEIJDOMJFL(::KGMBGMIGHOE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABEDJDHDMGN_GNEIJDOMJFL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, ::KGMBGMIGHOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABEDJDHDMGN_GNEIJDOMJFL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HJJEPFOFOKI = ::KHPOKIKCOFO* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HJJEPFOFOKI { static constexpr ::std::uintptr_t rva = 0xBA9EC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJJEPFOFOKI"; using Fn = Fn_HJJEPFOFOKI; };
    ::KHPOKIKCOFO* HJJEPFOFOKI(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABEDJDHDMGN_HJJEPFOFOKI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KHPOKIKCOFO* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABEDJDHDMGN_HJJEPFOFOKI_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ABEDJDHDMGN) == 0x38, "ABEDJDHDMGN size mismatch");
static_assert(offsetof(ABEDJDHDMGN, KDNMEPNBGCF) == 0x28, "ABEDJDHDMGN.KDNMEPNBGCF offset mismatch");
UNITYSDK_DIAG_POP
