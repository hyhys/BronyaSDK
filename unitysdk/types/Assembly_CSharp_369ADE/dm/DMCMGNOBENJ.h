#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DMCMGNOBENJ_CTOR_OFFSET UNITYSDK_OFFSET(0x116989B0)
#define DMCMGNOBENJ_KDHMAKGDCIL_OFFSET UNITYSDK_OFFSET(0x11698050)
#define DMCMGNOBENJ_DDLCEIHGIHN_OFFSET UNITYSDK_OFFSET(0x116981F0)
#define DMCMGNOBENJ_JMJMDEFNDIA_OFFSET UNITYSDK_OFFSET(0x11698280)
#define DMCMGNOBENJ_KKKPCGHMCAK_OFFSET UNITYSDK_OFFSET(0x116982C0)
#define DMCMGNOBENJ_OCOLPDGEAMD_OFFSET UNITYSDK_OFFSET(0x116983C0)
#define DMCMGNOBENJ_HKEGAOLALGH_OFFSET UNITYSDK_OFFSET(0x11698420)
#define DMCMGNOBENJ_HAKAPFJPKNN_OFFSET UNITYSDK_OFFSET(0x11698460)
#define DMCMGNOBENJ_BAECPKOFOCJ_OFFSET UNITYSDK_OFFSET(0x11698550)
#define DMCMGNOBENJ_HNNDGELHHLE_OFFSET UNITYSDK_OFFSET(0x116985A0)
#define DMCMGNOBENJ_BJNDICMCKIF_OFFSET UNITYSDK_OFFSET(0x11698610)
#define DMCMGNOBENJ_KGDAAAIHHCA_OFFSET UNITYSDK_OFFSET(0x11698860)
#define DMCMGNOBENJ_BFDDGGCBHAI_OFFSET UNITYSDK_OFFSET(0x11698940)

