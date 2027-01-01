#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define EHGMEDDCHLH_KDPEDNKCMEB_OFFSET UNITYSDK_OFFSET(0x306F8C0)

namespace offsets {
struct EHGMEDDCHLH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60032u;
    static constexpr ::std::size_t kSize = 0xF8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AIABGNPIEJP = 0x0u;
    static constexpr ::std::size_t kField_EKGDOELGLFK = 0x1u;
    static constexpr ::std::size_t kField_CIDCEJCGOGB = 0x8u;
    static constexpr ::std::size_t kField_AGOHEFBOPNO = 0x18u;
    static constexpr ::std::size_t kField_IGKJBKKDNEM = 0x28u;
    static constexpr ::std::size_t kField_COIHAMIJMFH = 0x38u;
    static constexpr ::std::size_t kField_BPDKDMHNGKD = 0x40u;
    static constexpr ::std::size_t kField_OHLBMAGECPM = 0x48u;
    static constexpr ::std::size_t kField_EAGPLPPMPPB = 0x58u;
    static constexpr ::std::size_t kField_EJFIGKPDPBJ = 0x68u;
    static constexpr ::std::size_t kField_PAIECOBACKB = 0x6Cu;
    static constexpr ::std::size_t kField_PBLPLDJKPEI = 0x78u;
    static constexpr ::std::size_t kField_GBLMPIFJBPI = 0x80u;
    static constexpr ::std::size_t kField_JFFOACKMGNC = 0x88u;
    static constexpr ::std::size_t kField_BIFBJDKMKDL = 0x98u;
    static constexpr ::std::size_t kField_OAPBIIMFPEJ = 0xA8u;
    static constexpr ::std::size_t kField_OIEBGFOEOKG = 0xB8u;
    static constexpr ::std::size_t kField_EBDJIBKABGA = 0xC8u;
    static constexpr ::std::size_t kField_DCFJMKBJDPD = 0xD8u;
    static constexpr ::std::size_t kField_ANLGHKHLFDE = 0xE8u;
    static constexpr ::std::uintptr_t kRva_KDPEDNKCMEB = 0x306F8C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EHGMEDDCHLH_TypeDefinitionIndex = 60032u;
#pragma pack(push, 1)
struct EHGMEDDCHLH {
    ::System::Boolean AIABGNPIEJP; // 0x0
    ::System::Boolean EKGDOELGLFK; // 0x1
    ::std::uint8_t _pad_0x2[0x6];
    ::RPG::Client::TextID CIDCEJCGOGB; // 0x8
    ::RPG::Client::TextID AGOHEFBOPNO; // 0x18
    ::RPG::Client::TextID IGKJBKKDNEM; // 0x28
    ::System::String* COIHAMIJMFH; // 0x38
    ::System::String* BPDKDMHNGKD; // 0x40
    ::RPG::Client::TextID OHLBMAGECPM; // 0x48
    ::RPG::Client::TextID EAGPLPPMPPB; // 0x58
    ::std::uint8_t EJFIGKPDPBJ[0x2]; // 0x68 (opaque: System.Nullable<System.Boolean>)
    ::std::uint8_t _pad_0x6A[0x2];
    ::std::uint8_t PAIECOBACKB[0x8]; // 0x6C (opaque: System.Nullable<RPG.GameCore.AttackDamageType>)
    ::std::uint8_t _pad_0x74[0x4];
    ::Il2CppArray<::RPG::GameCore::FixPoint>* PBLPLDJKPEI; // 0x78
    ::Il2CppArray<::RPG::GameCore::FixPoint>* GBLMPIFJBPI; // 0x80
    ::std::uint8_t JFFOACKMGNC[0x10]; // 0x88 (opaque: System.Nullable<RPG.GameCore.FixPoint>)
    ::std::uint8_t BIFBJDKMKDL[0x10]; // 0x98 (opaque: System.Nullable<RPG.GameCore.FixPoint>)
    ::std::uint8_t OAPBIIMFPEJ[0x10]; // 0xA8 (opaque: System.Nullable<RPG.GameCore.FixPoint>)
    ::std::uint8_t OIEBGFOEOKG[0x10]; // 0xB8 (opaque: System.Nullable<RPG.GameCore.FixPoint>)
    ::std::uint8_t EBDJIBKABGA[0x10]; // 0xC8 (opaque: System.Nullable<RPG.GameCore.FixPoint>)
    ::std::uint8_t DCFJMKBJDPD[0x10]; // 0xD8 (opaque: System.Nullable<RPG.GameCore.FixPoint>)
    ::std::uint8_t ANLGHKHLFDE[0x10]; // 0xE8 (opaque: System.Nullable<RPG.GameCore.FixPoint>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_KDPEDNKCMEB = ::System::Void (*)(void*, ::EHGMEDDCHLH, ::EHGMEDDCHLH, const ::MethodInfo*);
    struct Hook_KDPEDNKCMEB { static constexpr ::std::uintptr_t rva = 0x306F8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDPEDNKCMEB"; using Fn = Fn_KDPEDNKCMEB; };
    ::System::Void KDPEDNKCMEB(::EHGMEDDCHLH a1, ::EHGMEDDCHLH a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHGMEDDCHLH_KDPEDNKCMEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EHGMEDDCHLH, ::EHGMEDDCHLH, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHGMEDDCHLH_KDPEDNKCMEB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EHGMEDDCHLH) == 0xF8, "EHGMEDDCHLH size mismatch");
static_assert(offsetof(EHGMEDDCHLH, AIABGNPIEJP) == 0x0, "EHGMEDDCHLH.AIABGNPIEJP offset mismatch");
static_assert(offsetof(EHGMEDDCHLH, EKGDOELGLFK) == 0x1, "EHGMEDDCHLH.EKGDOELGLFK offset mismatch");
static_assert(offsetof(EHGMEDDCHLH, CIDCEJCGOGB) == 0x8, "EHGMEDDCHLH.CIDCEJCGOGB offset mismatch");
static_assert(offsetof(EHGMEDDCHLH, AGOHEFBOPNO) == 0x18, "EHGMEDDCHLH.AGOHEFBOPNO offset mismatch");
static_assert(offsetof(EHGMEDDCHLH, IGKJBKKDNEM) == 0x28, "EHGMEDDCHLH.IGKJBKKDNEM offset mismatch");
static_assert(offsetof(EHGMEDDCHLH, COIHAMIJMFH) == 0x38, "EHGMEDDCHLH.COIHAMIJMFH offset mismatch");
static_assert(offsetof(EHGMEDDCHLH, BPDKDMHNGKD) == 0x40, "EHGMEDDCHLH.BPDKDMHNGKD offset mismatch");
static_assert(offsetof(EHGMEDDCHLH, OHLBMAGECPM) == 0x48, "EHGMEDDCHLH.OHLBMAGECPM offset mismatch");
static_assert(offsetof(EHGMEDDCHLH, EAGPLPPMPPB) == 0x58, "EHGMEDDCHLH.EAGPLPPMPPB offset mismatch");
static_assert(offsetof(EHGMEDDCHLH, EJFIGKPDPBJ) == 0x68, "EHGMEDDCHLH.EJFIGKPDPBJ offset mismatch");
static_assert(offsetof(EHGMEDDCHLH, PAIECOBACKB) == 0x6C, "EHGMEDDCHLH.PAIECOBACKB offset mismatch");
static_assert(offsetof(EHGMEDDCHLH, PBLPLDJKPEI) == 0x78, "EHGMEDDCHLH.PBLPLDJKPEI offset mismatch");
static_assert(offsetof(EHGMEDDCHLH, GBLMPIFJBPI) == 0x80, "EHGMEDDCHLH.GBLMPIFJBPI offset mismatch");
static_assert(offsetof(EHGMEDDCHLH, JFFOACKMGNC) == 0x88, "EHGMEDDCHLH.JFFOACKMGNC offset mismatch");
static_assert(offsetof(EHGMEDDCHLH, BIFBJDKMKDL) == 0x98, "EHGMEDDCHLH.BIFBJDKMKDL offset mismatch");
static_assert(offsetof(EHGMEDDCHLH, OAPBIIMFPEJ) == 0xA8, "EHGMEDDCHLH.OAPBIIMFPEJ offset mismatch");
static_assert(offsetof(EHGMEDDCHLH, OIEBGFOEOKG) == 0xB8, "EHGMEDDCHLH.OIEBGFOEOKG offset mismatch");
static_assert(offsetof(EHGMEDDCHLH, EBDJIBKABGA) == 0xC8, "EHGMEDDCHLH.EBDJIBKABGA offset mismatch");
static_assert(offsetof(EHGMEDDCHLH, DCFJMKBJDPD) == 0xD8, "EHGMEDDCHLH.DCFJMKBJDPD offset mismatch");
static_assert(offsetof(EHGMEDDCHLH, ANLGHKHLFDE) == 0xE8, "EHGMEDDCHLH.ANLGHKHLFDE offset mismatch");
UNITYSDK_DIAG_POP
