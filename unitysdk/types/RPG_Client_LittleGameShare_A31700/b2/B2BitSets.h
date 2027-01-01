#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2BitSet.h"

#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BITSETS_B2SETBIT_OFFSET UNITYSDK_OFFSET(0x1E7BFAE0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BITSETS_B2SETBITGROW_OFFSET UNITYSDK_OFFSET(0x1E7BFB20)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BITSETS_B2CLEARBIT_OFFSET UNITYSDK_OFFSET(0x1E7BFCF0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BITSETS_B2GETBIT_OFFSET UNITYSDK_OFFSET(0x1E7BFD30)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BITSETS_B2GETBITSETBYTES_OFFSET UNITYSDK_OFFSET(0x1E7BFD80)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BITSETS_B2CREATEBITSET_OFFSET UNITYSDK_OFFSET(0x1E7BFD90)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BITSETS_B2CREATEBITSET_OFFSET_2 UNITYSDK_OFFSET(0x1E7BFE10)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BITSETS_B2DESTROYBITSET_OFFSET UNITYSDK_OFFSET(0x1E7BFED0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BITSETS_B2SETBITCOUNTANDCLEAR_OFFSET UNITYSDK_OFFSET(0x1E7BFF20)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BITSETS_B2GROWBITSET_OFFSET UNITYSDK_OFFSET(0x1E7BFB80)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BITSETS_B2COUNTSETBITS_OFFSET UNITYSDK_OFFSET(0x1E7C0050)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BITSETS_B2INPLACEUNION_OFFSET UNITYSDK_OFFSET(0x1E7C0140)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BITSETS_CUSTOMFILL_OFFSET UNITYSDK_OFFSET(0x1E7BFE80)

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2BitSets_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38175u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_b2SetBit = 0x1E7BFAE0u;
    static constexpr ::std::uintptr_t kRva_b2SetBitGrow = 0x1E7BFB20u;
    static constexpr ::std::uintptr_t kRva_b2ClearBit = 0x1E7BFCF0u;
    static constexpr ::std::uintptr_t kRva_b2GetBit = 0x1E7BFD30u;
    static constexpr ::std::uintptr_t kRva_b2GetBitSetBytes = 0x1E7BFD80u;
    static constexpr ::std::uintptr_t kRva_b2CreateBitSet = 0x1E7BFD90u;
    static constexpr ::std::uintptr_t kRva_b2CreateBitSet_2 = 0x1E7BFE10u;
    static constexpr ::std::uintptr_t kRva_b2DestroyBitSet = 0x1E7BFED0u;
    static constexpr ::std::uintptr_t kRva_b2SetBitCountAndClear = 0x1E7BFF20u;
    static constexpr ::std::uintptr_t kRva_b2GrowBitSet = 0x1E7BFB80u;
    static constexpr ::std::uintptr_t kRva_b2CountSetBits = 0x1E7C0050u;
    static constexpr ::std::uintptr_t kRva_b2InPlaceUnion = 0x1E7C0140u;
    static constexpr ::std::uintptr_t kRva_m_CustomFill = 0x1E7BFE80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2BitSets_TypeDefinitionIndex = 38175u;
