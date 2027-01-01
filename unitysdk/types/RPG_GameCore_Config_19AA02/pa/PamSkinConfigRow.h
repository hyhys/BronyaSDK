#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_PAMSKINCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9AF960)
#define RPG_GAMECORE_PAMSKINCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9AF780)

namespace RPG::GameCore {
namespace offsets {
struct PamSkinConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14842u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ConfigEntityPath = 0x10u;
    static constexpr ::std::size_t kField_SkinIcon = 0x18u;
    static constexpr ::std::size_t kField_ManikinPrefab = 0x20u;
    static constexpr ::std::size_t kField_JsonPath = 0x28u;
    static constexpr ::std::size_t kField_SkinID = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9AF960u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9AF780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PamSkinConfigRow_TypeDefinitionIndex = 14842u;
#pragma pack(push, 1)
class PamSkinConfigRow : public ::Il2CppObject {
public:
    ::System::String* ConfigEntityPath; // 0x10
    ::System::String* SkinIcon; // 0x18
    ::System::String* ManikinPrefab; // 0x20
    ::System::String* JsonPath; // 0x28
    ::System::UInt32 SkinID; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9AF960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PAMSKINCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PAMSKINCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PamSkinConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9AF780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PamSkinConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PAMSKINCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PamSkinConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PAMSKINCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PamSkinConfigRow) == 0x38, "PamSkinConfigRow size mismatch");
static_assert(offsetof(PamSkinConfigRow, ConfigEntityPath) == 0x10, "PamSkinConfigRow.ConfigEntityPath offset mismatch");
static_assert(offsetof(PamSkinConfigRow, SkinIcon) == 0x18, "PamSkinConfigRow.SkinIcon offset mismatch");
static_assert(offsetof(PamSkinConfigRow, ManikinPrefab) == 0x20, "PamSkinConfigRow.ManikinPrefab offset mismatch");
static_assert(offsetof(PamSkinConfigRow, JsonPath) == 0x28, "PamSkinConfigRow.JsonPath offset mismatch");
static_assert(offsetof(PamSkinConfigRow, SkinID) == 0x30, "PamSkinConfigRow.SkinID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
