#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CUSTOMRP_DEBUGSHADERHOTRELOADMSGCREATOR_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC39FC0)
#define RPG_CUSTOMRP_DEBUGSHADERHOTRELOADMSGCREATOR_APPLYSHADERBYTES_OFFSET UNITYSDK_OFFSET(0x1EC39A00)
#define RPG_CUSTOMRP_DEBUGSHADERHOTRELOADMSGCREATOR_APPLYCOMPUTESHADERBYTES_OFFSET UNITYSDK_OFFSET(0x1EC39BC0)
#define RPG_CUSTOMRP_DEBUGSHADERHOTRELOADMSGCREATOR_APPLYSHADERHOTRELOADMSG_OFFSET UNITYSDK_OFFSET(0x1EC39D90)
#define RPG_CUSTOMRP_DEBUGSHADERHOTRELOADMSGCREATOR_ONMSG_OFFSET UNITYSDK_OFFSET(0x1EC39DE0)

namespace RPG::CustomRP {
namespace offsets {
struct DebugShaderHotReloadMsgCreator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39339u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC39FC0u;
    static constexpr ::std::uintptr_t kRva_ApplyShaderBytes = 0x1EC39A00u;
    static constexpr ::std::uintptr_t kRva_ApplyComputeShaderBytes = 0x1EC39BC0u;
    static constexpr ::std::uintptr_t kRva_ApplyShaderHotReloadMsg = 0x1EC39D90u;
    static constexpr ::std::uintptr_t kRva_OnMsg = 0x1EC39DE0u;
    static constexpr int kSlot_OnMsg = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DebugShaderHotReloadMsgCreator_TypeDefinitionIndex = 39339u;
#pragma pack(push, 1)
class DebugShaderHotReloadMsgCreator : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC39FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DEBUGSHADERHOTRELOADMSGCREATOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DEBUGSHADERHOTRELOADMSGCREATOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ApplyShaderBytes = ::System::Boolean (*)(::System::String*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_ApplyShaderBytes { static constexpr ::std::uintptr_t rva = 0x1EC39A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyShaderBytes"; using Fn = Fn_ApplyShaderBytes; };
    static ::System::Boolean ApplyShaderBytes(::System::String* a1, ::Il2CppArray<::System::Byte>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DEBUGSHADERHOTRELOADMSGCREATOR_APPLYSHADERBYTES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DEBUGSHADERHOTRELOADMSGCREATOR_APPLYSHADERBYTES_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ApplyComputeShaderBytes = ::System::Boolean (*)(::System::String*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_ApplyComputeShaderBytes { static constexpr ::std::uintptr_t rva = 0x1EC39BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyComputeShaderBytes"; using Fn = Fn_ApplyComputeShaderBytes; };
    static ::System::Boolean ApplyComputeShaderBytes(::System::String* a1, ::Il2CppArray<::System::Byte>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DEBUGSHADERHOTRELOADMSGCREATOR_APPLYCOMPUTESHADERBYTES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DEBUGSHADERHOTRELOADMSGCREATOR_APPLYCOMPUTESHADERBYTES_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ApplyShaderHotReloadMsg = ::System::Boolean (*)(::RPG::CustomRP::DebugShaderHotReloadMsg*, const ::MethodInfo*);
    struct Hook_ApplyShaderHotReloadMsg { static constexpr ::std::uintptr_t rva = 0x1EC39D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyShaderHotReloadMsg"; using Fn = Fn_ApplyShaderHotReloadMsg; };
    static ::System::Boolean ApplyShaderHotReloadMsg(::RPG::CustomRP::DebugShaderHotReloadMsg* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DEBUGSHADERHOTRELOADMSGCREATOR_APPLYSHADERHOTRELOADMSG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::CustomRP::DebugShaderHotReloadMsg*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DEBUGSHADERHOTRELOADMSGCREATOR_APPLYSHADERHOTRELOADMSG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OnMsg = ::System::Void (*)(void*, ::RPG::CustomRP::IRPMessage*, const ::MethodInfo*);
    struct Hook_OnMsg { static constexpr ::std::uintptr_t rva = 0x1EC39DE0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnMsg"; using Fn = Fn_OnMsg; };
    ::System::Void OnMsg(::RPG::CustomRP::IRPMessage* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DEBUGSHADERHOTRELOADMSGCREATOR_ONMSG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::IRPMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DEBUGSHADERHOTRELOADMSGCREATOR_ONMSG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnMsg(::RPG::CustomRP::IRPMessage* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace RPG::CustomRP
