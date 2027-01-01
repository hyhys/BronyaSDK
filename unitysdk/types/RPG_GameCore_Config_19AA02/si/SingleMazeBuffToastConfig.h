#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_SINGLEMAZEBUFFTOASTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC450C0)
#define RPG_GAMECORE_SINGLEMAZEBUFFTOASTCONFIG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FC44E60)

namespace RPG::GameCore {
namespace offsets {
struct SingleMazeBuffToastConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18423u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MazeBuffID = 0x10u;
    static constexpr ::std::size_t kField_AddMazeBuffText = 0x18u;
    static constexpr ::std::size_t kField_DelMazeBuffText = 0x28u;
    static constexpr ::std::size_t kField_IconPath = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC450C0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FC44E60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SingleMazeBuffToastConfig_TypeDefinitionIndex = 18423u;
#pragma pack(push, 1)
class SingleMazeBuffToastConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 MazeBuffID; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RPG::Client::TextID AddMazeBuffText; // 0x18
    ::RPG::Client::TextID DelMazeBuffText; // 0x28
    ::System::String* IconPath; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC450C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SINGLEMAZEBUFFTOASTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SINGLEMAZEBUFFTOASTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SingleMazeBuffToastConfig**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FC44E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::SingleMazeBuffToastConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SINGLEMAZEBUFFTOASTCONFIG_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SingleMazeBuffToastConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SINGLEMAZEBUFFTOASTCONFIG_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SingleMazeBuffToastConfig) == 0x40, "SingleMazeBuffToastConfig size mismatch");
static_assert(offsetof(SingleMazeBuffToastConfig, MazeBuffID) == 0x10, "SingleMazeBuffToastConfig.MazeBuffID offset mismatch");
static_assert(offsetof(SingleMazeBuffToastConfig, AddMazeBuffText) == 0x18, "SingleMazeBuffToastConfig.AddMazeBuffText offset mismatch");
static_assert(offsetof(SingleMazeBuffToastConfig, DelMazeBuffText) == 0x28, "SingleMazeBuffToastConfig.DelMazeBuffText offset mismatch");
static_assert(offsetof(SingleMazeBuffToastConfig, IconPath) == 0x38, "SingleMazeBuffToastConfig.IconPath offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
