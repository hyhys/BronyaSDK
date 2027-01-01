#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_SPINEACTIONINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xF523DB0)
#define RPG_CLIENT_SPINEACTIONINFO_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xF523CE0)

namespace RPG::Client {
namespace offsets {
struct SpineActionInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72178u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ActionName = 0x10u;
    static constexpr ::std::size_t kField_RequiredSkinName = 0x18u;
    static constexpr ::std::size_t kField_OverrideSkinName = 0x20u;
    static constexpr ::std::size_t kField_TrackIndex = 0x28u;
    static constexpr ::std::size_t kField_IsLoop = 0x2Cu;
    static constexpr ::std::size_t kField_IsBasicAction = 0x2Du;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF523DB0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xF523CE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SpineActionInfo_TypeDefinitionIndex = 72178u;
#pragma pack(push, 1)
class SpineActionInfo : public ::Il2CppObject {
public:
    ::System::String* ActionName; // 0x10
    ::System::String* RequiredSkinName; // 0x18
    ::System::String* OverrideSkinName; // 0x20
    ::System::Int32 TrackIndex; // 0x28
    ::System::Boolean IsLoop; // 0x2C
    ::System::Boolean IsBasicAction; // 0x2D
    ::std::uint8_t _tail_pad_0x2E[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF523DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPINEACTIONINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPINEACTIONINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::RPG::Client::SpineActionInfo* (*)(::System::String*, ::System::String*, ::System::Int32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xF523CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::RPG::Client::SpineActionInfo* BPLPBPMEODA(::System::String* a1, ::System::String* a2, ::System::Int32 a3, ::System::Boolean a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPINEACTIONINFO_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SpineActionInfo* (*)(::System::String*, ::System::String*, ::System::Int32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPINEACTIONINFO_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SpineActionInfo) == 0x30, "SpineActionInfo size mismatch");
static_assert(offsetof(SpineActionInfo, ActionName) == 0x10, "SpineActionInfo.ActionName offset mismatch");
static_assert(offsetof(SpineActionInfo, RequiredSkinName) == 0x18, "SpineActionInfo.RequiredSkinName offset mismatch");
static_assert(offsetof(SpineActionInfo, OverrideSkinName) == 0x20, "SpineActionInfo.OverrideSkinName offset mismatch");
static_assert(offsetof(SpineActionInfo, TrackIndex) == 0x28, "SpineActionInfo.TrackIndex offset mismatch");
static_assert(offsetof(SpineActionInfo, IsLoop) == 0x2C, "SpineActionInfo.IsLoop offset mismatch");
static_assert(offsetof(SpineActionInfo, IsBasicAction) == 0x2D, "SpineActionInfo.IsBasicAction offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
