#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_FUNCTIONCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7983D0)
#define RPG_GAMECORE_FUNCTIONCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7981D0)

namespace RPG::GameCore {
namespace offsets {
struct FunctionConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13753u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OverrideUnlockID = 0x10u;
    static constexpr ::std::size_t kField_OverrideGotoID = 0x18u;
    static constexpr ::std::size_t kField_ID = 0x20u;
    static constexpr ::std::size_t kField_UnlockID = 0x24u;
    static constexpr ::std::size_t kField_GotoID = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7983D0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7981D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FunctionConfigRow_TypeDefinitionIndex = 13753u;
#pragma pack(push, 1)
class FunctionConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::EEBCIMFFFJF*>* OverrideUnlockID; // 0x10
    ::Il2CppArray<::EEBCIMFFFJF*>* OverrideGotoID; // 0x18
    ::System::UInt32 ID; // 0x20
    ::System::UInt32 UnlockID; // 0x24
    ::System::UInt32 GotoID; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7983D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FUNCTIONCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FUNCTIONCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FunctionConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7981D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::FunctionConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FUNCTIONCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FunctionConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FUNCTIONCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FunctionConfigRow) == 0x30, "FunctionConfigRow size mismatch");
static_assert(offsetof(FunctionConfigRow, OverrideUnlockID) == 0x10, "FunctionConfigRow.OverrideUnlockID offset mismatch");
static_assert(offsetof(FunctionConfigRow, OverrideGotoID) == 0x18, "FunctionConfigRow.OverrideGotoID offset mismatch");
static_assert(offsetof(FunctionConfigRow, ID) == 0x20, "FunctionConfigRow.ID offset mismatch");
static_assert(offsetof(FunctionConfigRow, UnlockID) == 0x24, "FunctionConfigRow.UnlockID offset mismatch");
static_assert(offsetof(FunctionConfigRow, GotoID) == 0x28, "FunctionConfigRow.GotoID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
