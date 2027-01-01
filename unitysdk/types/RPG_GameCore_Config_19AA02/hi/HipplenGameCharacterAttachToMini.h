#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_HIPPLENGAMECHARACTERATTACHTOMINI_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8588F0)
#define RPG_GAMECORE_HIPPLENGAMECHARACTERATTACHTOMINI_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8588C0)
#define RPG_GAMECORE_HIPPLENGAMECHARACTERATTACHTOMINI_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F858900)

namespace RPG::GameCore {
namespace offsets {
struct HipplenGameCharacterAttachToMini_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22308u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CharacterUniqueName = 0x18u;
    static constexpr ::std::size_t kField_Deattach = 0x20u;
    static constexpr ::std::size_t kField_AnchorName = 0x28u;
    static constexpr ::std::size_t kField_Offset = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8588F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8588C0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F858900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HipplenGameCharacterAttachToMini_TypeDefinitionIndex = 22308u;
#pragma pack(push, 1)
class HipplenGameCharacterAttachToMini : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* CharacterUniqueName; // 0x18
    ::System::Boolean Deattach; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::System::String* AnchorName; // 0x28
    ::RPG::MVector3 Offset; // 0x30
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8588F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HIPPLENGAMECHARACTERATTACHTOMINI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HIPPLENGAMECHARACTERATTACHTOMINI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HipplenGameCharacterAttachToMini**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8588C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::HipplenGameCharacterAttachToMini** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HIPPLENGAMECHARACTERATTACHTOMINI_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HipplenGameCharacterAttachToMini**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HIPPLENGAMECHARACTERATTACHTOMINI_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HipplenGameCharacterAttachToMini*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F858900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::HipplenGameCharacterAttachToMini* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HIPPLENGAMECHARACTERATTACHTOMINI_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HipplenGameCharacterAttachToMini*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HIPPLENGAMECHARACTERATTACHTOMINI_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HipplenGameCharacterAttachToMini) == 0x40, "HipplenGameCharacterAttachToMini size mismatch");
static_assert(offsetof(HipplenGameCharacterAttachToMini, CharacterUniqueName) == 0x18, "HipplenGameCharacterAttachToMini.CharacterUniqueName offset mismatch");
static_assert(offsetof(HipplenGameCharacterAttachToMini, Deattach) == 0x20, "HipplenGameCharacterAttachToMini.Deattach offset mismatch");
static_assert(offsetof(HipplenGameCharacterAttachToMini, AnchorName) == 0x28, "HipplenGameCharacterAttachToMini.AnchorName offset mismatch");
static_assert(offsetof(HipplenGameCharacterAttachToMini, Offset) == 0x30, "HipplenGameCharacterAttachToMini.Offset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
