#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameComponentBase.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StringHash.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define JBFFCBPMKEF_CTOR_OFFSET UNITYSDK_OFFSET(0xBF79D50)
#define JBFFCBPMKEF_CCTOR_OFFSET UNITYSDK_OFFSET(0xBF7A610)
#define JBFFCBPMKEF_DAHLKDKFNAF_OFFSET UNITYSDK_OFFSET(0xBF787C0)
#define JBFFCBPMKEF_GFEKHLDPDCB_OFFSET UNITYSDK_OFFSET(0xBF78950)
#define JBFFCBPMKEF_IBLKCPJDJHB_OFFSET UNITYSDK_OFFSET(0xBF78AD0)
#define JBFFCBPMKEF_LGIEDINBDNK_OFFSET UNITYSDK_OFFSET(0xBF78CE0)
#define JBFFCBPMKEF_FGFKBCKKMAA_OFFSET UNITYSDK_OFFSET(0xBF78D70)
#define JBFFCBPMKEF_CABFJMIIBMG_OFFSET UNITYSDK_OFFSET(0xBF78E20)
#define JBFFCBPMKEF_MGNIGKDHOAN_OFFSET UNITYSDK_OFFSET(0xBF78B50)
#define JBFFCBPMKEF_BFIBDBNJJDE_OFFSET UNITYSDK_OFFSET(0xBF794C0)
#define JBFFCBPMKEF_EJBKIKIALOK_OFFSET UNITYSDK_OFFSET(0xBF79650)
#define JBFFCBPMKEF_MHJGDNPKBHO_OFFSET UNITYSDK_OFFSET(0xBF79900)
#define JBFFCBPMKEF_IOHKBIKGJOC_OFFSET UNITYSDK_OFFSET(0xBF79C50)
#define JBFFCBPMKEF_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBF7A210)

