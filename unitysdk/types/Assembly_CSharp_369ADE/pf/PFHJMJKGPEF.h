#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hd/HDJIGMBHENE.h"

#define PFHJMJKGPEF_CTOR_OFFSET UNITYSDK_OFFSET(0xD342B00)
#define PFHJMJKGPEF_GBNBNCJNLIM_OFFSET UNITYSDK_OFFSET(0xD342B20)
#define PFHJMJKGPEF_EFIJDBHPINI_OFFSET UNITYSDK_OFFSET(0xD342E10)
#define PFHJMJKGPEF_JLGJOHBDFKO_OFFSET UNITYSDK_OFFSET(0xD342F90)
#define PFHJMJKGPEF_IDLEKLJHINH_OFFSET UNITYSDK_OFFSET(0xD342FD0)
#define PFHJMJKGPEF_NIOKDMPAPBB_OFFSET UNITYSDK_OFFSET(0xD343230)
#define PFHJMJKGPEF_LAEOFNFABDP_OFFSET UNITYSDK_OFFSET(0xD343570)
#define PFHJMJKGPEF_INAKJOJAFJP_OFFSET UNITYSDK_OFFSET(0xD343030)
#define PFHJMJKGPEF_FFBEGKBEJDK_OFFSET UNITYSDK_OFFSET(0xD342D10)
#define PFHJMJKGPEF_EPDLJLDMAOJ_OFFSET UNITYSDK_OFFSET(0xD343510)

