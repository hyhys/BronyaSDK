#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/re/RemoteDebugDiscoveryReply.h"

#define RPG_QA_REMOTEDEBUG_REMOTEDEBUGFRAMECODEC_ENCODE_OFFSET UNITYSDK_OFFSET(0xFD15970)
#define RPG_QA_REMOTEDEBUG_REMOTEDEBUGFRAMECODEC_TRYDECODE_OFFSET UNITYSDK_OFFSET(0xFD15AC0)
#define RPG_QA_REMOTEDEBUG_REMOTEDEBUGFRAMECODEC_ENCODEQUERY_OFFSET UNITYSDK_OFFSET(0xFD15C70)
#define RPG_QA_REMOTEDEBUG_REMOTEDEBUGFRAMECODEC_ENCODEREPLY_OFFSET UNITYSDK_OFFSET(0xFD15D40)
#define RPG_QA_REMOTEDEBUG_REMOTEDEBUGFRAMECODEC_TRYDECODEHEADER_OFFSET UNITYSDK_OFFSET(0xFD16580)
#define RPG_QA_REMOTEDEBUG_REMOTEDEBUGFRAMECODEC_TRYDECODEREPLY_OFFSET UNITYSDK_OFFSET(0xFD16610)
#define RPG_QA_REMOTEDEBUG_REMOTEDEBUGFRAMECODEC_WRITEINT32LE_OFFSET UNITYSDK_OFFSET(0xFD15A20)
#define RPG_QA_REMOTEDEBUG_REMOTEDEBUGFRAMECODEC_WRITEUINT32LE_OFFSET UNITYSDK_OFFSET(0xFD15CE0)
#define RPG_QA_REMOTEDEBUG_REMOTEDEBUGFRAMECODEC_WRITEUINT16LE_OFFSET UNITYSDK_OFFSET(0xFD15A80)
#define RPG_QA_REMOTEDEBUG_REMOTEDEBUGFRAMECODEC_READINT32LE_OFFSET UNITYSDK_OFFSET(0xFD15BC0)
#define RPG_QA_REMOTEDEBUG_REMOTEDEBUGFRAMECODEC_READUINT16LE_OFFSET UNITYSDK_OFFSET(0xFD15C30)
#define RPG_QA_REMOTEDEBUG_REMOTEDEBUGFRAMECODEC_WRITELENPREFIXEDSTRING_OFFSET UNITYSDK_OFFSET(0xFD16360)
#define RPG_QA_REMOTEDEBUG_REMOTEDEBUGFRAMECODEC_READLENPREFIXEDSTRING_OFFSET UNITYSDK_OFFSET(0xFD16BB0)

