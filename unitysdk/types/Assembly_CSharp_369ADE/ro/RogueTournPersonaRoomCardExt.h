#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDEXT_COMPOSITIONTYPEID_OFFSET UNITYSDK_OFFSET(0xF4552D0)

namespace RPG::Client {
namespace offsets {
struct RogueTournPersonaRoomCardExt_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70888u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_CompositionTypeID = 0xF4552D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournPersonaRoomCardExt_TypeDefinitionIndex = 70888u;
#pragma pack(push, 1)
class RogueTournPersonaRoomCardExt : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CompositionTypeID = ::System::UInt32 (*)(::RPG::Client::IRogueTournPersonaRoomCard*, const ::MethodInfo*);
    struct Hook_CompositionTypeID { static constexpr ::std::uintptr_t rva = 0xF4552D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CompositionTypeID"; using Fn = Fn_CompositionTypeID; };
    static ::System::UInt32 CompositionTypeID(::RPG::Client::IRogueTournPersonaRoomCard* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDEXT_COMPOSITIONTYPEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::RPG::Client::IRogueTournPersonaRoomCard*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDEXT_COMPOSITIONTYPEID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournPersonaRoomCardExt) == 0x10, "RogueTournPersonaRoomCardExt size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