namespace offsets {
struct PFHJMJKGPEF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63720u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MDKAJPJNKJE = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD342B00u;
    static constexpr ::std::uintptr_t kRva_GBNBNCJNLIM = 0xD342B20u;
    static constexpr int kSlot_GBNBNCJNLIM = 6;
    static constexpr ::std::uintptr_t kRva_EFIJDBHPINI = 0xD342E10u;
    static constexpr int kSlot_EFIJDBHPINI = 7;
    static constexpr ::std::uintptr_t kRva_JLGJOHBDFKO = 0xD342F90u;
    static constexpr int kSlot_JLGJOHBDFKO = 9;
    static constexpr ::std::uintptr_t kRva_IDLEKLJHINH = 0xD342FD0u;
    static constexpr int kSlot_IDLEKLJHINH = 10;
    static constexpr ::std::uintptr_t kRva_NIOKDMPAPBB = 0xD343230u;
    static constexpr int kSlot_NIOKDMPAPBB = 16;
    static constexpr ::std::uintptr_t kRva_LAEOFNFABDP = 0xD343570u;
    static constexpr ::std::uintptr_t kRva_INAKJOJAFJP = 0xD343030u;
    static constexpr ::std::uintptr_t kRva_FFBEGKBEJDK = 0xD342D10u;
    static constexpr ::std::uintptr_t kRva_EPDLJLDMAOJ = 0xD343510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PFHJMJKGPEF_TypeDefinitionIndex = 63720u;
#pragma pack(push, 1)
class PFHJMJKGPEF : public ::HDJIGMBHENE {
public:
    ::RPG::Client::TeamData* MDKAJPJNKJE; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD342B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFHJMJKGPEF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFHJMJKGPEF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GBNBNCJNLIM = ::System::Void (*)(void*, ::RPG::Client::IGamePhase*, const ::MethodInfo*);
    struct Hook_GBNBNCJNLIM { static constexpr ::std::uintptr_t rva = 0xD342B20u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GBNBNCJNLIM"; using Fn = Fn_GBNBNCJNLIM; };
    ::System::Void GBNBNCJNLIM(::RPG::Client::IGamePhase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFHJMJKGPEF_GBNBNCJNLIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IGamePhase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFHJMJKGPEF_GBNBNCJNLIM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_GBNBNCJNLIM(::RPG::Client::IGamePhase* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_EFIJDBHPINI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EFIJDBHPINI { static constexpr ::std::uintptr_t rva = 0xD342E10u; static constexpr int slot = 7; static constexpr ::std::string_view name = "EFIJDBHPINI"; using Fn = Fn_EFIJDBHPINI; };
    ::System::Void EFIJDBHPINI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFHJMJKGPEF_EFIJDBHPINI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFHJMJKGPEF_EFIJDBHPINI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_EFIJDBHPINI() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_JLGJOHBDFKO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JLGJOHBDFKO { static constexpr ::std::uintptr_t rva = 0xD342F90u; static constexpr int slot = 9; static constexpr ::std::string_view name = "JLGJOHBDFKO"; using Fn = Fn_JLGJOHBDFKO; };
    ::System::Boolean JLGJOHBDFKO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFHJMJKGPEF_JLGJOHBDFKO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFHJMJKGPEF_JLGJOHBDFKO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_JLGJOHBDFKO() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_IDLEKLJHINH = ::RPG::Client::TeamData* (*)(void*, const ::MethodInfo*);
    struct Hook_IDLEKLJHINH { static constexpr ::std::uintptr_t rva = 0xD342FD0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "IDLEKLJHINH"; using Fn = Fn_IDLEKLJHINH; };
    ::RPG::Client::TeamData* IDLEKLJHINH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFHJMJKGPEF_IDLEKLJHINH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TeamData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFHJMJKGPEF_IDLEKLJHINH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TeamData* CallVirtual_IDLEKLJHINH() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TeamData*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_NIOKDMPAPBB = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ChestAndRaidInfo*>*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NIOKDMPAPBB { static constexpr ::std::uintptr_t rva = 0xD343230u; static constexpr int slot = 16; static constexpr ::std::string_view name = "NIOKDMPAPBB"; using Fn = Fn_NIOKDMPAPBB; };
    ::System::Void NIOKDMPAPBB(::Il2CppList<::RPG::Client::ChestAndRaidInfo*>* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFHJMJKGPEF_NIOKDMPAPBB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ChestAndRaidInfo*>*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFHJMJKGPEF_NIOKDMPAPBB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_NIOKDMPAPBB(::Il2CppList<::RPG::Client::ChestAndRaidInfo*>* a1, ::System::UInt32 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1, a2);
    }
    using Fn_LAEOFNFABDP = ::RPG::AvatarSystem::IAvatar* (*)(void*, const ::MethodInfo*);
    struct Hook_LAEOFNFABDP { static constexpr ::std::uintptr_t rva = 0xD343570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LAEOFNFABDP"; using Fn = Fn_LAEOFNFABDP; };
    ::RPG::AvatarSystem::IAvatar* LAEOFNFABDP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFHJMJKGPEF_LAEOFNFABDP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFHJMJKGPEF_LAEOFNFABDP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_INAKJOJAFJP = ::RPG::Client::TeamData* (*)(void*, const ::MethodInfo*);
    struct Hook_INAKJOJAFJP { static constexpr ::std::uintptr_t rva = 0xD343030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INAKJOJAFJP"; using Fn = Fn_INAKJOJAFJP; };
    ::RPG::Client::TeamData* INAKJOJAFJP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFHJMJKGPEF_INAKJOJAFJP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TeamData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFHJMJKGPEF_INAKJOJAFJP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FFBEGKBEJDK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FFBEGKBEJDK { static constexpr ::std::uintptr_t rva = 0xD342D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFBEGKBEJDK"; using Fn = Fn_FFBEGKBEJDK; };
    ::System::Void FFBEGKBEJDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFHJMJKGPEF_FFBEGKBEJDK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFHJMJKGPEF_FFBEGKBEJDK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EPDLJLDMAOJ = ::RPG::Client::AetherDivideModule* (*)(void*, const ::MethodInfo*);
    struct Hook_EPDLJLDMAOJ { static constexpr ::std::uintptr_t rva = 0xD343510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPDLJLDMAOJ"; using Fn = Fn_EPDLJLDMAOJ; };
    ::RPG::Client::AetherDivideModule* EPDLJLDMAOJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFHJMJKGPEF_EPDLJLDMAOJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AetherDivideModule* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFHJMJKGPEF_EPDLJLDMAOJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PFHJMJKGPEF) == 0x28, "PFHJMJKGPEF size mismatch");
static_assert(offsetof(PFHJMJKGPEF, MDKAJPJNKJE) == 0x20, "PFHJMJKGPEF.MDKAJPJNKJE offset mismatch");
UNITYSDK_DIAG_POP
