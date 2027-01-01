#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_PUNKLORDHONORROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA4D810)
#define RPG_GAMECORE_PUNKLORDHONORROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FA4D650)

namespace RPG::GameCore {
namespace offsets {
struct PunkLordHonorRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12717u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DisplayPriority = 0x10u;
    static constexpr ::std::size_t kField_HonorID = 0x14u;
    static constexpr ::std::size_t kField_HonorName = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA4D810u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FA4D650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PunkLordHonorRow_TypeDefinitionIndex = 12717u;
#pragma pack(push, 1)
class PunkLordHonorRow : public ::Il2CppObject {
public:
    ::System::UInt32 DisplayPriority; // 0x10
    ::System::UInt32 HonorID; // 0x14
    ::RPG::Client::TextID HonorName; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA4D810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PUNKLORDHONORROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PUNKLORDHONORROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PunkLordHonorRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FA4D650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PunkLordHonorRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PUNKLORDHONORROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PunkLordHonorRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PUNKLORDHONORROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PunkLordHonorRow) == 0x28, "PunkLordHonorRow size mismatch");
static_assert(offsetof(PunkLordHonorRow, DisplayPriority) == 0x10, "PunkLordHonorRow.DisplayPriority offset mismatch");
static_assert(offsetof(PunkLordHonorRow, HonorID) == 0x14, "PunkLordHonorRow.HonorID offset mismatch");
static_assert(offsetof(PunkLordHonorRow, HonorName) == 0x18, "PunkLordHonorRow.HonorName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
