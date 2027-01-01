#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_CREATEFMCHANNELSOURCE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6B5890)
#define RPG_GAMECORE_CREATEFMCHANNELSOURCE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6B5860)
#define RPG_GAMECORE_CREATEFMCHANNELSOURCE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F6B58A0)

namespace RPG::GameCore {
namespace offsets {
struct CreateFMChannelSource_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21558u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SourceName = 0x18u;
    static constexpr ::std::size_t kField_ChannelName = 0x20u;
    static constexpr ::std::size_t kField_DefaultValue = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6B5890u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6B5860u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F6B58A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CreateFMChannelSource_TypeDefinitionIndex = 21558u;
#pragma pack(push, 1)
class CreateFMChannelSource : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicString* SourceName; // 0x18
    ::RPG::GameCore::DynamicString* ChannelName; // 0x20
    ::RPG::GameCore::DynamicFloat* DefaultValue; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6B5890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CREATEFMCHANNELSOURCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CREATEFMCHANNELSOURCE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CreateFMChannelSource**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6B5860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CreateFMChannelSource** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CREATEFMCHANNELSOURCE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CreateFMChannelSource**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CREATEFMCHANNELSOURCE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CreateFMChannelSource*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F6B58A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::CreateFMChannelSource* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CREATEFMCHANNELSOURCE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CreateFMChannelSource*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CREATEFMCHANNELSOURCE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CreateFMChannelSource) == 0x30, "CreateFMChannelSource size mismatch");
static_assert(offsetof(CreateFMChannelSource, SourceName) == 0x18, "CreateFMChannelSource.SourceName offset mismatch");
static_assert(offsetof(CreateFMChannelSource, ChannelName) == 0x20, "CreateFMChannelSource.ChannelName offset mismatch");
static_assert(offsetof(CreateFMChannelSource, DefaultValue) == 0x28, "CreateFMChannelSource.DefaultValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
