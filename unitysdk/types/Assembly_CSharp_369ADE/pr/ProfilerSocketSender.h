#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_QA_PROFILERSOCKETSENDER_CTOR_OFFSET UNITYSDK_OFFSET(0xFD12910)
#define RPG_QA_PROFILERSOCKETSENDER_CONNECT_OFFSET UNITYSDK_OFFSET(0xFD11A10)
#define RPG_QA_PROFILERSOCKETSENDER_SENDRECORD_OFFSET UNITYSDK_OFFSET(0xFD11C90)
#define RPG_QA_PROFILERSOCKETSENDER_SENDRECORDDIFF_OFFSET UNITYSDK_OFFSET(0xFD11F40)
#define RPG_QA_PROFILERSOCKETSENDER_SENDFILTEREDRECORD_OFFSET UNITYSDK_OFFSET(0xFD11FD0)
#define RPG_QA_PROFILERSOCKETSENDER_SENDEND_OFFSET UNITYSDK_OFFSET(0xFD12040)
#define RPG_QA_PROFILERSOCKETSENDER_SENDAUTOSAVEPATH_OFFSET UNITYSDK_OFFSET(0xFD120C0)
#define RPG_QA_PROFILERSOCKETSENDER_SETCONFIGTITLE_OFFSET UNITYSDK_OFFSET(0xFD12110)
#define RPG_QA_PROFILERSOCKETSENDER_SEND_OFFSET UNITYSDK_OFFSET(0xFD11E00)
#define RPG_QA_PROFILERSOCKETSENDER_COMMONSOCKETCONNECT_OFFSET UNITYSDK_OFFSET(0xFD12160)
#define RPG_QA_PROFILERSOCKETSENDER_COMMONSOCKETSENDSTR_OFFSET UNITYSDK_OFFSET(0xFD12350)
#define RPG_QA_PROFILERSOCKETSENDER_COMMONSOCKETSENDANDRECEIVE_OFFSET UNITYSDK_OFFSET(0xFD124F0)
#define RPG_QA_PROFILERSOCKETSENDER_COMMONSOCKETCLOSE_OFFSET UNITYSDK_OFFSET(0xFD128D0)

