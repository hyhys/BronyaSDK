#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTINFECTIONCHANGEDDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE622720)

namespace RPG::Client {
namespace offsets {
struct GridFightSpotLightInfectionChangedData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68175u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NewInfectedUIDs = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE622720u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightSpotLightInfectionChangedData_TypeDefinitionIndex = 68175u;
#pragma pack(push, 1)
class GridFightSpotLightInfectionChangedData : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* NewInfectedUIDs; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE622720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTINFECTIONCHANGEDDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTINFECTIONCHANGEDDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightSpotLightInfectionChangedData) == 0x18, "GridFightSpotLightInfectionChangedData size mismatch");
static_assert(offsetof(GridFightSpotLightInfectionChangedData, NewInfectedUIDs) == 0x10, "GridFightSpotLightInfectionChangedData.NewInfectedUIDs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
