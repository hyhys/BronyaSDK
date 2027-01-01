#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pa/PamPlaceType.h"

#define RPG_GAMECORE_PAMPLACEINFOROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9AF770)
#define RPG_GAMECORE_PAMPLACEINFOROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9AF620)

namespace RPG::GameCore {
namespace offsets {
struct PamPlaceInfoRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14827u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PamActionList = 0x10u;
    static constexpr ::std::size_t kField_PamPlaceType = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9AF770u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9AF620u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PamPlaceInfoRow_TypeDefinitionIndex = 14827u;
#pragma pack(push, 1)
class PamPlaceInfoRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::PamActionType>* PamActionList; // 0x10
    ::RPG::GameCore::PamPlaceType PamPlaceType; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9AF770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PAMPLACEINFOROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PAMPLACEINFOROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PamPlaceInfoRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9AF620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PamPlaceInfoRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PAMPLACEINFOROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PamPlaceInfoRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PAMPLACEINFOROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PamPlaceInfoRow) == 0x20, "PamPlaceInfoRow size mismatch");
static_assert(offsetof(PamPlaceInfoRow, PamActionList) == 0x10, "PamPlaceInfoRow.PamActionList offset mismatch");
static_assert(offsetof(PamPlaceInfoRow, PamPlaceType) == 0x18, "PamPlaceInfoRow.PamPlaceType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
