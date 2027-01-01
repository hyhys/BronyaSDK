#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_GRIDFIGHTSPOTLIGHTTAGCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F82FCC0)
#define RPG_GAMECORE_GRIDFIGHTSPOTLIGHTTAGCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F82FAF0)

namespace RPG::GameCore {
namespace offsets {
struct GridFightSpotLightTagConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14085u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TagColor = 0x10u;
    static constexpr ::std::size_t kField_ID = 0x18u;
    static constexpr ::std::size_t kField_Name = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F82FCC0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F82FAF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightSpotLightTagConfigRow_TypeDefinitionIndex = 14085u;
#pragma pack(push, 1)
class GridFightSpotLightTagConfigRow : public ::Il2CppObject {
public:
    ::System::String* TagColor; // 0x10
    ::System::UInt32 ID; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::Client::TextID Name; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F82FCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTSPOTLIGHTTAGCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTSPOTLIGHTTAGCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightSpotLightTagConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F82FAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightSpotLightTagConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTSPOTLIGHTTAGCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightSpotLightTagConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTSPOTLIGHTTAGCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightSpotLightTagConfigRow) == 0x30, "GridFightSpotLightTagConfigRow size mismatch");
static_assert(offsetof(GridFightSpotLightTagConfigRow, TagColor) == 0x10, "GridFightSpotLightTagConfigRow.TagColor offset mismatch");
static_assert(offsetof(GridFightSpotLightTagConfigRow, ID) == 0x18, "GridFightSpotLightTagConfigRow.ID offset mismatch");
static_assert(offsetof(GridFightSpotLightTagConfigRow, Name) == 0x20, "GridFightSpotLightTagConfigRow.Name offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