namespace offsets {
struct DMCMGNOBENJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78108u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x116989B0u;
    static constexpr ::std::uintptr_t kRva_KDHMAKGDCIL = 0x11698050u;
    static constexpr int kSlot_KDHMAKGDCIL = 4;
    static constexpr ::std::uintptr_t kRva_DDLCEIHGIHN = 0x116981F0u;
    static constexpr int kSlot_DDLCEIHGIHN = 5;
    static constexpr ::std::uintptr_t kRva_JMJMDEFNDIA = 0x11698280u;
    static constexpr int kSlot_JMJMDEFNDIA = 6;
    static constexpr ::std::uintptr_t kRva_KKKPCGHMCAK = 0x116982C0u;
    static constexpr int kSlot_KKKPCGHMCAK = 7;
    static constexpr ::std::uintptr_t kRva_OCOLPDGEAMD = 0x116983C0u;
    static constexpr int kSlot_OCOLPDGEAMD = 8;
    static constexpr ::std::uintptr_t kRva_HKEGAOLALGH = 0x11698420u;
    static constexpr int kSlot_HKEGAOLALGH = 9;
    static constexpr ::std::uintptr_t kRva_HAKAPFJPKNN = 0x11698460u;
    static constexpr int kSlot_HAKAPFJPKNN = 11;
    static constexpr ::std::uintptr_t kRva_BAECPKOFOCJ = 0x11698550u;
    static constexpr int kSlot_BAECPKOFOCJ = 12;
    static constexpr ::std::uintptr_t kRva_HNNDGELHHLE = 0x116985A0u;
    static constexpr int kSlot_HNNDGELHHLE = 14;
    static constexpr ::std::uintptr_t kRva_BJNDICMCKIF = 0x11698610u;
    static constexpr int kSlot_BJNDICMCKIF = 13;
    static constexpr ::std::uintptr_t kRva_KGDAAAIHHCA = 0x11698860u;
    static constexpr ::std::uintptr_t kRva_BFDDGGCBHAI = 0x11698940u;
    static constexpr int kSlot_BFDDGGCBHAI = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DMCMGNOBENJ_TypeDefinitionIndex = 78108u;
#pragma pack(push, 1)
class DMCMGNOBENJ : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x116989B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMCMGNOBENJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMCMGNOBENJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KDHMAKGDCIL = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_KDHMAKGDCIL { static constexpr ::std::uintptr_t rva = 0x11698050u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KDHMAKGDCIL"; using Fn = Fn_KDHMAKGDCIL; };
    ::System::Void KDHMAKGDCIL(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMCMGNOBENJ_KDHMAKGDCIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMCMGNOBENJ_KDHMAKGDCIL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KDHMAKGDCIL(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_DDLCEIHGIHN = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_DDLCEIHGIHN { static constexpr ::std::uintptr_t rva = 0x116981F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "DDLCEIHGIHN"; using Fn = Fn_DDLCEIHGIHN; };
    ::System::UInt32 DDLCEIHGIHN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMCMGNOBENJ_DDLCEIHGIHN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMCMGNOBENJ_DDLCEIHGIHN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_DDLCEIHGIHN() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_JMJMDEFNDIA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JMJMDEFNDIA { static constexpr ::std::uintptr_t rva = 0x11698280u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JMJMDEFNDIA"; using Fn = Fn_JMJMDEFNDIA; };
    ::System::Boolean JMJMDEFNDIA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMCMGNOBENJ_JMJMDEFNDIA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMCMGNOBENJ_JMJMDEFNDIA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_JMJMDEFNDIA() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_KKKPCGHMCAK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KKKPCGHMCAK { static constexpr ::std::uintptr_t rva = 0x116982C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "KKKPCGHMCAK"; using Fn = Fn_KKKPCGHMCAK; };
    ::System::Void KKKPCGHMCAK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMCMGNOBENJ_KKKPCGHMCAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMCMGNOBENJ_KKKPCGHMCAK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KKKPCGHMCAK() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OCOLPDGEAMD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OCOLPDGEAMD { static constexpr ::std::uintptr_t rva = 0x116983C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OCOLPDGEAMD"; using Fn = Fn_OCOLPDGEAMD; };
    ::System::Void OCOLPDGEAMD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMCMGNOBENJ_OCOLPDGEAMD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMCMGNOBENJ_OCOLPDGEAMD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OCOLPDGEAMD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_HKEGAOLALGH = ::PJLPLELHIHL* (*)(void*, const ::MethodInfo*);
    struct Hook_HKEGAOLALGH { static constexpr ::std::uintptr_t rva = 0x11698420u; static constexpr int slot = 9; static constexpr ::std::string_view name = "HKEGAOLALGH"; using Fn = Fn_HKEGAOLALGH; };
    ::PJLPLELHIHL* HKEGAOLALGH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMCMGNOBENJ_HKEGAOLALGH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PJLPLELHIHL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMCMGNOBENJ_HKEGAOLALGH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::PJLPLELHIHL* CallVirtual_HKEGAOLALGH() {
        return ::unitysdk::invoke_virtual<::PJLPLELHIHL*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_HAKAPFJPKNN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HAKAPFJPKNN { static constexpr ::std::uintptr_t rva = 0x11698460u; static constexpr int slot = 11; static constexpr ::std::string_view name = "HAKAPFJPKNN"; using Fn = Fn_HAKAPFJPKNN; };
    ::System::Boolean HAKAPFJPKNN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMCMGNOBENJ_HAKAPFJPKNN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMCMGNOBENJ_HAKAPFJPKNN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_HAKAPFJPKNN() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_BAECPKOFOCJ = ::System::Boolean (*)(void*, ::FJPMJPEKLJL, const ::MethodInfo*);
    struct Hook_BAECPKOFOCJ { static constexpr ::std::uintptr_t rva = 0x11698550u; static constexpr int slot = 12; static constexpr ::std::string_view name = "BAECPKOFOCJ"; using Fn = Fn_BAECPKOFOCJ; };
    ::System::Boolean BAECPKOFOCJ(::FJPMJPEKLJL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMCMGNOBENJ_BAECPKOFOCJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FJPMJPEKLJL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMCMGNOBENJ_BAECPKOFOCJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_BAECPKOFOCJ(::FJPMJPEKLJL a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_HNNDGELHHLE = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_HNNDGELHHLE { static constexpr ::std::uintptr_t rva = 0x116985A0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "HNNDGELHHLE"; using Fn = Fn_HNNDGELHHLE; };
    ::System::String* HNNDGELHHLE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMCMGNOBENJ_HNNDGELHHLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMCMGNOBENJ_HNNDGELHHLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_HNNDGELHHLE() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_BJNDICMCKIF = ::System::Boolean (*)(void*, ::RPG::Client::ChatMessageData*, const ::MethodInfo*);
    struct Hook_BJNDICMCKIF { static constexpr ::std::uintptr_t rva = 0x11698610u; static constexpr int slot = 13; static constexpr ::std::string_view name = "BJNDICMCKIF"; using Fn = Fn_BJNDICMCKIF; };
    ::System::Boolean BJNDICMCKIF(::RPG::Client::ChatMessageData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMCMGNOBENJ_BJNDICMCKIF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ChatMessageData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMCMGNOBENJ_BJNDICMCKIF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_BJNDICMCKIF(::RPG::Client::ChatMessageData* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_KGDAAAIHHCA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KGDAAAIHHCA { static constexpr ::std::uintptr_t rva = 0x11698860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGDAAAIHHCA"; using Fn = Fn_KGDAAAIHHCA; };
    ::System::Boolean KGDAAAIHHCA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMCMGNOBENJ_KGDAAAIHHCA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMCMGNOBENJ_KGDAAAIHHCA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BFDDGGCBHAI = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_BFDDGGCBHAI { static constexpr ::std::uintptr_t rva = 0x11698940u; static constexpr int slot = 10; static constexpr ::std::string_view name = "BFDDGGCBHAI"; using Fn = Fn_BFDDGGCBHAI; };
    ::System::String* BFDDGGCBHAI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMCMGNOBENJ_BFDDGGCBHAI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMCMGNOBENJ_BFDDGGCBHAI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_BFDDGGCBHAI() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DMCMGNOBENJ) == 0x10, "DMCMGNOBENJ size mismatch");
UNITYSDK_DIAG_POP
