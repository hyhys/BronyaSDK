#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AKEXTERNALSOURCEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x21739250)
#define AKEXTERNALSOURCEINFO_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x217396C0)
#define AKEXTERNALSOURCEINFO_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x21739740)
#define AKEXTERNALSOURCEINFO_CTOR_OFFSET_4 UNITYSDK_OFFSET(0x217397F0)
#define AKEXTERNALSOURCEINFO_CTOR_OFFSET_5 UNITYSDK_OFFSET(0x217398A0)
#define AKEXTERNALSOURCEINFO_GETCPTR_OFFSET UNITYSDK_OFFSET(0x21739260)
#define AKEXTERNALSOURCEINFO_SETCPTR_OFFSET UNITYSDK_OFFSET(0x217392B0)
#define AKEXTERNALSOURCEINFO_FINALIZE_OFFSET UNITYSDK_OFFSET(0x21739420)
#define AKEXTERNALSOURCEINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0x21739310)
#define AKEXTERNALSOURCEINFO_DISPOSE_OFFSET_2 UNITYSDK_OFFSET(0x217394F0)
#define AKEXTERNALSOURCEINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x21739940)
#define AKEXTERNALSOURCEINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x217399F0)
#define AKEXTERNALSOURCEINFO_GETSIZEOF_OFFSET UNITYSDK_OFFSET(0x21739B10)
#define AKEXTERNALSOURCEINFO_SET_IEXTERNALSRCCOOKIE_OFFSET UNITYSDK_OFFSET(0x21739BC0)
#define AKEXTERNALSOURCEINFO_GET_IEXTERNALSRCCOOKIE_OFFSET UNITYSDK_OFFSET(0x21739C80)
#define AKEXTERNALSOURCEINFO_SET_IDCODEC_OFFSET UNITYSDK_OFFSET(0x21739D30)
#define AKEXTERNALSOURCEINFO_GET_IDCODEC_OFFSET UNITYSDK_OFFSET(0x21739DF0)
#define AKEXTERNALSOURCEINFO_SET_SZFILE_OFFSET UNITYSDK_OFFSET(0x21739EA0)
#define AKEXTERNALSOURCEINFO_GET_SZFILE_OFFSET UNITYSDK_OFFSET(0x21739F60)
#define AKEXTERNALSOURCEINFO_SET_PINMEMORY_OFFSET UNITYSDK_OFFSET(0x2173A030)
#define AKEXTERNALSOURCEINFO_GET_PINMEMORY_OFFSET UNITYSDK_OFFSET(0x2173A0F0)
#define AKEXTERNALSOURCEINFO_SET_UIMEMORYSIZE_OFFSET UNITYSDK_OFFSET(0x2173A1A0)
#define AKEXTERNALSOURCEINFO_GET_UIMEMORYSIZE_OFFSET UNITYSDK_OFFSET(0x2173A260)
#define AKEXTERNALSOURCEINFO_SET_IDFILE_OFFSET UNITYSDK_OFFSET(0x2173A310)
#define AKEXTERNALSOURCEINFO_GET_IDFILE_OFFSET UNITYSDK_OFFSET(0x2173A3D0)

