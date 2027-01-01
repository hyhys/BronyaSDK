#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_SYSMAILGOTOCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCABE70)
#define RPG_GAMECORE_SYSMAILGOTOCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FCAB420)

namespace RPG::GameCore {
namespace offsets {
struct SysMailGotoConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15736u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GotoBtnName = 0x10u;
    static constexpr ::std::size_t kField_GotoID = 0x20u;
    static constexpr ::std::size_t kField_TemplateID = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCABE70u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FCAB420u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SysMailGotoConfigRow_TypeDefinitionIndex = 15736u;
#pragma pack(push, 1)
class SysMailGotoConfigRow : public ::Il2CppObject {
public:
    ::RPG::Client::TextID GotoBtnName; // 0x10
    ::System::UInt32 GotoID; // 0x20
    ::System::UInt32 TemplateID; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCABE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SYSMAILGOTOCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SYSMAILGOTOCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SysMailGotoConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FCAB420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::SysMailGotoConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SYSMAILGOTOCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SysMailGotoConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SYSMAILGOTOCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SysMailGotoConfigRow) == 0x28, "SysMailGotoConfigRow size mismatch");
static_assert(offsetof(SysMailGotoConfigRow, GotoBtnName) == 0x10, "SysMailGotoConfigRow.GotoBtnName offset mismatch");
static_assert(offsetof(SysMailGotoConfigRow, GotoID) == 0x20, "SysMailGotoConfigRow.GotoID offset mismatch");
static_assert(offsetof(SysMailGotoConfigRow, TemplateID) == 0x24, "SysMailGotoConfigRow.TemplateID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