namespace RPG::QA {
namespace offsets {
struct ProfilerSocketSender_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54018u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__socketSender = 0x10u;
    static constexpr ::std::size_t kField__port = 0x18u;
    static constexpr ::std::uint32_t kStatic__commonSocketSender = 0x77B20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD12910u;
    static constexpr ::std::uintptr_t kRva_Connect = 0xFD11A10u;
    static constexpr ::std::uintptr_t kRva_SendRecord = 0xFD11C90u;
    static constexpr ::std::uintptr_t kRva_SendRecordDiff = 0xFD11F40u;
    static constexpr ::std::uintptr_t kRva_SendFilteredRecord = 0xFD11FD0u;
    static constexpr ::std::uintptr_t kRva_SendEnd = 0xFD12040u;
    static constexpr ::std::uintptr_t kRva_SendAutoSavePath = 0xFD120C0u;
    static constexpr ::std::uintptr_t kRva_SetConfigTitle = 0xFD12110u;
    static constexpr ::std::uintptr_t kRva_Send = 0xFD11E00u;
    static constexpr ::std::uintptr_t kRva_CommonSocketConnect = 0xFD12160u;
    static constexpr ::std::uintptr_t kRva_CommonSocketSendStr = 0xFD12350u;
    static constexpr ::std::uintptr_t kRva_CommonSocketSendAndReceive = 0xFD124F0u;
    static constexpr ::std::uintptr_t kRva_CommonSocketClose = 0xFD128D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ProfilerSocketSender_TypeDefinitionIndex = 54018u;
#pragma pack(push, 1)
class ProfilerSocketSender : public ::Il2CppObject {
public:
    ::System::Net::Sockets::Socket* _socketSender; // 0x10
    ::System::Int32 _port; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Net::Sockets::Socket** StaticGet__commonSocketSender() noexcept {
        return reinterpret_cast<::System::Net::Sockets::Socket**>(::Il2CppClass::GetStaticFieldFromIndex(ProfilerSocketSender_TypeDefinitionIndex, 0x77B20u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD12910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_QA_PROFILERSOCKETSENDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_QA_PROFILERSOCKETSENDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Connect = ::System::Boolean (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_Connect { static constexpr ::std::uintptr_t rva = 0xFD11A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Connect"; using Fn = Fn_Connect; };
    ::System::Boolean Connect(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_QA_PROFILERSOCKETSENDER_CONNECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_QA_PROFILERSOCKETSENDER_CONNECT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SendRecord = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SendRecord { static constexpr ::std::uintptr_t rva = 0xFD11C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendRecord"; using Fn = Fn_SendRecord; };
    ::System::Boolean SendRecord(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_QA_PROFILERSOCKETSENDER_SENDRECORD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_QA_PROFILERSOCKETSENDER_SENDRECORD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SendRecordDiff = ::System::Boolean (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_SendRecordDiff { static constexpr ::std::uintptr_t rva = 0xFD11F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendRecordDiff"; using Fn = Fn_SendRecordDiff; };
    ::System::Boolean SendRecordDiff(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_QA_PROFILERSOCKETSENDER_SENDRECORDDIFF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_QA_PROFILERSOCKETSENDER_SENDRECORDDIFF_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SendFilteredRecord = ::System::Boolean (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_SendFilteredRecord { static constexpr ::std::uintptr_t rva = 0xFD11FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendFilteredRecord"; using Fn = Fn_SendFilteredRecord; };
    ::System::Boolean SendFilteredRecord(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_QA_PROFILERSOCKETSENDER_SENDFILTEREDRECORD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_QA_PROFILERSOCKETSENDER_SENDFILTEREDRECORD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SendEnd = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SendEnd { static constexpr ::std::uintptr_t rva = 0xFD12040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendEnd"; using Fn = Fn_SendEnd; };
    ::System::Boolean SendEnd(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_QA_PROFILERSOCKETSENDER_SENDEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_QA_PROFILERSOCKETSENDER_SENDEND_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SendAutoSavePath = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SendAutoSavePath { static constexpr ::std::uintptr_t rva = 0xFD120C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendAutoSavePath"; using Fn = Fn_SendAutoSavePath; };
    ::System::Boolean SendAutoSavePath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_QA_PROFILERSOCKETSENDER_SENDAUTOSAVEPATH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_QA_PROFILERSOCKETSENDER_SENDAUTOSAVEPATH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetConfigTitle = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetConfigTitle { static constexpr ::std::uintptr_t rva = 0xFD12110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetConfigTitle"; using Fn = Fn_SetConfigTitle; };
    ::System::Boolean SetConfigTitle(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_QA_PROFILERSOCKETSENDER_SETCONFIGTITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_QA_PROFILERSOCKETSENDER_SETCONFIGTITLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Send = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Send { static constexpr ::std::uintptr_t rva = 0xFD11E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Send"; using Fn = Fn_Send; };
    ::System::Boolean Send(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_QA_PROFILERSOCKETSENDER_SEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_QA_PROFILERSOCKETSENDER_SEND_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CommonSocketConnect = ::System::Boolean (*)(::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CommonSocketConnect { static constexpr ::std::uintptr_t rva = 0xFD12160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CommonSocketConnect"; using Fn = Fn_CommonSocketConnect; };
    static ::System::Boolean CommonSocketConnect(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_QA_PROFILERSOCKETSENDER_COMMONSOCKETCONNECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_QA_PROFILERSOCKETSENDER_COMMONSOCKETCONNECT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CommonSocketSendStr = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_CommonSocketSendStr { static constexpr ::std::uintptr_t rva = 0xFD12350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CommonSocketSendStr"; using Fn = Fn_CommonSocketSendStr; };
    static ::System::Boolean CommonSocketSendStr(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_QA_PROFILERSOCKETSENDER_COMMONSOCKETSENDSTR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_QA_PROFILERSOCKETSENDER_COMMONSOCKETSENDSTR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CommonSocketSendAndReceive = ::System::String* (*)(::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CommonSocketSendAndReceive { static constexpr ::std::uintptr_t rva = 0xFD124F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CommonSocketSendAndReceive"; using Fn = Fn_CommonSocketSendAndReceive; };
    static ::System::String* CommonSocketSendAndReceive(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_QA_PROFILERSOCKETSENDER_COMMONSOCKETSENDANDRECEIVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_QA_PROFILERSOCKETSENDER_COMMONSOCKETSENDANDRECEIVE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CommonSocketClose = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_CommonSocketClose { static constexpr ::std::uintptr_t rva = 0xFD128D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CommonSocketClose"; using Fn = Fn_CommonSocketClose; };
    static ::System::Void CommonSocketClose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_QA_PROFILERSOCKETSENDER_COMMONSOCKETCLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_QA_PROFILERSOCKETSENDER_COMMONSOCKETCLOSE_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ProfilerSocketSender) == 0x20, "ProfilerSocketSender size mismatch");
static_assert(offsetof(ProfilerSocketSender, _socketSender) == 0x10, "ProfilerSocketSender._socketSender offset mismatch");
static_assert(offsetof(ProfilerSocketSender, _port) == 0x18, "ProfilerSocketSender._port offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::QA