namespace offsets {
struct AkExternalSourceInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46643u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_swigCMemOwn = 0x10u;
    static constexpr ::std::size_t kField_swigCPtr = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21739250u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x217396C0u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x21739740u;
    static constexpr ::std::uintptr_t kRva__ctor_4 = 0x217397F0u;
    static constexpr ::std::uintptr_t kRva__ctor_5 = 0x217398A0u;
    static constexpr ::std::uintptr_t kRva_getCPtr = 0x21739260u;
    static constexpr ::std::uintptr_t kRva_setCPtr = 0x217392B0u;
    static constexpr int kSlot_setCPtr = 5;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x21739420u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x21739310u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Dispose_2 = 0x217394F0u;
    static constexpr int kSlot_Dispose_2 = 6;
    static constexpr ::std::uintptr_t kRva_Clear = 0x21739940u;
    static constexpr ::std::uintptr_t kRva_Clone = 0x217399F0u;
    static constexpr ::std::uintptr_t kRva_GetSizeOf = 0x21739B10u;
    static constexpr ::std::uintptr_t kRva_set_iExternalSrcCookie = 0x21739BC0u;
    static constexpr ::std::uintptr_t kRva_get_iExternalSrcCookie = 0x21739C80u;
    static constexpr ::std::uintptr_t kRva_set_idCodec = 0x21739D30u;
    static constexpr ::std::uintptr_t kRva_get_idCodec = 0x21739DF0u;
    static constexpr ::std::uintptr_t kRva_set_szFile = 0x21739EA0u;
    static constexpr ::std::uintptr_t kRva_get_szFile = 0x21739F60u;
    static constexpr ::std::uintptr_t kRva_set_pInMemory = 0x2173A030u;
    static constexpr ::std::uintptr_t kRva_get_pInMemory = 0x2173A0F0u;
    static constexpr ::std::uintptr_t kRva_set_uiMemorySize = 0x2173A1A0u;
    static constexpr ::std::uintptr_t kRva_get_uiMemorySize = 0x2173A260u;
    static constexpr ::std::uintptr_t kRva_set_idFile = 0x2173A310u;
    static constexpr ::std::uintptr_t kRva_get_idFile = 0x2173A3D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkExternalSourceInfo_TypeDefinitionIndex = 46643u;
#pragma pack(push, 1)
class AkExternalSourceInfo : public ::Il2CppObject {
public:
    ::System::Boolean swigCMemOwn; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::System::IntPtr swigCPtr; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::IntPtr, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21739250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IntPtr a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKEXTERNALSOURCEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKEXTERNALSOURCEINFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x217396C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKEXTERNALSOURCEINFO_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKEXTERNALSOURCEINFO_CTOR_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::IntPtr, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x21739740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::IntPtr a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKEXTERNALSOURCEINFO_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKEXTERNALSOURCEINFO_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__ctor_4 = ::System::Void (*)(void*, ::System::String*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor_4 { static constexpr ::std::uintptr_t rva = 0x217397F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_4; };
    ::System::Void _ctor_4(::System::String* a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKEXTERNALSOURCEINFO_CTOR_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKEXTERNALSOURCEINFO_CTOR_OFFSET_4);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__ctor_5 = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor_5 { static constexpr ::std::uintptr_t rva = 0x217398A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_5; };
    ::System::Void _ctor_5(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKEXTERNALSOURCEINFO_CTOR_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKEXTERNALSOURCEINFO_CTOR_OFFSET_5);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_getCPtr = ::System::IntPtr (*)(::AkExternalSourceInfo*, const ::MethodInfo*);
    struct Hook_getCPtr { static constexpr ::std::uintptr_t rva = 0x21739260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getCPtr"; using Fn = Fn_getCPtr; };
    static ::System::IntPtr getCPtr(::AkExternalSourceInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKEXTERNALSOURCEINFO_GETCPTR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::AkExternalSourceInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKEXTERNALSOURCEINFO_GETCPTR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_setCPtr = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_setCPtr { static constexpr ::std::uintptr_t rva = 0x217392B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "setCPtr"; using Fn = Fn_setCPtr; };
    ::System::Void setCPtr(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKEXTERNALSOURCEINFO_SETCPTR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKEXTERNALSOURCEINFO_SETCPTR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_setCPtr(::System::IntPtr a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x21739420u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKEXTERNALSOURCEINFO_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKEXTERNALSOURCEINFO_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x21739310u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKEXTERNALSOURCEINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKEXTERNALSOURCEINFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Dispose_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose_2 { static constexpr ::std::uintptr_t rva = 0x217394F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose_2; };
    ::System::Void Dispose_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKEXTERNALSOURCEINFO_DISPOSE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKEXTERNALSOURCEINFO_DISPOSE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose_2(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x21739940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKEXTERNALSOURCEINFO_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKEXTERNALSOURCEINFO_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clone = ::System::Void (*)(void*, ::AkExternalSourceInfo*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x217399F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::System::Void Clone(::AkExternalSourceInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKEXTERNALSOURCEINFO_CLONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AkExternalSourceInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKEXTERNALSOURCEINFO_CLONE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSizeOf = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_GetSizeOf { static constexpr ::std::uintptr_t rva = 0x21739B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSizeOf"; using Fn = Fn_GetSizeOf; };
    static ::System::Int32 GetSizeOf(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKEXTERNALSOURCEINFO_GETSIZEOF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKEXTERNALSOURCEINFO_GETSIZEOF_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_iExternalSrcCookie = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_iExternalSrcCookie { static constexpr ::std::uintptr_t rva = 0x21739BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_iExternalSrcCookie"; using Fn = Fn_set_iExternalSrcCookie; };
    ::System::Void set_iExternalSrcCookie(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKEXTERNALSOURCEINFO_SET_IEXTERNALSRCCOOKIE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKEXTERNALSOURCEINFO_SET_IEXTERNALSRCCOOKIE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_iExternalSrcCookie = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_iExternalSrcCookie { static constexpr ::std::uintptr_t rva = 0x21739C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_iExternalSrcCookie"; using Fn = Fn_get_iExternalSrcCookie; };
    ::System::UInt32 get_iExternalSrcCookie(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKEXTERNALSOURCEINFO_GET_IEXTERNALSRCCOOKIE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKEXTERNALSOURCEINFO_GET_IEXTERNALSRCCOOKIE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_idCodec = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_idCodec { static constexpr ::std::uintptr_t rva = 0x21739D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_idCodec"; using Fn = Fn_set_idCodec; };
    ::System::Void set_idCodec(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKEXTERNALSOURCEINFO_SET_IDCODEC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKEXTERNALSOURCEINFO_SET_IDCODEC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_idCodec = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_idCodec { static constexpr ::std::uintptr_t rva = 0x21739DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_idCodec"; using Fn = Fn_get_idCodec; };
    ::System::UInt32 get_idCodec(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKEXTERNALSOURCEINFO_GET_IDCODEC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKEXTERNALSOURCEINFO_GET_IDCODEC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_szFile = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_szFile { static constexpr ::std::uintptr_t rva = 0x21739EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_szFile"; using Fn = Fn_set_szFile; };
    ::System::Void set_szFile(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKEXTERNALSOURCEINFO_SET_SZFILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKEXTERNALSOURCEINFO_SET_SZFILE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_szFile = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_szFile { static constexpr ::std::uintptr_t rva = 0x21739F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_szFile"; using Fn = Fn_get_szFile; };
    ::System::String* get_szFile(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKEXTERNALSOURCEINFO_GET_SZFILE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKEXTERNALSOURCEINFO_GET_SZFILE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_pInMemory = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_set_pInMemory { static constexpr ::std::uintptr_t rva = 0x2173A030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_pInMemory"; using Fn = Fn_set_pInMemory; };
    ::System::Void set_pInMemory(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKEXTERNALSOURCEINFO_SET_PINMEMORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKEXTERNALSOURCEINFO_SET_PINMEMORY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_pInMemory = ::System::IntPtr (*)(void*, const ::MethodInfo*);
    struct Hook_get_pInMemory { static constexpr ::std::uintptr_t rva = 0x2173A0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_pInMemory"; using Fn = Fn_get_pInMemory; };
    ::System::IntPtr get_pInMemory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKEXTERNALSOURCEINFO_GET_PINMEMORY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKEXTERNALSOURCEINFO_GET_PINMEMORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_uiMemorySize = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_uiMemorySize { static constexpr ::std::uintptr_t rva = 0x2173A1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_uiMemorySize"; using Fn = Fn_set_uiMemorySize; };
    ::System::Void set_uiMemorySize(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKEXTERNALSOURCEINFO_SET_UIMEMORYSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKEXTERNALSOURCEINFO_SET_UIMEMORYSIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_uiMemorySize = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_uiMemorySize { static constexpr ::std::uintptr_t rva = 0x2173A260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_uiMemorySize"; using Fn = Fn_get_uiMemorySize; };
    ::System::UInt32 get_uiMemorySize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKEXTERNALSOURCEINFO_GET_UIMEMORYSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKEXTERNALSOURCEINFO_GET_UIMEMORYSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_idFile = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_idFile { static constexpr ::std::uintptr_t rva = 0x2173A310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_idFile"; using Fn = Fn_set_idFile; };
    ::System::Void set_idFile(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKEXTERNALSOURCEINFO_SET_IDFILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKEXTERNALSOURCEINFO_SET_IDFILE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_idFile = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_idFile { static constexpr ::std::uintptr_t rva = 0x2173A3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_idFile"; using Fn = Fn_get_idFile; };
    ::System::UInt32 get_idFile(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKEXTERNALSOURCEINFO_GET_IDFILE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKEXTERNALSOURCEINFO_GET_IDFILE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkExternalSourceInfo) == 0x20, "AkExternalSourceInfo size mismatch");
static_assert(offsetof(AkExternalSourceInfo, swigCMemOwn) == 0x10, "AkExternalSourceInfo.swigCMemOwn offset mismatch");
static_assert(offsetof(AkExternalSourceInfo, swigCPtr) == 0x18, "AkExternalSourceInfo.swigCPtr offset mismatch");
UNITYSDK_DIAG_POP
