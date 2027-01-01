#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CONVINCEANCHORCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xDE7BD30)
#define RPG_CLIENT_CONVINCEANCHORCONFIG_JBIPJPELNOD_OFFSET UNITYSDK_OFFSET(0xDE7BB40)
#define RPG_CLIENT_CONVINCEANCHORCONFIG_OIMBPMNDIPI_OFFSET UNITYSDK_OFFSET(0xDE7BCD0)
#define RPG_CLIENT_CONVINCEANCHORCONFIG_NNKDIEAIFOE_OFFSET UNITYSDK_OFFSET(0xDE7BBA0)

namespace RPG::Client {
namespace offsets {
struct ConvinceAnchorConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63211u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LeftAnchors = 0x10u;
    static constexpr ::std::size_t kField_RightAnchors = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE7BD30u;
    static constexpr ::std::uintptr_t kRva_JBIPJPELNOD = 0xDE7BB40u;
    static constexpr ::std::uintptr_t kRva_OIMBPMNDIPI = 0xDE7BCD0u;
    static constexpr ::std::uintptr_t kRva_NNKDIEAIFOE = 0xDE7BBA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConvinceAnchorConfig_TypeDefinitionIndex = 63211u;
#pragma pack(push, 1)
class ConvinceAnchorConfig : public ::Il2CppObject {
public:
    using AnchorData = ::RPG::Client::ConvinceAnchorConfig__AnchorData;
    ::Il2CppList<::RPG::Client::ConvinceAnchorConfig__AnchorData*>* LeftAnchors; // 0x10
    ::Il2CppList<::RPG::Client::ConvinceAnchorConfig__AnchorData*>* RightAnchors; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE7BD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONVINCEANCHORCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONVINCEANCHORCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JBIPJPELNOD = ::RPG::Client::ConvinceAnchorConfig__AnchorData* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_JBIPJPELNOD { static constexpr ::std::uintptr_t rva = 0xDE7BB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBIPJPELNOD"; using Fn = Fn_JBIPJPELNOD; };
    ::RPG::Client::ConvinceAnchorConfig__AnchorData* JBIPJPELNOD(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONVINCEANCHORCONFIG_JBIPJPELNOD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ConvinceAnchorConfig__AnchorData* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONVINCEANCHORCONFIG_JBIPJPELNOD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OIMBPMNDIPI = ::RPG::Client::ConvinceAnchorConfig__AnchorData* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OIMBPMNDIPI { static constexpr ::std::uintptr_t rva = 0xDE7BCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OIMBPMNDIPI"; using Fn = Fn_OIMBPMNDIPI; };
    ::RPG::Client::ConvinceAnchorConfig__AnchorData* OIMBPMNDIPI(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONVINCEANCHORCONFIG_OIMBPMNDIPI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ConvinceAnchorConfig__AnchorData* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONVINCEANCHORCONFIG_OIMBPMNDIPI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NNKDIEAIFOE = ::RPG::Client::ConvinceAnchorConfig__AnchorData* (*)(void*, ::System::String*, ::Il2CppList<::RPG::Client::ConvinceAnchorConfig__AnchorData*>*, const ::MethodInfo*);
    struct Hook_NNKDIEAIFOE { static constexpr ::std::uintptr_t rva = 0xDE7BBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNKDIEAIFOE"; using Fn = Fn_NNKDIEAIFOE; };
    ::RPG::Client::ConvinceAnchorConfig__AnchorData* NNKDIEAIFOE(::System::String* a1, ::Il2CppList<::RPG::Client::ConvinceAnchorConfig__AnchorData*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONVINCEANCHORCONFIG_NNKDIEAIFOE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ConvinceAnchorConfig__AnchorData* (*)(void*, ::System::String*, ::Il2CppList<::RPG::Client::ConvinceAnchorConfig__AnchorData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONVINCEANCHORCONFIG_NNKDIEAIFOE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConvinceAnchorConfig) == 0x20, "ConvinceAnchorConfig size mismatch");
static_assert(offsetof(ConvinceAnchorConfig, LeftAnchors) == 0x10, "ConvinceAnchorConfig.LeftAnchors offset mismatch");
static_assert(offsetof(ConvinceAnchorConfig, RightAnchors) == 0x18, "ConvinceAnchorConfig.RightAnchors offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
