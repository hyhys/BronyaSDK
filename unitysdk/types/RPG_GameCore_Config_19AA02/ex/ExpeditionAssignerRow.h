#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_EXPEDITIONASSIGNERROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F72F500)
#define RPG_GAMECORE_EXPEDITIONASSIGNERROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F72EEC0)

namespace RPG::GameCore {
namespace offsets {
struct ExpeditionAssignerRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13703u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AssignerName = 0x10u;
    static constexpr ::std::size_t kField_AssignerID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F72F500u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F72EEC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ExpeditionAssignerRow_TypeDefinitionIndex = 13703u;
#pragma pack(push, 1)
class ExpeditionAssignerRow : public ::Il2CppObject {
public:
    ::RPG::Client::TextID AssignerName; // 0x10
    ::System::UInt32 AssignerID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F72F500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EXPEDITIONASSIGNERROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EXPEDITIONASSIGNERROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ExpeditionAssignerRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F72EEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ExpeditionAssignerRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EXPEDITIONASSIGNERROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ExpeditionAssignerRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EXPEDITIONASSIGNERROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ExpeditionAssignerRow) == 0x28, "ExpeditionAssignerRow size mismatch");
static_assert(offsetof(ExpeditionAssignerRow, AssignerName) == 0x10, "ExpeditionAssignerRow.AssignerName offset mismatch");
static_assert(offsetof(ExpeditionAssignerRow, AssignerID) == 0x20, "ExpeditionAssignerRow.AssignerID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
