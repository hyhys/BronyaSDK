#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_CHIMERAWORKDISPLAYROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F66FB60)
#define RPG_GAMECORE_CHIMERAWORKDISPLAYROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F66F9E0)

namespace RPG::GameCore {
namespace offsets {
struct ChimeraWorkDisplayRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13476u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DisplayID = 0x10u;
    static constexpr ::std::size_t kField_WorkName = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F66FB60u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F66F9E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraWorkDisplayRow_TypeDefinitionIndex = 13476u;
#pragma pack(push, 1)
class ChimeraWorkDisplayRow : public ::Il2CppObject {
public:
    ::System::UInt32 DisplayID; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RPG::Client::TextID WorkName; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F66FB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERAWORKDISPLAYROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERAWORKDISPLAYROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraWorkDisplayRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F66F9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraWorkDisplayRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERAWORKDISPLAYROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraWorkDisplayRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERAWORKDISPLAYROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraWorkDisplayRow) == 0x28, "ChimeraWorkDisplayRow size mismatch");
static_assert(offsetof(ChimeraWorkDisplayRow, DisplayID) == 0x10, "ChimeraWorkDisplayRow.DisplayID offset mismatch");
static_assert(offsetof(ChimeraWorkDisplayRow, WorkName) == 0x18, "ChimeraWorkDisplayRow.WorkName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
