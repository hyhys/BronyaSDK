#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hd/HDJIGMBHENE.h"

#define NGJHKDALOOA_CTOR_OFFSET UNITYSDK_OFFSET(0xCC2EB60)
#define NGJHKDALOOA_GBNBNCJNLIM_OFFSET UNITYSDK_OFFSET(0xCC2EB80)
#define NGJHKDALOOA_BBMMBLEKPAN_OFFSET UNITYSDK_OFFSET(0xCC2EDD0)
#define NGJHKDALOOA_HNIHDGBGBPH_OFFSET UNITYSDK_OFFSET(0xCC2EED0)
#define NGJHKDALOOA_JLGJOHBDFKO_OFFSET UNITYSDK_OFFSET(0xCC2EF10)
#define NGJHKDALOOA_IDLEKLJHINH_OFFSET UNITYSDK_OFFSET(0xCC2EF50)
#define NGJHKDALOOA_INAKJOJAFJP_OFFSET UNITYSDK_OFFSET(0xCC2EFB0)
#define NGJHKDALOOA_FFBEGKBEJDK_OFFSET UNITYSDK_OFFSET(0xCC2ECD0)

namespace offsets {
struct NGJHKDALOOA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63719u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MDKAJPJNKJE = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCC2EB60u;
    static constexpr ::std::uintptr_t kRva_GBNBNCJNLIM = 0xCC2EB80u;
    static constexpr int kSlot_GBNBNCJNLIM = 6;
    static constexpr ::std::uintptr_t kRva_BBMMBLEKPAN = 0xCC2EDD0u;
    static constexpr ::std::uintptr_t kRva_HNIHDGBGBPH = 0xCC2EED0u;
    static constexpr ::std::uintptr_t kRva_JLGJOHBDFKO = 0xCC2EF10u;
    static constexpr int kSlot_JLGJOHBDFKO = 9;
    static constexpr ::std::uintptr_t kRva_IDLEKLJHINH = 0xCC2EF50u;
    static constexpr int kSlot_IDLEKLJHINH = 10;
    static constexpr ::std::uintptr_t kRva_INAKJOJAFJP = 0xCC2EFB0u;
    static constexpr ::std::uintptr_t kRva_FFBEGKBEJDK = 0xCC2ECD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NGJHKDALOOA_TypeDefinitionIndex = 63719u;
#pragma pack(push, 1)
class NGJHKDALOOA : public ::HDJIGMBHENE {
public:
    ::RPG::Client::TeamData* MDKAJPJNKJE; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCC2EB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGJHKDALOOA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGJHKDALOOA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GBNBNCJNLIM = ::System::Void (*)(void*, ::RPG::Client::IGamePhase*, const ::MethodInfo*);
    struct Hook_GBNBNCJNLIM { static constexpr ::std::uintptr_t rva = 0xCC2EB80u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GBNBNCJNLIM"; using Fn = Fn_GBNBNCJNLIM; };
    ::System::Void GBNBNCJNLIM(::RPG::Client::IGamePhase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGJHKDALOOA_GBNBNCJNLIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IGamePhase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGJHKDALOOA_GBNBNCJNLIM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_GBNBNCJNLIM(::RPG::Client::IGamePhase* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_BBMMBLEKPAN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BBMMBLEKPAN { static constexpr ::std::uintptr_t rva = 0xCC2EDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBMMBLEKPAN"; using Fn = Fn_BBMMBLEKPAN; };
    ::System::Void BBMMBLEKPAN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGJHKDALOOA_BBMMBLEKPAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGJHKDALOOA_BBMMBLEKPAN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HNIHDGBGBPH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HNIHDGBGBPH { static constexpr ::std::uintptr_t rva = 0xCC2EED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNIHDGBGBPH"; using Fn = Fn_HNIHDGBGBPH; };
    ::System::Void HNIHDGBGBPH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGJHKDALOOA_HNIHDGBGBPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGJHKDALOOA_HNIHDGBGBPH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JLGJOHBDFKO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JLGJOHBDFKO { static constexpr ::std::uintptr_t rva = 0xCC2EF10u; static constexpr int slot = 9; static constexpr ::std::string_view name = "JLGJOHBDFKO"; using Fn = Fn_JLGJOHBDFKO; };
    ::System::Boolean JLGJOHBDFKO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGJHKDALOOA_JLGJOHBDFKO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGJHKDALOOA_JLGJOHBDFKO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_JLGJOHBDFKO() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_IDLEKLJHINH = ::RPG::Client::TeamData* (*)(void*, const ::MethodInfo*);
    struct Hook_IDLEKLJHINH { static constexpr ::std::uintptr_t rva = 0xCC2EF50u; static constexpr int slot = 10; static constexpr ::std::string_view name = "IDLEKLJHINH"; using Fn = Fn_IDLEKLJHINH; };
    ::RPG::Client::TeamData* IDLEKLJHINH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGJHKDALOOA_IDLEKLJHINH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TeamData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGJHKDALOOA_IDLEKLJHINH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TeamData* CallVirtual_IDLEKLJHINH() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TeamData*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_INAKJOJAFJP = ::RPG::Client::TeamData* (*)(void*, const ::MethodInfo*);
    struct Hook_INAKJOJAFJP { static constexpr ::std::uintptr_t rva = 0xCC2EFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INAKJOJAFJP"; using Fn = Fn_INAKJOJAFJP; };
    ::RPG::Client::TeamData* INAKJOJAFJP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGJHKDALOOA_INAKJOJAFJP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TeamData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGJHKDALOOA_INAKJOJAFJP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FFBEGKBEJDK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FFBEGKBEJDK { static constexpr ::std::uintptr_t rva = 0xCC2ECD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFBEGKBEJDK"; using Fn = Fn_FFBEGKBEJDK; };
    ::System::Void FFBEGKBEJDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGJHKDALOOA_FFBEGKBEJDK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGJHKDALOOA_FFBEGKBEJDK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NGJHKDALOOA) == 0x28, "NGJHKDALOOA size mismatch");
static_assert(offsetof(NGJHKDALOOA, MDKAJPJNKJE) == 0x20, "NGJHKDALOOA.MDKAJPJNKJE offset mismatch");
UNITYSDK_DIAG_POP
