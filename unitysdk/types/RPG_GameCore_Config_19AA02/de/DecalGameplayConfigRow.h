#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_DECALGAMEPLAYCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6CAB30)
#define RPG_GAMECORE_DECALGAMEPLAYCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F6CA4B0)

namespace RPG::GameCore {
namespace offsets {
struct DecalGameplayConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13561u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IconPath = 0x10u;
    static constexpr ::std::size_t kField_TextureMapPath = 0x18u;
    static constexpr ::std::size_t kField_RequiredItemID = 0x20u;
    static constexpr ::std::size_t kField_DecalID = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6CAB30u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F6CA4B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DecalGameplayConfigRow_TypeDefinitionIndex = 13561u;
#pragma pack(push, 1)
class DecalGameplayConfigRow : public ::Il2CppObject {
public:
    ::System::String* IconPath; // 0x10
    ::System::String* TextureMapPath; // 0x18
    ::System::UInt32 RequiredItemID; // 0x20
    ::System::UInt32 DecalID; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6CAB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DECALGAMEPLAYCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DECALGAMEPLAYCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DecalGameplayConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F6CA4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::DecalGameplayConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DECALGAMEPLAYCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DecalGameplayConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DECALGAMEPLAYCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DecalGameplayConfigRow) == 0x28, "DecalGameplayConfigRow size mismatch");
static_assert(offsetof(DecalGameplayConfigRow, IconPath) == 0x10, "DecalGameplayConfigRow.IconPath offset mismatch");
static_assert(offsetof(DecalGameplayConfigRow, TextureMapPath) == 0x18, "DecalGameplayConfigRow.TextureMapPath offset mismatch");
static_assert(offsetof(DecalGameplayConfigRow, RequiredItemID) == 0x20, "DecalGameplayConfigRow.RequiredItemID offset mismatch");
static_assert(offsetof(DecalGameplayConfigRow, DecalID) == 0x24, "DecalGameplayConfigRow.DecalID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
