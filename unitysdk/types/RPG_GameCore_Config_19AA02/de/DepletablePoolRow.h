#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_DEPLETABLEPOOLROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6CE3D0)
#define RPG_GAMECORE_DEPLETABLEPOOLROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F6CE1E0)

namespace RPG::GameCore {
namespace offsets {
struct DepletablePoolRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13563u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UIPrefabPath = 0x10u;
    static constexpr ::std::size_t kField_PoolID = 0x18u;
    static constexpr ::std::size_t kField_CostPlanID = 0x1Cu;
    static constexpr ::std::size_t kField_VideoID = 0x20u;
    static constexpr ::std::size_t kField_ContentGroupID = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6CE3D0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F6CE1E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DepletablePoolRow_TypeDefinitionIndex = 13563u;
#pragma pack(push, 1)
class DepletablePoolRow : public ::Il2CppObject {
public:
    ::System::String* UIPrefabPath; // 0x10
    ::System::UInt32 PoolID; // 0x18
    ::System::UInt32 CostPlanID; // 0x1C
    ::System::UInt32 VideoID; // 0x20
    ::System::UInt32 ContentGroupID; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6CE3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DEPLETABLEPOOLROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DEPLETABLEPOOLROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DepletablePoolRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F6CE1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::DepletablePoolRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DEPLETABLEPOOLROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DepletablePoolRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DEPLETABLEPOOLROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DepletablePoolRow) == 0x28, "DepletablePoolRow size mismatch");
static_assert(offsetof(DepletablePoolRow, UIPrefabPath) == 0x10, "DepletablePoolRow.UIPrefabPath offset mismatch");
static_assert(offsetof(DepletablePoolRow, PoolID) == 0x18, "DepletablePoolRow.PoolID offset mismatch");
static_assert(offsetof(DepletablePoolRow, CostPlanID) == 0x1C, "DepletablePoolRow.CostPlanID offset mismatch");
static_assert(offsetof(DepletablePoolRow, VideoID) == 0x20, "DepletablePoolRow.VideoID offset mismatch");
static_assert(offsetof(DepletablePoolRow, ContentGroupID) == 0x24, "DepletablePoolRow.ContentGroupID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
