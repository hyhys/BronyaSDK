#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_PERMANENTRECORDROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9CC510)
#define RPG_GAMECORE_PERMANENTRECORDROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9CC3F0)

namespace RPG::GameCore {
namespace offsets {
struct PermanentRecordRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14903u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RefreshID = 0x10u;
    static constexpr ::std::size_t kField_RecordID = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9CC510u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9CC3F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PermanentRecordRow_TypeDefinitionIndex = 14903u;
#pragma pack(push, 1)
class PermanentRecordRow : public ::Il2CppObject {
public:
    ::System::UInt32 RefreshID; // 0x10
    ::System::UInt32 RecordID; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9CC510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PERMANENTRECORDROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PERMANENTRECORDROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PermanentRecordRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9CC3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PermanentRecordRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PERMANENTRECORDROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PermanentRecordRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PERMANENTRECORDROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PermanentRecordRow) == 0x18, "PermanentRecordRow size mismatch");
static_assert(offsetof(PermanentRecordRow, RefreshID) == 0x10, "PermanentRecordRow.RefreshID offset mismatch");
static_assert(offsetof(PermanentRecordRow, RecordID) == 0x14, "PermanentRecordRow.RecordID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
