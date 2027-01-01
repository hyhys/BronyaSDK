#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleWheelType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sh/ShortCutWheelGotoType.h"

#define RPG_GAMECORE_LITTLEWHEELFUNCCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8D5DD0)
#define RPG_GAMECORE_LITTLEWHEELFUNCCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F8D5780)

namespace RPG::GameCore {
namespace offsets {
struct LittleWheelFuncConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13763u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IconPath = 0x10u;
    static constexpr ::std::size_t kField_LittleWheelFuncID = 0x18u;
    static constexpr ::std::size_t kField_Type = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8D5DD0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F8D5780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LittleWheelFuncConfigRow_TypeDefinitionIndex = 13763u;
#pragma pack(push, 1)
class LittleWheelFuncConfigRow : public ::Il2CppObject {
public:
    ::System::String* IconPath; // 0x10
    ::RPG::GameCore::ShortCutWheelGotoType LittleWheelFuncID; // 0x18
    ::RPG::GameCore::LittleWheelType Type; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8D5DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEWHEELFUNCCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEWHEELFUNCCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleWheelFuncConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F8D5780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::LittleWheelFuncConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEWHEELFUNCCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleWheelFuncConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEWHEELFUNCCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LittleWheelFuncConfigRow) == 0x20, "LittleWheelFuncConfigRow size mismatch");
static_assert(offsetof(LittleWheelFuncConfigRow, IconPath) == 0x10, "LittleWheelFuncConfigRow.IconPath offset mismatch");
static_assert(offsetof(LittleWheelFuncConfigRow, LittleWheelFuncID) == 0x18, "LittleWheelFuncConfigRow.LittleWheelFuncID offset mismatch");
static_assert(offsetof(LittleWheelFuncConfigRow, Type) == 0x1C, "LittleWheelFuncConfigRow.Type offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
