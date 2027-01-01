#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_CHIMERAGALLERYACTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F66C2F0)
#define RPG_GAMECORE_CHIMERAGALLERYACTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F66C100)

namespace RPG::GameCore {
namespace offsets {
struct ChimeraGalleryActRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13488u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Icon = 0x10u;
    static constexpr ::std::size_t kField_Name = 0x18u;
    static constexpr ::std::size_t kField_Sort = 0x28u;
    static constexpr ::std::size_t kField_ActID = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F66C2F0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F66C100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraGalleryActRow_TypeDefinitionIndex = 13488u;
#pragma pack(push, 1)
class ChimeraGalleryActRow : public ::Il2CppObject {
public:
    ::System::String* Icon; // 0x10
    ::RPG::Client::TextID Name; // 0x18
    ::System::Single Sort; // 0x28
    ::System::UInt32 ActID; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F66C2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERAGALLERYACTROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERAGALLERYACTROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraGalleryActRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F66C100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraGalleryActRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERAGALLERYACTROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraGalleryActRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERAGALLERYACTROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraGalleryActRow) == 0x30, "ChimeraGalleryActRow size mismatch");
static_assert(offsetof(ChimeraGalleryActRow, Icon) == 0x10, "ChimeraGalleryActRow.Icon offset mismatch");
static_assert(offsetof(ChimeraGalleryActRow, Name) == 0x18, "ChimeraGalleryActRow.Name offset mismatch");
static_assert(offsetof(ChimeraGalleryActRow, Sort) == 0x28, "ChimeraGalleryActRow.Sort offset mismatch");
static_assert(offsetof(ChimeraGalleryActRow, ActID) == 0x2C, "ChimeraGalleryActRow.ActID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
