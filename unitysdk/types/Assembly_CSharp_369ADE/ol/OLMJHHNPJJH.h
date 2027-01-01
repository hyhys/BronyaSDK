#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/sc/SceneItemHLODTreeExpandStatus.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fc/FCHEPCNCAIM.h"

#define OLMJHHNPJJH_CTOR_OFFSET UNITYSDK_OFFSET(0xD00B2C0)
#define OLMJHHNPJJH_EJGKNIJIMLH_OFFSET UNITYSDK_OFFSET(0xD00B200)
#define OLMJHHNPJJH_FBOEFPJNPAL_OFFSET UNITYSDK_OFFSET(0xD00B250)

namespace offsets {
struct OLMJHHNPJJH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77186u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LABNFIABDFM = 0x10u;
    static constexpr ::std::size_t kField_LOMOCKGPINP = 0x20u;
    static constexpr ::std::size_t kField_JFBNIECPDEN = 0x28u;
    static constexpr ::std::size_t kField_IAMKHCJJBJK = 0x30u;
    static constexpr ::std::size_t kField_AHDGMHKPKBI = 0x38u;
    static constexpr ::std::size_t kField_ICFBOIKJEEF = 0x40u;
    static constexpr ::std::size_t kField_AMJJFOAAGJM = 0x44u;
    static constexpr ::std::size_t kField_DFJMINPCJHN = 0x48u;
    static constexpr ::std::size_t kField_JOHJKGPJIHO = 0x4Cu;
    static constexpr ::std::size_t kField_ECOFDKGNAGP = 0x50u;
    static constexpr ::std::size_t kField_MNJBIJGKPPO = 0x58u;
    static constexpr ::std::size_t kField_JIIOJJKOOKM = 0x60u;
    static constexpr ::std::size_t kField_FFOIEBJCJGO = 0x64u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD00B2C0u;
    static constexpr ::std::uintptr_t kRva_EJGKNIJIMLH = 0xD00B200u;
    static constexpr ::std::uintptr_t kRva_FBOEFPJNPAL = 0xD00B250u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OLMJHHNPJJH_TypeDefinitionIndex = 77186u;
#pragma pack(push, 1)
class OLMJHHNPJJH : public ::Il2CppObject {
public:
    ::FCHEPCNCAIM LABNFIABDFM; // 0x10
    ::Il2CppList<::OLMJHHNPJJH*>* LOMOCKGPINP; // 0x20
    ::Il2CppList<::RPG::Client::OpenWorld::StreamingItemData*>* JFBNIECPDEN; // 0x28
    ::RPG::Client::OpenWorld::StreamingItemData* IAMKHCJJBJK; // 0x30
    ::Il2CppList<::RPG::Client::OpenWorld::StreamingItemData*>* AHDGMHKPKBI; // 0x38
    ::System::Int32 ICFBOIKJEEF; // 0x40
    ::System::Int32 AMJJFOAAGJM; // 0x44
    ::System::Int32 DFJMINPCJHN; // 0x48
    ::System::Boolean JOHJKGPJIHO; // 0x4C
    ::std::uint8_t _pad_0x4D[0x3];
    ::System::Int32 ECOFDKGNAGP; // 0x50
    ::std::uint8_t _pad_0x54[0x4];
    ::std::uint8_t MNJBIJGKPPO[0x8]; // 0x58 (opaque: RPG.Client.ReasonBool<RPG.Client.OpenWorld.SceneItemHLODTreeEnableReason>)
    ::RPG::Client::OpenWorld::SceneItemHLODTreeExpandStatus JIIOJJKOOKM; // 0x60
    ::System::Int32 FFOIEBJCJGO; // 0x64
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD00B2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLMJHHNPJJH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLMJHHNPJJH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EJGKNIJIMLH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EJGKNIJIMLH { static constexpr ::std::uintptr_t rva = 0xD00B200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJGKNIJIMLH"; using Fn = Fn_EJGKNIJIMLH; };
    ::System::Boolean EJGKNIJIMLH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLMJHHNPJJH_EJGKNIJIMLH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLMJHHNPJJH_EJGKNIJIMLH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FBOEFPJNPAL = ::System::Void (*)(void*, ::System::Boolean, ::RPG::Client::OpenWorld::SceneItemHLODTreeEnableReason, const ::MethodInfo*);
    struct Hook_FBOEFPJNPAL { static constexpr ::std::uintptr_t rva = 0xD00B250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FBOEFPJNPAL"; using Fn = Fn_FBOEFPJNPAL; };
    ::System::Void FBOEFPJNPAL(::System::Boolean a1, ::RPG::Client::OpenWorld::SceneItemHLODTreeEnableReason a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLMJHHNPJJH_FBOEFPJNPAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::RPG::Client::OpenWorld::SceneItemHLODTreeEnableReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLMJHHNPJJH_FBOEFPJNPAL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OLMJHHNPJJH) == 0x68, "OLMJHHNPJJH size mismatch");
static_assert(offsetof(OLMJHHNPJJH, LABNFIABDFM) == 0x10, "OLMJHHNPJJH.LABNFIABDFM offset mismatch");
static_assert(offsetof(OLMJHHNPJJH, LOMOCKGPINP) == 0x20, "OLMJHHNPJJH.LOMOCKGPINP offset mismatch");
static_assert(offsetof(OLMJHHNPJJH, JFBNIECPDEN) == 0x28, "OLMJHHNPJJH.JFBNIECPDEN offset mismatch");
static_assert(offsetof(OLMJHHNPJJH, IAMKHCJJBJK) == 0x30, "OLMJHHNPJJH.IAMKHCJJBJK offset mismatch");
static_assert(offsetof(OLMJHHNPJJH, AHDGMHKPKBI) == 0x38, "OLMJHHNPJJH.AHDGMHKPKBI offset mismatch");
static_assert(offsetof(OLMJHHNPJJH, ICFBOIKJEEF) == 0x40, "OLMJHHNPJJH.ICFBOIKJEEF offset mismatch");
static_assert(offsetof(OLMJHHNPJJH, AMJJFOAAGJM) == 0x44, "OLMJHHNPJJH.AMJJFOAAGJM offset mismatch");
static_assert(offsetof(OLMJHHNPJJH, DFJMINPCJHN) == 0x48, "OLMJHHNPJJH.DFJMINPCJHN offset mismatch");
static_assert(offsetof(OLMJHHNPJJH, JOHJKGPJIHO) == 0x4C, "OLMJHHNPJJH.JOHJKGPJIHO offset mismatch");
static_assert(offsetof(OLMJHHNPJJH, ECOFDKGNAGP) == 0x50, "OLMJHHNPJJH.ECOFDKGNAGP offset mismatch");
static_assert(offsetof(OLMJHHNPJJH, MNJBIJGKPPO) == 0x58, "OLMJHHNPJJH.MNJBIJGKPPO offset mismatch");
static_assert(offsetof(OLMJHHNPJJH, JIIOJJKOOKM) == 0x60, "OLMJHHNPJJH.JIIOJJKOOKM offset mismatch");
static_assert(offsetof(OLMJHHNPJJH, FFOIEBJCJGO) == 0x64, "OLMJHHNPJJH.FFOIEBJCJGO offset mismatch");
UNITYSDK_DIAG_POP
