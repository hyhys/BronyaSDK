#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/re/RecordRefreshType.h"

#define RPG_GAMECORE_RECORDREFRESHROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA650B0)
#define RPG_GAMECORE_RECORDREFRESHROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FA64A00)

namespace RPG::GameCore {
namespace offsets {
struct RecordRefreshRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14905u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RefreshTime = 0x10u;
    static constexpr ::std::size_t kField_IsInteract = 0x18u;
    static constexpr ::std::size_t kField_RefreshType = 0x1Cu;
    static constexpr ::std::size_t kField_RefreshID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA650B0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FA64A00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RecordRefreshRow_TypeDefinitionIndex = 14905u;
#pragma pack(push, 1)
class RecordRefreshRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* RefreshTime; // 0x10
    ::System::Boolean IsInteract; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::RPG::GameCore::RecordRefreshType RefreshType; // 0x1C
    ::System::UInt32 RefreshID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA650B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RECORDREFRESHROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RECORDREFRESHROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RecordRefreshRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FA64A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RecordRefreshRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RECORDREFRESHROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RecordRefreshRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RECORDREFRESHROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RecordRefreshRow) == 0x28, "RecordRefreshRow size mismatch");
static_assert(offsetof(RecordRefreshRow, RefreshTime) == 0x10, "RecordRefreshRow.RefreshTime offset mismatch");
static_assert(offsetof(RecordRefreshRow, IsInteract) == 0x18, "RecordRefreshRow.IsInteract offset mismatch");
static_assert(offsetof(RecordRefreshRow, RefreshType) == 0x1C, "RecordRefreshRow.RefreshType offset mismatch");
static_assert(offsetof(RecordRefreshRow, RefreshID) == 0x20, "RecordRefreshRow.RefreshID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
