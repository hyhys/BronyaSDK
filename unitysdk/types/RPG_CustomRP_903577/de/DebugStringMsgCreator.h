#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CUSTOMRP_DEBUGSTRINGMSGCREATOR_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC3A9D0)
#define RPG_CUSTOMRP_DEBUGSTRINGMSGCREATOR_ONMSG_OFFSET UNITYSDK_OFFSET(0x1EC3A950)

namespace RPG::CustomRP {
namespace offsets {
struct DebugStringMsgCreator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39332u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_strCb = 0x2050u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC3A9D0u;
    static constexpr ::std::uintptr_t kRva_OnMsg = 0x1EC3A950u;
    static constexpr int kSlot_OnMsg = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DebugStringMsgCreator_TypeDefinitionIndex = 39332u;
#pragma pack(push, 1)
class DebugStringMsgCreator : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::CustomRP::DebugStrCb** StaticGet_strCb() noexcept {
        return reinterpret_cast<::RPG::CustomRP::DebugStrCb**>(::Il2CppClass::GetStaticFieldFromIndex(DebugStringMsgCreator_TypeDefinitionIndex, 0x2050u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC3A9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DEBUGSTRINGMSGCREATOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DEBUGSTRINGMSGCREATOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnMsg = ::System::Void (*)(void*, ::RPG::CustomRP::IRPMessage*, const ::MethodInfo*);
    struct Hook_OnMsg { static constexpr ::std::uintptr_t rva = 0x1EC3A950u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnMsg"; using Fn = Fn_OnMsg; };
    ::System::Void OnMsg(::RPG::CustomRP::IRPMessage* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DEBUGSTRINGMSGCREATOR_ONMSG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::IRPMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DEBUGSTRINGMSGCREATOR_ONMSG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnMsg(::RPG::CustomRP::IRPMessage* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace RPG::CustomRP
