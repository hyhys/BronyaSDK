#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_GRIDFIGHTUNLOCKCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F836B50)
#define RPG_GAMECORE_GRIDFIGHTUNLOCKCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F836990)

namespace RPG::GameCore {
namespace offsets {
struct GridFightUnlockConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14065u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_QuestID = 0x10u;
    static constexpr ::std::size_t kField_UnlockID = 0x14u;
    static constexpr ::std::size_t kField_UnlockDesc = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F836B50u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F836990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightUnlockConfigRow_TypeDefinitionIndex = 14065u;
#pragma pack(push, 1)
class GridFightUnlockConfigRow : public ::Il2CppObject {
public:
    ::System::UInt32 QuestID; // 0x10
    ::System::UInt32 UnlockID; // 0x14
    ::RPG::Client::TextID UnlockDesc; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F836B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTUNLOCKCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTUNLOCKCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightUnlockConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F836990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightUnlockConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTUNLOCKCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightUnlockConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTUNLOCKCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightUnlockConfigRow) == 0x28, "GridFightUnlockConfigRow size mismatch");
static_assert(offsetof(GridFightUnlockConfigRow, QuestID) == 0x10, "GridFightUnlockConfigRow.QuestID offset mismatch");
static_assert(offsetof(GridFightUnlockConfigRow, UnlockID) == 0x14, "GridFightUnlockConfigRow.UnlockID offset mismatch");
static_assert(offsetof(GridFightUnlockConfigRow, UnlockDesc) == 0x18, "GridFightUnlockConfigRow.UnlockDesc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