#pragma pack(push, 1)
class B2BitSets : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_b2SetBit = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BitSet*, ::System::Int32, const ::MethodInfo*);
    struct Hook_b2SetBit { static constexpr ::std::uintptr_t rva = 0x1E7BFAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2SetBit"; using Fn = Fn_b2SetBit; };
    static ::System::Void b2SetBit(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BitSet* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BITSETS_B2SETBIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BitSet*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BITSETS_B2SETBIT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2SetBitGrow = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BitSet*, ::System::Int32, const ::MethodInfo*);
    struct Hook_b2SetBitGrow { static constexpr ::std::uintptr_t rva = 0x1E7BFB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2SetBitGrow"; using Fn = Fn_b2SetBitGrow; };
    static ::System::Void b2SetBitGrow(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BitSet* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BITSETS_B2SETBITGROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BitSet*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BITSETS_B2SETBITGROW_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2ClearBit = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BitSet*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_b2ClearBit { static constexpr ::std::uintptr_t rva = 0x1E7BFCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2ClearBit"; using Fn = Fn_b2ClearBit; };
    static ::System::Void b2ClearBit(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BitSet* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BITSETS_B2CLEARBIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BitSet*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BITSETS_B2CLEARBIT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2GetBit = ::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BitSet*, ::System::Int32, const ::MethodInfo*);
    struct Hook_b2GetBit { static constexpr ::std::uintptr_t rva = 0x1E7BFD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2GetBit"; using Fn = Fn_b2GetBit; };
    static ::System::Boolean b2GetBit(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BitSet* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BITSETS_B2GETBIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BitSet*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BITSETS_B2GETBIT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2GetBitSetBytes = ::System::Int32 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BitSet*, const ::MethodInfo*);
    struct Hook_b2GetBitSetBytes { static constexpr ::std::uintptr_t rva = 0x1E7BFD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2GetBitSetBytes"; using Fn = Fn_b2GetBitSetBytes; };
    static ::System::Int32 b2GetBitSetBytes(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BitSet* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BITSETS_B2GETBITSETBYTES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BitSet*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BITSETS_B2GETBITSETBYTES_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2CreateBitSet = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BitSet (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_b2CreateBitSet { static constexpr ::std::uintptr_t rva = 0x1E7BFD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2CreateBitSet"; using Fn = Fn_b2CreateBitSet; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BitSet b2CreateBitSet(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BITSETS_B2CREATEBITSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BitSet (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BITSETS_B2CREATEBITSET_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2CreateBitSet_2 = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BitSet*, ::System::Int32, const ::MethodInfo*);
    struct Hook_b2CreateBitSet_2 { static constexpr ::std::uintptr_t rva = 0x1E7BFE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2CreateBitSet"; using Fn = Fn_b2CreateBitSet_2; };
    static ::System::Void b2CreateBitSet_2(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BitSet* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BITSETS_B2CREATEBITSET_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BitSet*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BITSETS_B2CREATEBITSET_OFFSET_2);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2DestroyBitSet = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BitSet*, const ::MethodInfo*);
    struct Hook_b2DestroyBitSet { static constexpr ::std::uintptr_t rva = 0x1E7BFED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2DestroyBitSet"; using Fn = Fn_b2DestroyBitSet; };
    static ::System::Void b2DestroyBitSet(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BitSet* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BITSETS_B2DESTROYBITSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BitSet*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BITSETS_B2DESTROYBITSET_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2SetBitCountAndClear = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BitSet*, ::System::Int32, const ::MethodInfo*);
    struct Hook_b2SetBitCountAndClear { static constexpr ::std::uintptr_t rva = 0x1E7BFF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2SetBitCountAndClear"; using Fn = Fn_b2SetBitCountAndClear; };
    static ::System::Void b2SetBitCountAndClear(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BitSet* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BITSETS_B2SETBITCOUNTANDCLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BitSet*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BITSETS_B2SETBITCOUNTANDCLEAR_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2GrowBitSet = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BitSet*, ::System::Int32, const ::MethodInfo*);
    struct Hook_b2GrowBitSet { static constexpr ::std::uintptr_t rva = 0x1E7BFB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2GrowBitSet"; using Fn = Fn_b2GrowBitSet; };
    static ::System::Void b2GrowBitSet(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BitSet* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BITSETS_B2GROWBITSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BitSet*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BITSETS_B2GROWBITSET_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2CountSetBits = ::System::Int32 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BitSet*, const ::MethodInfo*);
    struct Hook_b2CountSetBits { static constexpr ::std::uintptr_t rva = 0x1E7C0050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2CountSetBits"; using Fn = Fn_b2CountSetBits; };
    static ::System::Int32 b2CountSetBits(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BitSet* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BITSETS_B2COUNTSETBITS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BitSet*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BITSETS_B2COUNTSETBITS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2InPlaceUnion = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BitSet*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BitSet*, const ::MethodInfo*);
    struct Hook_b2InPlaceUnion { static constexpr ::std::uintptr_t rva = 0x1E7C0140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2InPlaceUnion"; using Fn = Fn_b2InPlaceUnion; };
    static ::System::Void b2InPlaceUnion(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BitSet* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BitSet* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BITSETS_B2INPLACEUNION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BitSet*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BitSet*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BITSETS_B2INPLACEUNION_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_CustomFill = ::System::Void (*)(::Il2CppArray<::System::UInt64>*, ::System::Int32, ::System::UInt64, const ::MethodInfo*);
    struct Hook_m_CustomFill { static constexpr ::std::uintptr_t rva = 0x1E7BFE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CustomFill"; using Fn = Fn_m_CustomFill; };
    static ::System::Void m_CustomFill(::Il2CppArray<::System::UInt64>* a1, ::System::Int32 a2, ::System::UInt64 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BITSETS_CUSTOMFILL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::System::UInt64>*, ::System::Int32, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BITSETS_CUSTOMFILL_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2BitSets) == 0x10, "B2BitSets size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
