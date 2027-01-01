#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ZENFULCRUM_EMBEDDEDBROWSER_WEBRESOURCES_CTOR_OFFSET UNITYSDK_OFFSET(0x21814700)
#define ZENFULCRUM_EMBEDDEDBROWSER_WEBRESOURCES_CCTOR_OFFSET UNITYSDK_OFFSET(0x21817390)
#define ZENFULCRUM_EMBEDDEDBROWSER_WEBRESOURCES_SENDRESPONSE_OFFSET UNITYSDK_OFFSET(0x21816E50)
#define ZENFULCRUM_EMBEDDEDBROWSER_WEBRESOURCES_SENDRESPONSE_OFFSET_2 UNITYSDK_OFFSET(0x218170B0)
#define ZENFULCRUM_EMBEDDEDBROWSER_WEBRESOURCES_SENDERROR_OFFSET UNITYSDK_OFFSET(0x21814EC0)
#define ZENFULCRUM_EMBEDDEDBROWSER_WEBRESOURCES_SENDFILE_OFFSET UNITYSDK_OFFSET(0x21817290)
#define ZENFULCRUM_EMBEDDEDBROWSER_WEBRESOURCES_SENDPREAMBLE_OFFSET UNITYSDK_OFFSET(0x21816190)
#define ZENFULCRUM_EMBEDDEDBROWSER_WEBRESOURCES_SENDDATA_OFFSET UNITYSDK_OFFSET(0x218167C0)
#define ZENFULCRUM_EMBEDDEDBROWSER_WEBRESOURCES_SENDEND_OFFSET UNITYSDK_OFFSET(0x21816F90)

namespace ZenFulcrum::EmbeddedBrowser {
namespace offsets {
struct WebResources_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41160u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_statusTexts = 0x1AA30u;
    static constexpr ::std::uint32_t kStatic_extensionMimeTypes = 0x1AA38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21814700u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21817390u;
    static constexpr ::std::uintptr_t kRva_SendResponse = 0x21816E50u;
    static constexpr int kSlot_SendResponse = 5;
    static constexpr ::std::uintptr_t kRva_SendResponse_2 = 0x218170B0u;
    static constexpr int kSlot_SendResponse_2 = 6;
    static constexpr ::std::uintptr_t kRva_SendError = 0x21814EC0u;
    static constexpr int kSlot_SendError = 7;
    static constexpr ::std::uintptr_t kRva_SendFile = 0x21817290u;
    static constexpr int kSlot_SendFile = 8;
    static constexpr ::std::uintptr_t kRva_SendPreamble = 0x21816190u;
    static constexpr ::std::uintptr_t kRva_SendData = 0x218167C0u;
    static constexpr ::std::uintptr_t kRva_SendEnd = 0x21816F90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WebResources_TypeDefinitionIndex = 41160u;
#pragma pack(push, 1)
class WebResources : public ::Il2CppObject {
public:
    using ResponsePreamble = ::ZenFulcrum::EmbeddedBrowser::WebResources__ResponsePreamble;
    using u_u_c_u_DisplayClass7_0 = ::ZenFulcrum::EmbeddedBrowser::WebResources__u_u_c_u_DisplayClass7_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::Int32, ::System::String*>** StaticGet_statusTexts() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::Int32, ::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(WebResources_TypeDefinitionIndex, 0x1AA30u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::System::String*>** StaticGet_extensionMimeTypes() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(WebResources_TypeDefinitionIndex, 0x1AA38u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21814700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_WEBRESOURCES_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_WEBRESOURCES_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21817390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_WEBRESOURCES_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_WEBRESOURCES_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SendResponse = ::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::System::Byte>*, ::System::String*, const ::MethodInfo*);
    struct Hook_SendResponse { static constexpr ::std::uintptr_t rva = 0x21816E50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SendResponse"; using Fn = Fn_SendResponse; };
    ::System::Void SendResponse(::System::Int32 a1, ::Il2CppArray<::System::Byte>* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_WEBRESOURCES_SENDRESPONSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::System::Byte>*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_WEBRESOURCES_SENDRESPONSE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_SendResponse(::System::Int32 a1, ::Il2CppArray<::System::Byte>* a2, ::System::String* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_SendResponse_2 = ::System::Void (*)(void*, ::System::Int32, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_SendResponse_2 { static constexpr ::std::uintptr_t rva = 0x218170B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "SendResponse"; using Fn = Fn_SendResponse_2; };
    ::System::Void SendResponse_2(::System::Int32 a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_WEBRESOURCES_SENDRESPONSE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_WEBRESOURCES_SENDRESPONSE_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_SendResponse_2(::System::Int32 a1, ::System::String* a2, ::System::String* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2, a3);
    }
    using Fn_SendError = ::System::Void (*)(void*, ::System::Int32, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SendError { static constexpr ::std::uintptr_t rva = 0x21814EC0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "SendError"; using Fn = Fn_SendError; };
    ::System::Void SendError(::System::Int32 a1, ::System::String* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_WEBRESOURCES_SENDERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_WEBRESOURCES_SENDERROR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_SendError(::System::Int32 a1, ::System::String* a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2, a3);
    }
    using Fn_SendFile = ::System::Void (*)(void*, ::System::Int32, ::System::IO::FileInfo*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SendFile { static constexpr ::std::uintptr_t rva = 0x21817290u; static constexpr int slot = 8; static constexpr ::std::string_view name = "SendFile"; using Fn = Fn_SendFile; };
    ::System::Void SendFile(::System::Int32 a1, ::System::IO::FileInfo* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_WEBRESOURCES_SENDFILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::IO::FileInfo*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_WEBRESOURCES_SENDFILE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_SendFile(::System::Int32 a1, ::System::IO::FileInfo* a2, ::System::Boolean a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2, a3);
    }
    using Fn_SendPreamble = ::System::Void (*)(void*, ::System::Int32, ::ZenFulcrum::EmbeddedBrowser::WebResources__ResponsePreamble*, const ::MethodInfo*);
    struct Hook_SendPreamble { static constexpr ::std::uintptr_t rva = 0x21816190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendPreamble"; using Fn = Fn_SendPreamble; };
    ::System::Void SendPreamble(::System::Int32 a1, ::ZenFulcrum::EmbeddedBrowser::WebResources__ResponsePreamble* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_WEBRESOURCES_SENDPREAMBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::ZenFulcrum::EmbeddedBrowser::WebResources__ResponsePreamble*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_WEBRESOURCES_SENDPREAMBLE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SendData = ::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SendData { static constexpr ::std::uintptr_t rva = 0x218167C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendData"; using Fn = Fn_SendData; };
    ::System::Void SendData(::System::Int32 a1, ::Il2CppArray<::System::Byte>* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_WEBRESOURCES_SENDDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_WEBRESOURCES_SENDDATA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SendEnd = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SendEnd { static constexpr ::std::uintptr_t rva = 0x21816F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendEnd"; using Fn = Fn_SendEnd; };
    ::System::Void SendEnd(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_WEBRESOURCES_SENDEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_WEBRESOURCES_SENDEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WebResources) == 0x10, "WebResources size mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::EmbeddedBrowser
