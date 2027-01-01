#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ROGUENOUSSURFACETAGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAE16A0)
#define RPG_GAMECORE_ROGUENOUSSURFACETAGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FAE1020)

namespace RPG::GameCore {
namespace offsets {
struct RogueNousSurfaceTagRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15433u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TagName = 0x10u;
    static constexpr ::std::size_t kField_TagID = 0x20u;
    static constexpr ::std::size_t kField_Sort = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAE16A0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FAE1020u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueNousSurfaceTagRow_TypeDefinitionIndex = 15433u;
#pragma pack(push, 1)
class RogueNousSurfaceTagRow : public ::Il2CppObject {
public:
    ::RPG::Client::TextID TagName; // 0x10
    ::System::UInt32 TagID; // 0x20
    ::System::UInt32 Sort; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAE16A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUENOUSSURFACETAGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUENOUSSURFACETAGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueNousSurfaceTagRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FAE1020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueNousSurfaceTagRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUENOUSSURFACETAGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueNousSurfaceTagRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUENOUSSURFACETAGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueNousSurfaceTagRow) == 0x28, "RogueNousSurfaceTagRow size mismatch");
static_assert(offsetof(RogueNousSurfaceTagRow, TagName) == 0x10, "RogueNousSurfaceTagRow.TagName offset mismatch");
static_assert(offsetof(RogueNousSurfaceTagRow, TagID) == 0x20, "RogueNousSurfaceTagRow.TagID offset mismatch");
static_assert(offsetof(RogueNousSurfaceTagRow, Sort) == 0x24, "RogueNousSurfaceTagRow.Sort offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
