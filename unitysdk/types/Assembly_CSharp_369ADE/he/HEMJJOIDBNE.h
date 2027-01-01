#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixVec3.h"

#define HEMJJOIDBNE_OAEAMNGDKCO_OFFSET UNITYSDK_OFFSET(0x177107D0)
#define HEMJJOIDBNE_EHPNGOKGEBI_OFFSET UNITYSDK_OFFSET(0x17710A30)

namespace offsets {
struct HEMJJOIDBNE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56273u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_OAEAMNGDKCO = 0x177107D0u;
    static constexpr ::std::uintptr_t kRva_EHPNGOKGEBI = 0x17710A30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEMJJOIDBNE_TypeDefinitionIndex = 56273u;
#pragma pack(push, 1)
class HEMJJOIDBNE : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_OAEAMNGDKCO = ::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::FixVec3, ::System::UInt32, ::LFGIBPHFIMF*, ::ELHMEDAGGPG*, ::KPNOJJNHIFL*, ::RPG::GameCore::FixPoint, ::Il2CppArray<::RPG::GameCore::JsonEnum*>*, ::System::String*, const ::MethodInfo*);
    struct Hook_OAEAMNGDKCO { static constexpr ::std::uintptr_t rva = 0x177107D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OAEAMNGDKCO"; using Fn = Fn_OAEAMNGDKCO; };
    static ::RPG::GameCore::GameEntity* OAEAMNGDKCO(::RPG::GameCore::EntityManager* a1, ::RPG::GameCore::GameEntity* a2, ::RPG::GameCore::FixVec3 a3, ::System::UInt32 a4, ::LFGIBPHFIMF* a5, ::ELHMEDAGGPG* a6, ::KPNOJJNHIFL* a7, ::RPG::GameCore::FixPoint a8, ::Il2CppArray<::RPG::GameCore::JsonEnum*>* a9, ::System::String* a10, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEMJJOIDBNE_OAEAMNGDKCO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::FixVec3, ::System::UInt32, ::LFGIBPHFIMF*, ::ELHMEDAGGPG*, ::KPNOJJNHIFL*, ::RPG::GameCore::FixPoint, ::Il2CppArray<::RPG::GameCore::JsonEnum*>*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEMJJOIDBNE_OAEAMNGDKCO_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, sdk_method_info);
    }
    using Fn_EHPNGOKGEBI = ::LFGIBPHFIMF* (*)(::RPG::GameCore::TaskContext*, ::RPG::GameCore::RtCollision2DShapeConfig*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_EHPNGOKGEBI { static constexpr ::std::uintptr_t rva = 0x17710A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHPNGOKGEBI"; using Fn = Fn_EHPNGOKGEBI; };
    static ::LFGIBPHFIMF* EHPNGOKGEBI(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::RtCollision2DShapeConfig* a2, ::RPG::GameCore::FixPoint a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEMJJOIDBNE_EHPNGOKGEBI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LFGIBPHFIMF* (*)(::RPG::GameCore::TaskContext*, ::RPG::GameCore::RtCollision2DShapeConfig*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEMJJOIDBNE_EHPNGOKGEBI_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEMJJOIDBNE) == 0x10, "HEMJJOIDBNE size mismatch");
UNITYSDK_DIAG_POP
