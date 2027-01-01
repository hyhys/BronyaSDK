#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightTrailblazeGood.h"

#define RPG_CLIENT_GRIDFIGHTTRAILBLAZETRAILFUELGOOD_CTOR_OFFSET UNITYSDK_OFFSET(0xE65CFA0)
#define RPG_CLIENT_GRIDFIGHTTRAILBLAZETRAILFUELGOOD_GET_FUELNUM_OFFSET UNITYSDK_OFFSET(0xE65CFD0)
#define RPG_CLIENT_GRIDFIGHTTRAILBLAZETRAILFUELGOOD_GET_DISPLAYTYPE_OFFSET UNITYSDK_OFFSET(0xE65CFE0)
#define RPG_CLIENT_GRIDFIGHTTRAILBLAZETRAILFUELGOOD_GET_DISPLAYOBJ_OFFSET UNITYSDK_OFFSET(0xE65D030)

namespace RPG::Client {
namespace offsets {
struct GridFightTrailblazeTrailFuelGood_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68480u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FuelNum_k_u_BackingField = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE65CFA0u;
    static constexpr ::std::uintptr_t kRva_get_FuelNum = 0xE65CFD0u;
    static constexpr ::std::uintptr_t kRva_get_DisplayType = 0xE65CFE0u;
    static constexpr int kSlot_get_DisplayType = 4;
    static constexpr ::std::uintptr_t kRva_get_DisplayObj = 0xE65D030u;
    static constexpr int kSlot_get_DisplayObj = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTrailblazeTrailFuelGood_TypeDefinitionIndex = 68480u;
#pragma pack(push, 1)
class GridFightTrailblazeTrailFuelGood : public ::RPG::Client::GridFightTrailblazeGood {
public:
    ::System::UInt32 m_FuelNum_k_u_BackingField; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::AMNAMDLMADK*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE65CFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::AMNAMDLMADK* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAILBLAZETRAILFUELGOOD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AMNAMDLMADK*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAILBLAZETRAILFUELGOOD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_FuelNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FuelNum { static constexpr ::std::uintptr_t rva = 0xE65CFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FuelNum"; using Fn = Fn_get_FuelNum; };
    ::System::UInt32 get_FuelNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAILBLAZETRAILFUELGOOD_GET_FUELNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAILBLAZETRAILFUELGOOD_GET_FUELNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DisplayType = ::RPG::Client::GridFightTrailblazeGoodDisplayType (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisplayType { static constexpr ::std::uintptr_t rva = 0xE65CFE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_DisplayType"; using Fn = Fn_get_DisplayType; };
    ::RPG::Client::GridFightTrailblazeGoodDisplayType get_DisplayType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAILBLAZETRAILFUELGOOD_GET_DISPLAYTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTrailblazeGoodDisplayType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAILBLAZETRAILFUELGOOD_GET_DISPLAYTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::GridFightTrailblazeGoodDisplayType CallVirtual_get_DisplayType() {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightTrailblazeGoodDisplayType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_DisplayObj = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisplayObj { static constexpr ::std::uintptr_t rva = 0xE65D030u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_DisplayObj"; using Fn = Fn_get_DisplayObj; };
    ::Il2CppObject* get_DisplayObj(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAILBLAZETRAILFUELGOOD_GET_DISPLAYOBJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAILBLAZETRAILFUELGOOD_GET_DISPLAYOBJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_DisplayObj() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTrailblazeTrailFuelGood) == 0x58, "GridFightTrailblazeTrailFuelGood size mismatch");
static_assert(offsetof(GridFightTrailblazeTrailFuelGood, m_FuelNum_k_u_BackingField) == 0x50, "GridFightTrailblazeTrailFuelGood.m_FuelNum_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
