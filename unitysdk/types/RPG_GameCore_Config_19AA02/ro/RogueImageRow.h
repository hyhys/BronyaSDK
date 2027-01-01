#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ro/RogueImageType.h"

#define RPG_GAMECORE_ROGUEIMAGEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAC1AC0)
#define RPG_GAMECORE_ROGUEIMAGEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FAC13E0)

namespace RPG::GameCore {
namespace offsets {
struct RogueImageRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15338u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TexturePath = 0x10u;
    static constexpr ::std::size_t kField_ImagePath = 0x18u;
    static constexpr ::std::size_t kField_ParamStr2 = 0x20u;
    static constexpr ::std::size_t kField_ParamStr1 = 0x28u;
    static constexpr ::std::size_t kField_ImageID = 0x30u;
    static constexpr ::std::size_t kField_ImageType = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAC1AC0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FAC13E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueImageRow_TypeDefinitionIndex = 15338u;
#pragma pack(push, 1)
class RogueImageRow : public ::Il2CppObject {
public:
    ::System::String* TexturePath; // 0x10
    ::System::String* ImagePath; // 0x18
    ::System::String* ParamStr2; // 0x20
    ::System::String* ParamStr1; // 0x28
    ::System::UInt32 ImageID; // 0x30
    ::RPG::GameCore::RogueImageType ImageType; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAC1AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEIMAGEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEIMAGEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueImageRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FAC13E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueImageRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEIMAGEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueImageRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEIMAGEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueImageRow) == 0x38, "RogueImageRow size mismatch");
static_assert(offsetof(RogueImageRow, TexturePath) == 0x10, "RogueImageRow.TexturePath offset mismatch");
static_assert(offsetof(RogueImageRow, ImagePath) == 0x18, "RogueImageRow.ImagePath offset mismatch");
static_assert(offsetof(RogueImageRow, ParamStr2) == 0x20, "RogueImageRow.ParamStr2 offset mismatch");
static_assert(offsetof(RogueImageRow, ParamStr1) == 0x28, "RogueImageRow.ParamStr1 offset mismatch");
static_assert(offsetof(RogueImageRow, ImageID) == 0x30, "RogueImageRow.ImageID offset mismatch");
static_assert(offsetof(RogueImageRow, ImageType) == 0x34, "RogueImageRow.ImageType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
