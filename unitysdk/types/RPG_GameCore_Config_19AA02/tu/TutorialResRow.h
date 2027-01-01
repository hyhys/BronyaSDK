#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_TUTORIALRESROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD2AF60)
#define RPG_GAMECORE_TUTORIALRESROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FD2A4B0)

namespace RPG::GameCore {
namespace offsets {
struct TutorialResRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15910u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TextPath = 0x10u;
    static constexpr ::std::size_t kField_KeyMapPath = 0x18u;
    static constexpr ::std::size_t kField_ContentPath = 0x20u;
    static constexpr ::std::size_t kField_PrefabPath = 0x28u;
    static constexpr ::std::size_t kField_ID = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD2AF60u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FD2A4B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TutorialResRow_TypeDefinitionIndex = 15910u;
#pragma pack(push, 1)
class TutorialResRow : public ::Il2CppObject {
public:
    ::System::String* TextPath; // 0x10
    ::System::String* KeyMapPath; // 0x18
    ::System::String* ContentPath; // 0x20
    ::System::String* PrefabPath; // 0x28
    ::System::Int32 ID; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD2AF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TUTORIALRESROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TUTORIALRESROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TutorialResRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FD2A4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::TutorialResRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TUTORIALRESROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TutorialResRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TUTORIALRESROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TutorialResRow) == 0x38, "TutorialResRow size mismatch");
static_assert(offsetof(TutorialResRow, TextPath) == 0x10, "TutorialResRow.TextPath offset mismatch");
static_assert(offsetof(TutorialResRow, KeyMapPath) == 0x18, "TutorialResRow.KeyMapPath offset mismatch");
static_assert(offsetof(TutorialResRow, ContentPath) == 0x20, "TutorialResRow.ContentPath offset mismatch");
static_assert(offsetof(TutorialResRow, PrefabPath) == 0x28, "TutorialResRow.PrefabPath offset mismatch");
static_assert(offsetof(TutorialResRow, ID) == 0x30, "TutorialResRow.ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
