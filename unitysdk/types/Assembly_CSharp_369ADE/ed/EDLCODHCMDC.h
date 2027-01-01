#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define EDLCODHCMDC_CTOR_OFFSET UNITYSDK_OFFSET(0x15D0F740)
#define EDLCODHCMDC_FFOKGFOOJJF_OFFSET UNITYSDK_OFFSET(0x15D0ED90)
#define EDLCODHCMDC_PJDDHNDNOKC_OFFSET UNITYSDK_OFFSET(0x15D0F020)
#define EDLCODHCMDC_BPBLIOHJBKJ_OFFSET UNITYSDK_OFFSET(0x15D0F140)
#define EDLCODHCMDC_EJDAJJDEGGM_OFFSET UNITYSDK_OFFSET(0x15D0F1B0)
#define EDLCODHCMDC_GOFDPDIPMDN_OFFSET UNITYSDK_OFFSET(0x15D0F2B0)
#define EDLCODHCMDC_MGKECIIHPJC_OFFSET UNITYSDK_OFFSET(0x15D0F360)
#define EDLCODHCMDC_KKLDJAOHACG_OFFSET UNITYSDK_OFFSET(0x15D0F480)
#define EDLCODHCMDC_MCJHHDBDFNA_OFFSET UNITYSDK_OFFSET(0x15D0F4F0)
#define EDLCODHCMDC_NLHFLMODFFA_OFFSET UNITYSDK_OFFSET(0x15D0F5C0)
#define EDLCODHCMDC_CFHKAJOCAIC_OFFSET UNITYSDK_OFFSET(0x15D0EE00)

