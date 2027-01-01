#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_EVOLVEBUILDMONSTECOLLECTIONROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F725DA0)
#define RPG_GAMECORE_EVOLVEBUILDMONSTECOLLECTIONROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7257C0)

namespace RPG::GameCore {
namespace offsets {
struct EvolveBuildMonsteCollectionRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11818u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UnlockQuest = 0x10u;
    static constexpr ::std::size_t kField_ID = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F725DA0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7257C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EvolveBuildMonsteCollectionRow_TypeDefinitionIndex = 11818u;
#pragma pack(push, 1)
class EvolveBuildMonsteCollectionRow : public ::Il2CppObject {
public:
    ::System::UInt32 UnlockQuest; // 0x10
    ::System::UInt32 ID; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F725DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDMONSTECOLLECTIONROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDMONSTECOLLECTIONROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EvolveBuildMonsteCollectionRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7257C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::EvolveBuildMonsteCollectionRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDMONSTECOLLECTIONROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EvolveBuildMonsteCollectionRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDMONSTECOLLECTIONROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EvolveBuildMonsteCollectionRow) == 0x18, "EvolveBuildMonsteCollectionRow size mismatch");
static_assert(offsetof(EvolveBuildMonsteCollectionRow, UnlockQuest) == 0x10, "EvolveBuildMonsteCollectionRow.UnlockQuest offset mismatch");
static_assert(offsetof(EvolveBuildMonsteCollectionRow, ID) == 0x14, "EvolveBuildMonsteCollectionRow.ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
