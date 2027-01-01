#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_HELIOBUSSNSQUICKPOST_CTOR_OFFSET UNITYSDK_OFFSET(0x1F851990)
#define RPG_GAMECORE_HELIOBUSSNSQUICKPOST_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F851960)
#define RPG_GAMECORE_HELIOBUSSNSQUICKPOST_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F8519A0)

namespace RPG::GameCore {
namespace offsets {
struct HeliobusSNSQuickPost_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21431u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PostID = 0x18u;
    static constexpr ::std::size_t kField_IsExecuting = 0x1Cu;
    static constexpr ::std::size_t kField_OnPost = 0x20u;
    static constexpr ::std::size_t kField_OnCancel = 0x28u;
    static constexpr ::std::size_t kField_PostID_DS = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F851990u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F851960u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F8519A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HeliobusSNSQuickPost_TypeDefinitionIndex = 21431u;
#pragma pack(push, 1)
class HeliobusSNSQuickPost : public ::RPG::GameCore::TaskConfig {
public:
    ::System::UInt32 PostID; // 0x18
    ::System::Boolean IsExecuting; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnPost; // 0x20
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnCancel; // 0x28
    ::RPG::GameCore::DynamicString* PostID_DS; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F851990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HELIOBUSSNSQUICKPOST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HELIOBUSSNSQUICKPOST_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HeliobusSNSQuickPost**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F851960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::HeliobusSNSQuickPost** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HELIOBUSSNSQUICKPOST_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HeliobusSNSQuickPost**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HELIOBUSSNSQUICKPOST_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HeliobusSNSQuickPost*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F8519A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::HeliobusSNSQuickPost* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HELIOBUSSNSQUICKPOST_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HeliobusSNSQuickPost*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HELIOBUSSNSQUICKPOST_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HeliobusSNSQuickPost) == 0x38, "HeliobusSNSQuickPost size mismatch");
static_assert(offsetof(HeliobusSNSQuickPost, PostID) == 0x18, "HeliobusSNSQuickPost.PostID offset mismatch");
static_assert(offsetof(HeliobusSNSQuickPost, IsExecuting) == 0x1C, "HeliobusSNSQuickPost.IsExecuting offset mismatch");
static_assert(offsetof(HeliobusSNSQuickPost, OnPost) == 0x20, "HeliobusSNSQuickPost.OnPost offset mismatch");
static_assert(offsetof(HeliobusSNSQuickPost, OnCancel) == 0x28, "HeliobusSNSQuickPost.OnCancel offset mismatch");
static_assert(offsetof(HeliobusSNSQuickPost, PostID_DS) == 0x30, "HeliobusSNSQuickPost.PostID_DS offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