namespace offsets {
struct JBFFCBPMKEF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60131u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BGPKCANNLNI = 0x18u;
    static constexpr ::std::size_t kField_HEHAIBEOCAM = 0x20u;
    static constexpr ::std::size_t kField_KFKGOMIMNLD = 0x28u;
    static constexpr ::std::size_t kField_KINCCPGLBEC = 0x30u;
    static constexpr ::std::size_t kField_ABEGDIGDKJB = 0x38u;
    static constexpr ::std::size_t kField_NNIIECLHCAB = 0x40u;
    static constexpr ::std::size_t kField_GOABPIDKLCI = 0x48u;
    static constexpr ::std::size_t kField_NDCCNDMFBCN = 0x50u;
    static constexpr ::std::size_t kField_DPAFFEJKJEJ = 0x58u;
    static constexpr ::std::size_t kField_OFDNPGKHAJB = 0x60u;
    static constexpr ::std::size_t kField_PCFMEJCFCHH = 0x68u;
    static constexpr ::std::uint32_t kStatic_MCDOMDKGJKB = 0x78210u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF79D50u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xBF7A610u;
    static constexpr ::std::uintptr_t kRva_DAHLKDKFNAF = 0xBF787C0u;
    static constexpr ::std::uintptr_t kRva_GFEKHLDPDCB = 0xBF78950u;
    static constexpr ::std::uintptr_t kRva_IBLKCPJDJHB = 0xBF78AD0u;
    static constexpr ::std::uintptr_t kRva_LGIEDINBDNK = 0xBF78CE0u;
    static constexpr ::std::uintptr_t kRva_FGFKBCKKMAA = 0xBF78D70u;
    static constexpr ::std::uintptr_t kRva_CABFJMIIBMG = 0xBF78E20u;
    static constexpr ::std::uintptr_t kRva_MGNIGKDHOAN = 0xBF78B50u;
    static constexpr ::std::uintptr_t kRva_BFIBDBNJJDE = 0xBF794C0u;
    static constexpr ::std::uintptr_t kRva_EJBKIKIALOK = 0xBF79650u;
    static constexpr ::std::uintptr_t kRva_MHJGDNPKBHO = 0xBF79900u;
    static constexpr ::std::uintptr_t kRva_IOHKBIKGJOC = 0xBF79C50u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBF7A210u;
    static constexpr int kSlot_Dispose = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JBFFCBPMKEF_TypeDefinitionIndex = 60131u;
#pragma pack(push, 1)
class JBFFCBPMKEF : public ::RPG::GameCore::GameComponentBase {
public:
    using ReferenceSource = ::JBFFCBPMKEF__ReferenceSource;
    using ReferenceType = ::JBFFCBPMKEF__ReferenceType;
    ::Il2CppObject* BGPKCANNLNI; // 0x18
    ::Il2CppDictionary<::RPG::GameCore::StringHash, ::RPG::GameCore::DynamicJsonConfig*>* HEHAIBEOCAM; // 0x20
    ::ENEIHJJPNPI* KFKGOMIMNLD; // 0x28
    ::Il2CppDictionary<::RPG::GameCore::StringHash, ::System::String*>* KINCCPGLBEC; // 0x30
    ::Il2CppDictionary<::RPG::GameCore::StringHash, ::System::UInt32>* ABEGDIGDKJB; // 0x38
    ::Il2CppDictionary<::RPG::GameCore::StringHash, ::RPG::GameCore::GameEntityList*>* NNIIECLHCAB; // 0x40
    ::Il2CppDictionary<::RPG::GameCore::StringHash, ::Il2CppArray<::RPG::GameCore::DynamicJsonConfig*>*>* GOABPIDKLCI; // 0x48
    ::Il2CppDictionary<::RPG::GameCore::StringHash, ::System::Action*>* NDCCNDMFBCN; // 0x50
    ::Il2CppDictionary<::RPG::GameCore::StringHash, ::System::Boolean>* DPAFFEJKJEJ; // 0x58
    ::Il2CppDictionary<::System::String*, ::Il2CppObject*>* OFDNPGKHAJB; // 0x60
    ::Il2CppDictionary<::RPG::GameCore::StringHash, ::Il2CppArray<::System::String*>*>* PCFMEJCFCHH; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_MCDOMDKGJKB() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(JBFFCBPMKEF_TypeDefinitionIndex, 0x78210u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF79D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBFFCBPMKEF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBFFCBPMKEF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xBF7A610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBFFCBPMKEF_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBFFCBPMKEF_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_DAHLKDKFNAF = ::System::Void (*)(void*, ::RPG::GameCore::StringHash, ::System::Action*, const ::MethodInfo*);
    struct Hook_DAHLKDKFNAF { static constexpr ::std::uintptr_t rva = 0xBF787C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DAHLKDKFNAF"; using Fn = Fn_DAHLKDKFNAF; };
    ::System::Void DAHLKDKFNAF(::RPG::GameCore::StringHash a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBFFCBPMKEF_DAHLKDKFNAF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::StringHash, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBFFCBPMKEF_DAHLKDKFNAF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GFEKHLDPDCB = ::System::Void (*)(void*, ::RPG::GameCore::StringHash, ::System::Action*, const ::MethodInfo*);
    struct Hook_GFEKHLDPDCB { static constexpr ::std::uintptr_t rva = 0xBF78950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFEKHLDPDCB"; using Fn = Fn_GFEKHLDPDCB; };
    ::System::Void GFEKHLDPDCB(::RPG::GameCore::StringHash a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBFFCBPMKEF_GFEKHLDPDCB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::StringHash, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBFFCBPMKEF_GFEKHLDPDCB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IBLKCPJDJHB = ::System::Void (*)(void*, ::RPG::GameCore::StringHash, ::System::String*, const ::MethodInfo*);
    struct Hook_IBLKCPJDJHB { static constexpr ::std::uintptr_t rva = 0xBF78AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBLKCPJDJHB"; using Fn = Fn_IBLKCPJDJHB; };
    ::System::Void IBLKCPJDJHB(::RPG::GameCore::StringHash a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBFFCBPMKEF_IBLKCPJDJHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::StringHash, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBFFCBPMKEF_IBLKCPJDJHB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LGIEDINBDNK = ::System::Void (*)(void*, ::RPG::GameCore::StringHash, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_LGIEDINBDNK { static constexpr ::std::uintptr_t rva = 0xBF78CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGIEDINBDNK"; using Fn = Fn_LGIEDINBDNK; };
    ::System::Void LGIEDINBDNK(::RPG::GameCore::StringHash a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBFFCBPMKEF_LGIEDINBDNK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::StringHash, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBFFCBPMKEF_LGIEDINBDNK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FGFKBCKKMAA = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_FGFKBCKKMAA { static constexpr ::std::uintptr_t rva = 0xBF78D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGFKBCKKMAA"; using Fn = Fn_FGFKBCKKMAA; };
    static ::System::Boolean FGFKBCKKMAA(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBFFCBPMKEF_FGFKBCKKMAA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBFFCBPMKEF_FGFKBCKKMAA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CABFJMIIBMG = ::System::Void (*)(void*, ::System::String*, ::JBFFCBPMKEF__ReferenceType, const ::MethodInfo*);
    struct Hook_CABFJMIIBMG { static constexpr ::std::uintptr_t rva = 0xBF78E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CABFJMIIBMG"; using Fn = Fn_CABFJMIIBMG; };
    ::System::Void CABFJMIIBMG(::System::String* a1, ::JBFFCBPMKEF__ReferenceType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBFFCBPMKEF_CABFJMIIBMG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::JBFFCBPMKEF__ReferenceType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBFFCBPMKEF_CABFJMIIBMG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MGNIGKDHOAN = ::System::Void (*)(void*, ::RPG::GameCore::StringHash, ::System::String*, const ::MethodInfo*);
    struct Hook_MGNIGKDHOAN { static constexpr ::std::uintptr_t rva = 0xBF78B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGNIGKDHOAN"; using Fn = Fn_MGNIGKDHOAN; };
    ::System::Void MGNIGKDHOAN(::RPG::GameCore::StringHash a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBFFCBPMKEF_MGNIGKDHOAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::StringHash, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBFFCBPMKEF_MGNIGKDHOAN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BFIBDBNJJDE = ::Il2CppObject* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_BFIBDBNJJDE { static constexpr ::std::uintptr_t rva = 0xBF794C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFIBDBNJJDE"; using Fn = Fn_BFIBDBNJJDE; };
    static ::Il2CppObject* BFIBDBNJJDE(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBFFCBPMKEF_BFIBDBNJJDE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBFFCBPMKEF_BFIBDBNJJDE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_EJBKIKIALOK = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_EJBKIKIALOK { static constexpr ::std::uintptr_t rva = 0xBF79650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJBKIKIALOK"; using Fn = Fn_EJBKIKIALOK; };
    ::System::Void EJBKIKIALOK(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBFFCBPMKEF_EJBKIKIALOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBFFCBPMKEF_EJBKIKIALOK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MHJGDNPKBHO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MHJGDNPKBHO { static constexpr ::std::uintptr_t rva = 0xBF79900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHJGDNPKBHO"; using Fn = Fn_MHJGDNPKBHO; };
    ::System::Void MHJGDNPKBHO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBFFCBPMKEF_MHJGDNPKBHO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBFFCBPMKEF_MHJGDNPKBHO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IOHKBIKGJOC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IOHKBIKGJOC { static constexpr ::std::uintptr_t rva = 0xBF79C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOHKBIKGJOC"; using Fn = Fn_IOHKBIKGJOC; };
    ::System::Void IOHKBIKGJOC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBFFCBPMKEF_IOHKBIKGJOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBFFCBPMKEF_IOHKBIKGJOC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBF7A210u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBFFCBPMKEF_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBFFCBPMKEF_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JBFFCBPMKEF) == 0x70, "JBFFCBPMKEF size mismatch");
static_assert(offsetof(JBFFCBPMKEF, BGPKCANNLNI) == 0x18, "JBFFCBPMKEF.BGPKCANNLNI offset mismatch");
static_assert(offsetof(JBFFCBPMKEF, HEHAIBEOCAM) == 0x20, "JBFFCBPMKEF.HEHAIBEOCAM offset mismatch");
static_assert(offsetof(JBFFCBPMKEF, KFKGOMIMNLD) == 0x28, "JBFFCBPMKEF.KFKGOMIMNLD offset mismatch");
static_assert(offsetof(JBFFCBPMKEF, KINCCPGLBEC) == 0x30, "JBFFCBPMKEF.KINCCPGLBEC offset mismatch");
static_assert(offsetof(JBFFCBPMKEF, ABEGDIGDKJB) == 0x38, "JBFFCBPMKEF.ABEGDIGDKJB offset mismatch");
static_assert(offsetof(JBFFCBPMKEF, NNIIECLHCAB) == 0x40, "JBFFCBPMKEF.NNIIECLHCAB offset mismatch");
static_assert(offsetof(JBFFCBPMKEF, GOABPIDKLCI) == 0x48, "JBFFCBPMKEF.GOABPIDKLCI offset mismatch");
static_assert(offsetof(JBFFCBPMKEF, NDCCNDMFBCN) == 0x50, "JBFFCBPMKEF.NDCCNDMFBCN offset mismatch");
static_assert(offsetof(JBFFCBPMKEF, DPAFFEJKJEJ) == 0x58, "JBFFCBPMKEF.DPAFFEJKJEJ offset mismatch");
static_assert(offsetof(JBFFCBPMKEF, OFDNPGKHAJB) == 0x60, "JBFFCBPMKEF.OFDNPGKHAJB offset mismatch");
static_assert(offsetof(JBFFCBPMKEF, PCFMEJCFCHH) == 0x68, "JBFFCBPMKEF.PCFMEJCFCHH offset mismatch");
UNITYSDK_DIAG_POP