namespace offsets {
struct EDLCODHCMDC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82818u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HBDGDCJFLBN = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15D0F740u;
    static constexpr ::std::uintptr_t kRva_FFOKGFOOJJF = 0x15D0ED90u;
    static constexpr int kSlot_FFOKGFOOJJF = 4;
    static constexpr ::std::uintptr_t kRva_PJDDHNDNOKC = 0x15D0F020u;
    static constexpr int kSlot_PJDDHNDNOKC = 5;
    static constexpr ::std::uintptr_t kRva_BPBLIOHJBKJ = 0x15D0F140u;
    static constexpr int kSlot_BPBLIOHJBKJ = 6;
    static constexpr ::std::uintptr_t kRva_EJDAJJDEGGM = 0x15D0F1B0u;
    static constexpr int kSlot_EJDAJJDEGGM = 7;
    static constexpr ::std::uintptr_t kRva_GOFDPDIPMDN = 0x15D0F2B0u;
    static constexpr int kSlot_GOFDPDIPMDN = 10;
    static constexpr ::std::uintptr_t kRva_MGKECIIHPJC = 0x15D0F360u;
    static constexpr int kSlot_MGKECIIHPJC = 8;
    static constexpr ::std::uintptr_t kRva_KKLDJAOHACG = 0x15D0F480u;
    static constexpr int kSlot_KKLDJAOHACG = 9;
    static constexpr ::std::uintptr_t kRva_MCJHHDBDFNA = 0x15D0F4F0u;
    static constexpr int kSlot_MCJHHDBDFNA = 11;
    static constexpr ::std::uintptr_t kRva_NLHFLMODFFA = 0x15D0F5C0u;
    static constexpr int kSlot_NLHFLMODFFA = 12;
    static constexpr ::std::uintptr_t kRva_CFHKAJOCAIC = 0x15D0EE00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EDLCODHCMDC_TypeDefinitionIndex = 82818u;
#pragma pack(push, 1)
class EDLCODHCMDC : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::RPG::GameCore::BangbooVsChenlingAttributeType, ::NBCIJKNAENF*>* HBDGDCJFLBN; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15D0F740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDLCODHCMDC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDLCODHCMDC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FFOKGFOOJJF = ::System::Void (*)(void*, ::RPG::GameCore::BangbooVsChenlingAttributeType, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_FFOKGFOOJJF { static constexpr ::std::uintptr_t rva = 0x15D0ED90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "FFOKGFOOJJF"; using Fn = Fn_FFOKGFOOJJF; };
    ::System::Void FFOKGFOOJJF(::RPG::GameCore::BangbooVsChenlingAttributeType a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDLCODHCMDC_FFOKGFOOJJF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BangbooVsChenlingAttributeType, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDLCODHCMDC_FFOKGFOOJJF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_FFOKGFOOJJF(::RPG::GameCore::BangbooVsChenlingAttributeType a1, ::RPG::GameCore::FixPoint a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_PJDDHNDNOKC = ::System::Boolean (*)(void*, ::RPG::GameCore::BangbooVsChenlingAttributeType, ::RPG::GameCore::FixPoint*, const ::MethodInfo*);
    struct Hook_PJDDHNDNOKC { static constexpr ::std::uintptr_t rva = 0x15D0F020u; static constexpr int slot = 5; static constexpr ::std::string_view name = "PJDDHNDNOKC"; using Fn = Fn_PJDDHNDNOKC; };
    ::System::Boolean PJDDHNDNOKC(::RPG::GameCore::BangbooVsChenlingAttributeType a1, ::RPG::GameCore::FixPoint* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDLCODHCMDC_PJDDHNDNOKC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::BangbooVsChenlingAttributeType, ::RPG::GameCore::FixPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDLCODHCMDC_PJDDHNDNOKC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_PJDDHNDNOKC(::RPG::GameCore::BangbooVsChenlingAttributeType a1, ::RPG::GameCore::FixPoint* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_BPBLIOHJBKJ = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::BangbooVsChenlingAttributeType, const ::MethodInfo*);
    struct Hook_BPBLIOHJBKJ { static constexpr ::std::uintptr_t rva = 0x15D0F140u; static constexpr int slot = 6; static constexpr ::std::string_view name = "BPBLIOHJBKJ"; using Fn = Fn_BPBLIOHJBKJ; };
    ::RPG::GameCore::FixPoint BPBLIOHJBKJ(::RPG::GameCore::BangbooVsChenlingAttributeType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDLCODHCMDC_BPBLIOHJBKJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::BangbooVsChenlingAttributeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDLCODHCMDC_BPBLIOHJBKJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_BPBLIOHJBKJ(::RPG::GameCore::BangbooVsChenlingAttributeType a1) {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_EJDAJJDEGGM = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::BangbooVsChenlingAttributeType, const ::MethodInfo*);
    struct Hook_EJDAJJDEGGM { static constexpr ::std::uintptr_t rva = 0x15D0F1B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "EJDAJJDEGGM"; using Fn = Fn_EJDAJJDEGGM; };
    ::RPG::GameCore::FixPoint EJDAJJDEGGM(::RPG::GameCore::BangbooVsChenlingAttributeType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDLCODHCMDC_EJDAJJDEGGM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::BangbooVsChenlingAttributeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDLCODHCMDC_EJDAJJDEGGM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_EJDAJJDEGGM(::RPG::GameCore::BangbooVsChenlingAttributeType a1) {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_GOFDPDIPMDN = ::System::Void (*)(void*, ::RPG::GameCore::BangbooVsChenlingAttributeType, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_GOFDPDIPMDN { static constexpr ::std::uintptr_t rva = 0x15D0F2B0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GOFDPDIPMDN"; using Fn = Fn_GOFDPDIPMDN; };
    ::System::Void GOFDPDIPMDN(::RPG::GameCore::BangbooVsChenlingAttributeType a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDLCODHCMDC_GOFDPDIPMDN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BangbooVsChenlingAttributeType, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDLCODHCMDC_GOFDPDIPMDN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_GOFDPDIPMDN(::RPG::GameCore::BangbooVsChenlingAttributeType a1, ::RPG::GameCore::FixPoint a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2);
    }
    using Fn_MGKECIIHPJC = ::System::Boolean (*)(void*, ::RPG::GameCore::BangbooVsChenlingAttributeType, ::RPG::GameCore::FixPoint*, const ::MethodInfo*);
    struct Hook_MGKECIIHPJC { static constexpr ::std::uintptr_t rva = 0x15D0F360u; static constexpr int slot = 8; static constexpr ::std::string_view name = "MGKECIIHPJC"; using Fn = Fn_MGKECIIHPJC; };
    ::System::Boolean MGKECIIHPJC(::RPG::GameCore::BangbooVsChenlingAttributeType a1, ::RPG::GameCore::FixPoint* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDLCODHCMDC_MGKECIIHPJC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::BangbooVsChenlingAttributeType, ::RPG::GameCore::FixPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDLCODHCMDC_MGKECIIHPJC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MGKECIIHPJC(::RPG::GameCore::BangbooVsChenlingAttributeType a1, ::RPG::GameCore::FixPoint* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_KKLDJAOHACG = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::BangbooVsChenlingAttributeType, const ::MethodInfo*);
    struct Hook_KKLDJAOHACG { static constexpr ::std::uintptr_t rva = 0x15D0F480u; static constexpr int slot = 9; static constexpr ::std::string_view name = "KKLDJAOHACG"; using Fn = Fn_KKLDJAOHACG; };
    ::RPG::GameCore::FixPoint KKLDJAOHACG(::RPG::GameCore::BangbooVsChenlingAttributeType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDLCODHCMDC_KKLDJAOHACG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::BangbooVsChenlingAttributeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDLCODHCMDC_KKLDJAOHACG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_KKLDJAOHACG(::RPG::GameCore::BangbooVsChenlingAttributeType a1) {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_MCJHHDBDFNA = ::System::Int32 (*)(void*, ::RPG::GameCore::BangbooVsChenlingAttributeType, ::System::UInt32, ::System::Int32, ::RPG::GameCore::BangbooVsChenlingAttributeLayerOperation, ::RPG::GameCore::FixPoint, ::System::Int32, ::RPG::GameCore::BangbooVsChenlingAttributeLayerStackPolicy, const ::MethodInfo*);
    struct Hook_MCJHHDBDFNA { static constexpr ::std::uintptr_t rva = 0x15D0F4F0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "MCJHHDBDFNA"; using Fn = Fn_MCJHHDBDFNA; };
    ::System::Int32 MCJHHDBDFNA(::RPG::GameCore::BangbooVsChenlingAttributeType a1, ::System::UInt32 a2, ::System::Int32 a3, ::RPG::GameCore::BangbooVsChenlingAttributeLayerOperation a4, ::RPG::GameCore::FixPoint a5, ::System::Int32 a6, ::RPG::GameCore::BangbooVsChenlingAttributeLayerStackPolicy a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDLCODHCMDC_MCJHHDBDFNA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::BangbooVsChenlingAttributeType, ::System::UInt32, ::System::Int32, ::RPG::GameCore::BangbooVsChenlingAttributeLayerOperation, ::RPG::GameCore::FixPoint, ::System::Int32, ::RPG::GameCore::BangbooVsChenlingAttributeLayerStackPolicy, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDLCODHCMDC_MCJHHDBDFNA_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    ::System::Int32 CallVirtual_MCJHHDBDFNA(::RPG::GameCore::BangbooVsChenlingAttributeType a1, ::System::UInt32 a2, ::System::Int32 a3, ::RPG::GameCore::BangbooVsChenlingAttributeLayerOperation a4, ::RPG::GameCore::FixPoint a5, ::System::Int32 a6, ::RPG::GameCore::BangbooVsChenlingAttributeLayerStackPolicy a7) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 11, a1, a2, a3, a4, a5, a6, a7);
    }
    using Fn_NLHFLMODFFA = ::System::Int32 (*)(void*, ::RPG::GameCore::BangbooVsChenlingAttributeType, ::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook_NLHFLMODFFA { static constexpr ::std::uintptr_t rva = 0x15D0F5C0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "NLHFLMODFFA"; using Fn = Fn_NLHFLMODFFA; };
    ::System::Int32 NLHFLMODFFA(::RPG::GameCore::BangbooVsChenlingAttributeType a1, ::System::UInt32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDLCODHCMDC_NLHFLMODFFA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::BangbooVsChenlingAttributeType, ::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDLCODHCMDC_NLHFLMODFFA_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Int32 CallVirtual_NLHFLMODFFA(::RPG::GameCore::BangbooVsChenlingAttributeType a1, ::System::UInt32 a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 12, a1, a2, a3);
    }
    using Fn_CFHKAJOCAIC = ::NBCIJKNAENF* (*)(void*, ::RPG::GameCore::BangbooVsChenlingAttributeType, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_CFHKAJOCAIC { static constexpr ::std::uintptr_t rva = 0x15D0EE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFHKAJOCAIC"; using Fn = Fn_CFHKAJOCAIC; };
    ::NBCIJKNAENF* CFHKAJOCAIC(::RPG::GameCore::BangbooVsChenlingAttributeType a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDLCODHCMDC_CFHKAJOCAIC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NBCIJKNAENF* (*)(void*, ::RPG::GameCore::BangbooVsChenlingAttributeType, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDLCODHCMDC_CFHKAJOCAIC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EDLCODHCMDC) == 0x18, "EDLCODHCMDC size mismatch");
static_assert(offsetof(EDLCODHCMDC, HBDGDCJFLBN) == 0x10, "EDLCODHCMDC.HBDGDCJFLBN offset mismatch");
UNITYSDK_DIAG_POP
