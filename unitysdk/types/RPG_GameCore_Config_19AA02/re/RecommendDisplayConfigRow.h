#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_RECOMMENDDISPLAYCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA63AF0)
#define RPG_GAMECORE_RECOMMENDDISPLAYCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FA63920)

namespace RPG::GameCore {
namespace offsets {
struct RecommendDisplayConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15140u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UI3DPrefab = 0x10u;
    static constexpr ::std::size_t kField_UIPrefab = 0x18u;
    static constexpr ::std::size_t kField_EnvironmentProfilePath = 0x20u;
    static constexpr ::std::size_t kField_IntroID = 0x28u;
    static constexpr ::std::size_t kField_ID = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA63AF0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FA63920u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RecommendDisplayConfigRow_TypeDefinitionIndex = 15140u;
#pragma pack(push, 1)
class RecommendDisplayConfigRow : public ::Il2CppObject {
public:
    ::System::String* UI3DPrefab; // 0x10
    ::System::String* UIPrefab; // 0x18
    ::System::String* EnvironmentProfilePath; // 0x20
    ::System::UInt32 IntroID; // 0x28
    ::System::UInt32 ID; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA63AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RECOMMENDDISPLAYCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RECOMMENDDISPLAYCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RecommendDisplayConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FA63920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RecommendDisplayConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RECOMMENDDISPLAYCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RecommendDisplayConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RECOMMENDDISPLAYCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RecommendDisplayConfigRow) == 0x30, "RecommendDisplayConfigRow size mismatch");
static_assert(offsetof(RecommendDisplayConfigRow, UI3DPrefab) == 0x10, "RecommendDisplayConfigRow.UI3DPrefab offset mismatch");
static_assert(offsetof(RecommendDisplayConfigRow, UIPrefab) == 0x18, "RecommendDisplayConfigRow.UIPrefab offset mismatch");
static_assert(offsetof(RecommendDisplayConfigRow, EnvironmentProfilePath) == 0x20, "RecommendDisplayConfigRow.EnvironmentProfilePath offset mismatch");
static_assert(offsetof(RecommendDisplayConfigRow, IntroID) == 0x28, "RecommendDisplayConfigRow.IntroID offset mismatch");
static_assert(offsetof(RecommendDisplayConfigRow, ID) == 0x2C, "RecommendDisplayConfigRow.ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