namespace RPG::QA::RemoteDebug {
namespace offsets {
struct RemoteDebugFrameCodec_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54033u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Encode = 0xFD15970u;
    static constexpr ::std::uintptr_t kRva_TryDecode = 0xFD15AC0u;
    static constexpr ::std::uintptr_t kRva_EncodeQuery = 0xFD15C70u;
    static constexpr ::std::uintptr_t kRva_EncodeReply = 0xFD15D40u;
    static constexpr ::std::uintptr_t kRva_TryDecodeHeader = 0xFD16580u;
    static constexpr ::std::uintptr_t kRva_TryDecodeReply = 0xFD16610u;
    static constexpr ::std::uintptr_t kRva_WriteInt32LE = 0xFD15A20u;
    static constexpr ::std::uintptr_t kRva_WriteUInt32LE = 0xFD15CE0u;
    static constexpr ::std::uintptr_t kRva_WriteUInt16LE = 0xFD15A80u;
    static constexpr ::std::uintptr_t kRva_ReadInt32LE = 0xFD15BC0u;
    static constexpr ::std::uintptr_t kRva_ReadUInt16LE = 0xFD15C30u;
    static constexpr ::std::uintptr_t kRva_WriteLenPrefixedString = 0xFD16360u;
    static constexpr ::std::uintptr_t kRva_ReadLenPrefixedString = 0xFD16BB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RemoteDebugFrameCodec_TypeDefinitionIndex = 54033u;
#pragma pack(push, 1)
class RemoteDebugFrameCodec : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Encode = ::Il2CppArray<::System::Byte>* (*)(::RPG::QA::RemoteDebug::RemoteDebugFrameType, ::System::UInt16, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_Encode { static constexpr ::std::uintptr_t rva = 0xFD15970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Encode"; using Fn = Fn_Encode; };
    static ::Il2CppArray<::System::Byte>* Encode(::RPG::QA::RemoteDebug::RemoteDebugFrameType a1, ::System::UInt16 a2, ::Il2CppArray<::System::Byte>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_QA_REMOTEDEBUG_REMOTEDEBUGFRAMECODEC_ENCODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::RPG::QA::RemoteDebug::RemoteDebugFrameType, ::System::UInt16, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_QA_REMOTEDEBUG_REMOTEDEBUGFRAMECODEC_ENCODE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_TryDecode = ::System::Int32 (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::RPG::QA::RemoteDebug::RemoteDebugFrame*, const ::MethodInfo*);
    struct Hook_TryDecode { static constexpr ::std::uintptr_t rva = 0xFD15AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryDecode"; using Fn = Fn_TryDecode; };
    static ::System::Int32 TryDecode(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::RPG::QA::RemoteDebug::RemoteDebugFrame* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_QA_REMOTEDEBUG_REMOTEDEBUGFRAMECODEC_TRYDECODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::RPG::QA::RemoteDebug::RemoteDebugFrame*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_QA_REMOTEDEBUG_REMOTEDEBUGFRAMECODEC_TRYDECODE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_EncodeQuery = ::Il2CppArray<::System::Byte>* (*)(const ::MethodInfo*);
    struct Hook_EncodeQuery { static constexpr ::std::uintptr_t rva = 0xFD15C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EncodeQuery"; using Fn = Fn_EncodeQuery; };
    static ::Il2CppArray<::System::Byte>* EncodeQuery(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_QA_REMOTEDEBUG_REMOTEDEBUGFRAMECODEC_ENCODEQUERY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_QA_REMOTEDEBUG_REMOTEDEBUGFRAMECODEC_ENCODEQUERY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_EncodeReply = ::Il2CppArray<::System::Byte>* (*)(::RPG::QA::RemoteDebug::RemoteDebugDiscoveryReply, const ::MethodInfo*);
    struct Hook_EncodeReply { static constexpr ::std::uintptr_t rva = 0xFD15D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EncodeReply"; using Fn = Fn_EncodeReply; };
    static ::Il2CppArray<::System::Byte>* EncodeReply(::RPG::QA::RemoteDebug::RemoteDebugDiscoveryReply a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_QA_REMOTEDEBUG_REMOTEDEBUGFRAMECODEC_ENCODEREPLY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::RPG::QA::RemoteDebug::RemoteDebugDiscoveryReply, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_QA_REMOTEDEBUG_REMOTEDEBUGFRAMECODEC_ENCODEREPLY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_TryDecodeHeader = ::System::Boolean (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::RPG::QA::RemoteDebug::RemoteDebugDiscoveryType*, const ::MethodInfo*);
    struct Hook_TryDecodeHeader { static constexpr ::std::uintptr_t rva = 0xFD16580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryDecodeHeader"; using Fn = Fn_TryDecodeHeader; };
    static ::System::Boolean TryDecodeHeader(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::RPG::QA::RemoteDebug::RemoteDebugDiscoveryType* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_QA_REMOTEDEBUG_REMOTEDEBUGFRAMECODEC_TRYDECODEHEADER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::RPG::QA::RemoteDebug::RemoteDebugDiscoveryType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_QA_REMOTEDEBUG_REMOTEDEBUGFRAMECODEC_TRYDECODEHEADER_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_TryDecodeReply = ::System::Boolean (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::RPG::QA::RemoteDebug::RemoteDebugDiscoveryReply*, const ::MethodInfo*);
    struct Hook_TryDecodeReply { static constexpr ::std::uintptr_t rva = 0xFD16610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryDecodeReply"; using Fn = Fn_TryDecodeReply; };
    static ::System::Boolean TryDecodeReply(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::RPG::QA::RemoteDebug::RemoteDebugDiscoveryReply* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_QA_REMOTEDEBUG_REMOTEDEBUGFRAMECODEC_TRYDECODEREPLY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::RPG::QA::RemoteDebug::RemoteDebugDiscoveryReply*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_QA_REMOTEDEBUG_REMOTEDEBUGFRAMECODEC_TRYDECODEREPLY_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_WriteInt32LE = ::System::Void (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_WriteInt32LE { static constexpr ::std::uintptr_t rva = 0xFD15A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteInt32LE"; using Fn = Fn_WriteInt32LE; };
    static ::System::Void WriteInt32LE(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_QA_REMOTEDEBUG_REMOTEDEBUGFRAMECODEC_WRITEINT32LE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_QA_REMOTEDEBUG_REMOTEDEBUGFRAMECODEC_WRITEINT32LE_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_WriteUInt32LE = ::System::Void (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_WriteUInt32LE { static constexpr ::std::uintptr_t rva = 0xFD15CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteUInt32LE"; using Fn = Fn_WriteUInt32LE; };
    static ::System::Void WriteUInt32LE(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_QA_REMOTEDEBUG_REMOTEDEBUGFRAMECODEC_WRITEUINT32LE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_QA_REMOTEDEBUG_REMOTEDEBUGFRAMECODEC_WRITEUINT32LE_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_WriteUInt16LE = ::System::Void (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::UInt16, const ::MethodInfo*);
    struct Hook_WriteUInt16LE { static constexpr ::std::uintptr_t rva = 0xFD15A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteUInt16LE"; using Fn = Fn_WriteUInt16LE; };
    static ::System::Void WriteUInt16LE(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::UInt16 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_QA_REMOTEDEBUG_REMOTEDEBUGFRAMECODEC_WRITEUINT16LE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::UInt16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_QA_REMOTEDEBUG_REMOTEDEBUGFRAMECODEC_WRITEUINT16LE_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ReadInt32LE = ::System::Int32 (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ReadInt32LE { static constexpr ::std::uintptr_t rva = 0xFD15BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadInt32LE"; using Fn = Fn_ReadInt32LE; };
    static ::System::Int32 ReadInt32LE(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_QA_REMOTEDEBUG_REMOTEDEBUGFRAMECODEC_READINT32LE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_QA_REMOTEDEBUG_REMOTEDEBUGFRAMECODEC_READINT32LE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ReadUInt16LE = ::System::UInt16 (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ReadUInt16LE { static constexpr ::std::uintptr_t rva = 0xFD15C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadUInt16LE"; using Fn = Fn_ReadUInt16LE; };
    static ::System::UInt16 ReadUInt16LE(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_QA_REMOTEDEBUG_REMOTEDEBUGFRAMECODEC_READUINT16LE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt16 (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_QA_REMOTEDEBUG_REMOTEDEBUGFRAMECODEC_READUINT16LE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_WriteLenPrefixedString = ::System::Void (*)(::System::IO::BinaryWriter*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteLenPrefixedString { static constexpr ::std::uintptr_t rva = 0xFD16360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteLenPrefixedString"; using Fn = Fn_WriteLenPrefixedString; };
    static ::System::Void WriteLenPrefixedString(::System::IO::BinaryWriter* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_QA_REMOTEDEBUG_REMOTEDEBUGFRAMECODEC_WRITELENPREFIXEDSTRING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IO::BinaryWriter*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_QA_REMOTEDEBUG_REMOTEDEBUGFRAMECODEC_WRITELENPREFIXEDSTRING_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ReadLenPrefixedString = ::System::String* (*)(::System::IO::BinaryReader*, const ::MethodInfo*);
    struct Hook_ReadLenPrefixedString { static constexpr ::std::uintptr_t rva = 0xFD16BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadLenPrefixedString"; using Fn = Fn_ReadLenPrefixedString; };
    static ::System::String* ReadLenPrefixedString(::System::IO::BinaryReader* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_QA_REMOTEDEBUG_REMOTEDEBUGFRAMECODEC_READLENPREFIXEDSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::IO::BinaryReader*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_QA_REMOTEDEBUG_REMOTEDEBUGFRAMECODEC_READLENPREFIXEDSTRING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RemoteDebugFrameCodec) == 0x10, "RemoteDebugFrameCodec size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::QA::RemoteDebug
