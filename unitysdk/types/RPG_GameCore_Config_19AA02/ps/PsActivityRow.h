#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_PSACTIVITYROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA4D080)
#define RPG_GAMECORE_PSACTIVITYROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FA4CD90)

namespace RPG::GameCore {
namespace offsets {
struct PsActivityRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13513u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ObjectIDList = 0x10u;
    static constexpr ::std::size_t kField_description = 0x18u;
    static constexpr ::std::size_t kField_task = 0x28u;
    static constexpr ::std::size_t kField_name = 0x38u;
    static constexpr ::std::size_t kField_ActivityID = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA4D080u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FA4CD90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PsActivityRow_TypeDefinitionIndex = 13513u;
#pragma pack(push, 1)
class PsActivityRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* ObjectIDList; // 0x10
    ::RPG::Client::TextID description; // 0x18
    ::RPG::Client::TextID task; // 0x28
    ::RPG::Client::TextID name; // 0x38
    ::System::UInt32 ActivityID; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA4D080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PSACTIVITYROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PSACTIVITYROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PsActivityRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FA4CD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PsActivityRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PSACTIVITYROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PsActivityRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PSACTIVITYROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PsActivityRow) == 0x50, "PsActivityRow size mismatch");
static_assert(offsetof(PsActivityRow, ObjectIDList) == 0x10, "PsActivityRow.ObjectIDList offset mismatch");
static_assert(offsetof(PsActivityRow, description) == 0x18, "PsActivityRow.description offset mismatch");
static_assert(offsetof(PsActivityRow, task) == 0x28, "PsActivityRow.task offset mismatch");
static_assert(offsetof(PsActivityRow, name) == 0x38, "PsActivityRow.name offset mismatch");
static_assert(offsetof(PsActivityRow, ActivityID) == 0x48, "PsActivityRow.ActivityID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
