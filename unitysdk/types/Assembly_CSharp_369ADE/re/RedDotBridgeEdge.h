#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_REDDOT_REDDOTBRIDGEEDGE_CTOR_OFFSET UNITYSDK_OFFSET(0xF282C60)
#define RPG_CLIENT_REDDOT_REDDOTBRIDGEEDGE_TOSTRING_OFFSET UNITYSDK_OFFSET(0xF282CA0)

namespace RPG::Client::RedDot {
namespace offsets {
struct RedDotBridgeEdge_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83859u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ChildKey = 0x10u;
    static constexpr ::std::size_t kField_ParentKey = 0x18u;
    static constexpr ::std::size_t kField_Weight = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF282C60u;
    static constexpr ::std::uintptr_t kRva_ToString = 0xF282CA0u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RedDotBridgeEdge_TypeDefinitionIndex = 83859u;
#pragma pack(push, 1)
class RedDotBridgeEdge : public ::Il2CppObject {
public:
    ::System::String* ChildKey; // 0x10
    ::System::String* ParentKey; // 0x18
    ::System::UInt32 Weight; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF282C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REDDOT_REDDOTBRIDGEEDGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REDDOT_REDDOTBRIDGEEDGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xF282CA0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REDDOT_REDDOTBRIDGEEDGE_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REDDOT_REDDOTBRIDGEEDGE_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RedDotBridgeEdge) == 0x28, "RedDotBridgeEdge size mismatch");
static_assert(offsetof(RedDotBridgeEdge, ChildKey) == 0x10, "RedDotBridgeEdge.ChildKey offset mismatch");
static_assert(offsetof(RedDotBridgeEdge, ParentKey) == 0x18, "RedDotBridgeEdge.ParentKey offset mismatch");
static_assert(offsetof(RedDotBridgeEdge, Weight) == 0x20, "RedDotBridgeEdge.Weight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::RedDot
