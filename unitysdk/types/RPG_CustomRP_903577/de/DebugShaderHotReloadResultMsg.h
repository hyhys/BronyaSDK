#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_CustomRP_903577/de/DebugShaderHotReloadMsg__UpdateType.h"

#define RPG_CUSTOMRP_DEBUGSHADERHOTRELOADRESULTMSG_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC3A4A0)
#define RPG_CUSTOMRP_DEBUGSHADERHOTRELOADRESULTMSG_GETMESSAGETYPE_OFFSET UNITYSDK_OFFSET(0x1EC3A000)
#define RPG_CUSTOMRP_DEBUGSHADERHOTRELOADRESULTMSG_WRITE_OFFSET UNITYSDK_OFFSET(0x1EC3A040)
#define RPG_CUSTOMRP_DEBUGSHADERHOTRELOADRESULTMSG_READ_OFFSET UNITYSDK_OFFSET(0x1EC3A280)
#define RPG_CUSTOMRP_DEBUGSHADERHOTRELOADRESULTMSG_RESET_OFFSET UNITYSDK_OFFSET(0x1EC3A470)

namespace RPG::CustomRP {
namespace offsets {
struct DebugShaderHotReloadResultMsg_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39338u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_shaderName = 0x10u;
    static constexpr ::std::size_t kField_detail = 0x18u;
    static constexpr ::std::size_t kField_updateType = 0x20u;
    static constexpr ::std::size_t kField_success = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC3A4A0u;
    static constexpr ::std::uintptr_t kRva_GetMessageType = 0x1EC3A000u;
    static constexpr int kSlot_GetMessageType = 4;
    static constexpr ::std::uintptr_t kRva_Write = 0x1EC3A040u;
    static constexpr int kSlot_Write = 5;
    static constexpr ::std::uintptr_t kRva_Read = 0x1EC3A280u;
    static constexpr int kSlot_Read = 6;
    static constexpr ::std::uintptr_t kRva_Reset = 0x1EC3A470u;
    static constexpr int kSlot_Reset = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DebugShaderHotReloadResultMsg_TypeDefinitionIndex = 39338u;
#pragma pack(push, 1)
class DebugShaderHotReloadResultMsg : public ::Il2CppObject {
public:
    ::System::String* shaderName; // 0x10
    ::System::String* detail; // 0x18
    ::RPG::CustomRP::DebugShaderHotReloadMsg__UpdateType updateType; // 0x20
    ::System::Boolean success; // 0x24
    ::std::uint8_t _tail_pad_0x25[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC3A4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DEBUGSHADERHOTRELOADRESULTMSG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DEBUGSHADERHOTRELOADRESULTMSG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMessageType = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMessageType { static constexpr ::std::uintptr_t rva = 0x1EC3A000u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetMessageType"; using Fn = Fn_GetMessageType; };
    ::System::String* GetMessageType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DEBUGSHADERHOTRELOADRESULTMSG_GETMESSAGETYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DEBUGSHADERHOTRELOADRESULTMSG_GETMESSAGETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetMessageType() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Write = ::System::Void (*)(void*, ::System::IO::BinaryWriter*, const ::MethodInfo*);
    struct Hook_Write { static constexpr ::std::uintptr_t rva = 0x1EC3A040u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Write"; using Fn = Fn_Write; };
    ::System::Void Write(::System::IO::BinaryWriter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DEBUGSHADERHOTRELOADRESULTMSG_WRITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::BinaryWriter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DEBUGSHADERHOTRELOADRESULTMSG_WRITE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Write(::System::IO::BinaryWriter* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Read = ::System::Void (*)(void*, ::System::IO::BinaryReader*, const ::MethodInfo*);
    struct Hook_Read { static constexpr ::std::uintptr_t rva = 0x1EC3A280u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Read"; using Fn = Fn_Read; };
    ::System::Void Read(::System::IO::BinaryReader* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DEBUGSHADERHOTRELOADRESULTMSG_READ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::BinaryReader*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DEBUGSHADERHOTRELOADRESULTMSG_READ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Read(::System::IO::BinaryReader* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x1EC3A470u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DEBUGSHADERHOTRELOADRESULTMSG_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DEBUGSHADERHOTRELOADRESULTMSG_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DebugShaderHotReloadResultMsg) == 0x28, "DebugShaderHotReloadResultMsg size mismatch");
static_assert(offsetof(DebugShaderHotReloadResultMsg, shaderName) == 0x10, "DebugShaderHotReloadResultMsg.shaderName offset mismatch");
static_assert(offsetof(DebugShaderHotReloadResultMsg, detail) == 0x18, "DebugShaderHotReloadResultMsg.detail offset mismatch");
static_assert(offsetof(DebugShaderHotReloadResultMsg, updateType) == 0x20, "DebugShaderHotReloadResultMsg.updateType offset mismatch");
static_assert(offsetof(DebugShaderHotReloadResultMsg, success) == 0x24, "DebugShaderHotReloadResultMsg.success offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
