#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hd/HDJIGMBHENE.h"

#define LDHHBKNDIIG_CTOR_OFFSET UNITYSDK_OFFSET(0xC6044C0)
#define LDHHBKNDIIG_GBNBNCJNLIM_OFFSET UNITYSDK_OFFSET(0xC6044E0)
#define LDHHBKNDIIG_JLGJOHBDFKO_OFFSET UNITYSDK_OFFSET(0xC604730)
#define LDHHBKNDIIG_IDLEKLJHINH_OFFSET UNITYSDK_OFFSET(0xC604770)
#define LDHHBKNDIIG_DMEMABFLGGI_OFFSET UNITYSDK_OFFSET(0xC6047D0)
#define LDHHBKNDIIG_FFBEGKBEJDK_OFFSET UNITYSDK_OFFSET(0xC604630)

namespace offsets {
struct LDHHBKNDIIG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63731u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BOLLAIOPGKH = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC6044C0u;
    static constexpr ::std::uintptr_t kRva_GBNBNCJNLIM = 0xC6044E0u;
    static constexpr int kSlot_GBNBNCJNLIM = 6;
    static constexpr ::std::uintptr_t kRva_JLGJOHBDFKO = 0xC604730u;
    static constexpr int kSlot_JLGJOHBDFKO = 9;
    static constexpr ::std::uintptr_t kRva_IDLEKLJHINH = 0xC604770u;
    static constexpr int kSlot_IDLEKLJHINH = 10;
    static constexpr ::std::uintptr_t kRva_DMEMABFLGGI = 0xC6047D0u;
    static constexpr ::std::uintptr_t kRva_FFBEGKBEJDK = 0xC604630u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LDHHBKNDIIG_TypeDefinitionIndex = 63731u;
#pragma pack(push, 1)
class LDHHBKNDIIG : public ::HDJIGMBHENE {
public:
    ::RPG::Client::TeamData* BOLLAIOPGKH; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC6044C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDHHBKNDIIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDHHBKNDIIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GBNBNCJNLIM = ::System::Void (*)(void*, ::RPG::Client::IGamePhase*, const ::MethodInfo*);
    struct Hook_GBNBNCJNLIM { static constexpr ::std::uintptr_t rva = 0xC6044E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GBNBNCJNLIM"; using Fn = Fn_GBNBNCJNLIM; };
    ::System::Void GBNBNCJNLIM(::RPG::Client::IGamePhase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDHHBKNDIIG_GBNBNCJNLIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IGamePhase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDHHBKNDIIG_GBNBNCJNLIM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_GBNBNCJNLIM(::RPG::Client::IGamePhase* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_JLGJOHBDFKO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JLGJOHBDFKO { static constexpr ::std::uintptr_t rva = 0xC604730u; static constexpr int slot = 9; static constexpr ::std::string_view name = "JLGJOHBDFKO"; using Fn = Fn_JLGJOHBDFKO; };
    ::System::Boolean JLGJOHBDFKO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDHHBKNDIIG_JLGJOHBDFKO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDHHBKNDIIG_JLGJOHBDFKO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_JLGJOHBDFKO() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_IDLEKLJHINH = ::RPG::Client::TeamData* (*)(void*, const ::MethodInfo*);
    struct Hook_IDLEKLJHINH { static constexpr ::std::uintptr_t rva = 0xC604770u; static constexpr int slot = 10; static constexpr ::std::string_view name = "IDLEKLJHINH"; using Fn = Fn_IDLEKLJHINH; };
    ::RPG::Client::TeamData* IDLEKLJHINH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDHHBKNDIIG_IDLEKLJHINH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TeamData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDHHBKNDIIG_IDLEKLJHINH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TeamData* CallVirtual_IDLEKLJHINH() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TeamData*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_DMEMABFLGGI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DMEMABFLGGI { static constexpr ::std::uintptr_t rva = 0xC6047D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMEMABFLGGI"; using Fn = Fn_DMEMABFLGGI; };
    ::System::Void DMEMABFLGGI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDHHBKNDIIG_DMEMABFLGGI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDHHBKNDIIG_DMEMABFLGGI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FFBEGKBEJDK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FFBEGKBEJDK { static constexpr ::std::uintptr_t rva = 0xC604630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFBEGKBEJDK"; using Fn = Fn_FFBEGKBEJDK; };
    ::System::Void FFBEGKBEJDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDHHBKNDIIG_FFBEGKBEJDK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDHHBKNDIIG_FFBEGKBEJDK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LDHHBKNDIIG) == 0x28, "LDHHBKNDIIG size mismatch");
static_assert(offsetof(LDHHBKNDIIG, BOLLAIOPGKH) == 0x20, "LDHHBKNDIIG.BOLLAIOPGKH offset mismatch");
UNITYSDK_DIAG_POP
