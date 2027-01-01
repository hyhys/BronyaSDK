#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_INITACTIVITYTELEVISIONBUFFINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8745D0)
#define RPG_GAMECORE_INITACTIVITYTELEVISIONBUFFINFO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8745A0)
#define RPG_GAMECORE_INITACTIVITYTELEVISIONBUFFINFO_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F8745E0)

namespace RPG::GameCore {
namespace offsets {
struct InitActivityTelevisionBuffInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24330u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BuffIcon = 0x18u;
    static constexpr ::std::size_t kField_DescText = 0x20u;
    static constexpr ::std::size_t kField_InitCount = 0x30u;
    static constexpr ::std::size_t kField_TutorialGroupID = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8745D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8745A0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F8745E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InitActivityTelevisionBuffInfo_TypeDefinitionIndex = 24330u;
#pragma pack(push, 1)
class InitActivityTelevisionBuffInfo : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* BuffIcon; // 0x18
    ::RPG::Client::TextID DescText; // 0x20
    ::RPG::GameCore::DynamicFloat* InitCount; // 0x30
    ::System::UInt32 TutorialGroupID; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8745D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INITACTIVITYTELEVISIONBUFFINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INITACTIVITYTELEVISIONBUFFINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::InitActivityTelevisionBuffInfo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8745A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::InitActivityTelevisionBuffInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INITACTIVITYTELEVISIONBUFFINFO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::InitActivityTelevisionBuffInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INITACTIVITYTELEVISIONBUFFINFO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::InitActivityTelevisionBuffInfo*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F8745E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::InitActivityTelevisionBuffInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INITACTIVITYTELEVISIONBUFFINFO_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::InitActivityTelevisionBuffInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INITACTIVITYTELEVISIONBUFFINFO_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InitActivityTelevisionBuffInfo) == 0x40, "InitActivityTelevisionBuffInfo size mismatch");
static_assert(offsetof(InitActivityTelevisionBuffInfo, BuffIcon) == 0x18, "InitActivityTelevisionBuffInfo.BuffIcon offset mismatch");
static_assert(offsetof(InitActivityTelevisionBuffInfo, DescText) == 0x20, "InitActivityTelevisionBuffInfo.DescText offset mismatch");
static_assert(offsetof(InitActivityTelevisionBuffInfo, InitCount) == 0x30, "InitActivityTelevisionBuffInfo.InitCount offset mismatch");
static_assert(offsetof(InitActivityTelevisionBuffInfo, TutorialGroupID) == 0x38, "InitActivityTelevisionBuffInfo.TutorialGroupID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
