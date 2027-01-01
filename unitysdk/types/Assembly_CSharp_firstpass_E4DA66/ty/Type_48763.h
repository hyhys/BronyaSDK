#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/ty/Type_48767.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define TYPE_48763_METHOD_332255_OFFSET UNITYSDK_OFFSET(0xBA125A0)
#define TYPE_48763_METHOD_332256_OFFSET UNITYSDK_OFFSET(0xBA12600)
#define TYPE_48763_METHOD_332257_OFFSET UNITYSDK_OFFSET(0xBA12690)
#define TYPE_48763_METHOD_332258_OFFSET UNITYSDK_OFFSET(0xBA12720)
#define TYPE_48763_METHOD_332259_OFFSET UNITYSDK_OFFSET(0xBA12770)
#define TYPE_48763_METHOD_332260_OFFSET UNITYSDK_OFFSET(0xBA127D0)
#define TYPE_48763_METHOD_332261_OFFSET UNITYSDK_OFFSET(0xBA12830)
#define TYPE_48763_METHOD_332262_OFFSET UNITYSDK_OFFSET(0xBA12880)
#define TYPE_48763_METHOD_332263_OFFSET UNITYSDK_OFFSET(0xBA128D0)
#define TYPE_48763_METHOD_332264_OFFSET UNITYSDK_OFFSET(0xBA129E0)
#define TYPE_48763_METHOD_332265_OFFSET UNITYSDK_OFFSET(0xBA12AC0)
#define TYPE_48763_METHOD_332266_OFFSET UNITYSDK_OFFSET(0xBA12AF0)
#define TYPE_48763_METHOD_332267_OFFSET UNITYSDK_OFFSET(0xBA12B20)
#define TYPE_48763_METHOD_332268_OFFSET UNITYSDK_OFFSET(0xBA12C50)
#define TYPE_48763_METHOD_332269_OFFSET UNITYSDK_OFFSET(0xBA12C90)
#define TYPE_48763_METHOD_332270_OFFSET UNITYSDK_OFFSET(0xBA12CD0)
#define TYPE_48763_METHOD_332271_OFFSET UNITYSDK_OFFSET(0xBA12B60)
#define TYPE_48763_METHOD_332272_OFFSET UNITYSDK_OFFSET(0xBA12D80)
#define TYPE_48763_METHOD_332273_OFFSET UNITYSDK_OFFSET(0xBA12DB0)
#define TYPE_48763_METHOD_332274_OFFSET UNITYSDK_OFFSET(0xBA12DF0)
#define TYPE_48763_METHOD_332275_OFFSET UNITYSDK_OFFSET(0xBA12ED0)
#define TYPE_48763_METHOD_332276_OFFSET UNITYSDK_OFFSET(0xBA12F10)
#define TYPE_48763_METHOD_332277_OFFSET UNITYSDK_OFFSET(0xBA12F40)
#define TYPE_48763_METHOD_332278_OFFSET UNITYSDK_OFFSET(0xBA12F70)

namespace offsets {
struct Type_48763_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48763u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_332255 = 0xBA125A0u;
    static constexpr ::std::uintptr_t kRva_Method_332256 = 0xBA12600u;
    static constexpr ::std::uintptr_t kRva_Method_332257 = 0xBA12690u;
    static constexpr ::std::uintptr_t kRva_Method_332258 = 0xBA12720u;
    static constexpr ::std::uintptr_t kRva_Method_332259 = 0xBA12770u;
    static constexpr ::std::uintptr_t kRva_Method_332260 = 0xBA127D0u;
    static constexpr ::std::uintptr_t kRva_Method_332261 = 0xBA12830u;
    static constexpr ::std::uintptr_t kRva_Method_332262 = 0xBA12880u;
    static constexpr ::std::uintptr_t kRva_Method_332263 = 0xBA128D0u;
    static constexpr ::std::uintptr_t kRva_Method_332264 = 0xBA129E0u;
    static constexpr ::std::uintptr_t kRva_Method_332265 = 0xBA12AC0u;
    static constexpr ::std::uintptr_t kRva_Method_332266 = 0xBA12AF0u;
    static constexpr ::std::uintptr_t kRva_Method_332267 = 0xBA12B20u;
    static constexpr ::std::uintptr_t kRva_Method_332268 = 0xBA12C50u;
    static constexpr ::std::uintptr_t kRva_Method_332269 = 0xBA12C90u;
    static constexpr ::std::uintptr_t kRva_Method_332270 = 0xBA12CD0u;
    static constexpr ::std::uintptr_t kRva_Method_332271 = 0xBA12B60u;
    static constexpr ::std::uintptr_t kRva_Method_332272 = 0xBA12D80u;
    static constexpr ::std::uintptr_t kRva_Method_332273 = 0xBA12DB0u;
    static constexpr ::std::uintptr_t kRva_Method_332274 = 0xBA12DF0u;
    static constexpr ::std::uintptr_t kRva_Method_332275 = 0xBA12ED0u;
    static constexpr ::std::uintptr_t kRva_Method_332276 = 0xBA12F10u;
    static constexpr ::std::uintptr_t kRva_Method_332277 = 0xBA12F40u;
    static constexpr ::std::uintptr_t kRva_Method_332278 = 0xBA12F70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_48763_TypeDefinitionIndex = 48763u;
#pragma pack(push, 1)
class Type_48763 : public ::Il2CppObject {
public:
    using Type_48764 = ::Type_48763__Type_48764;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_332255 = ::System::Int32 (*)(::Il2CppArray<::System::Byte>*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_332255 { static constexpr ::std::uintptr_t rva = 0xBA125A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_332255"; using Fn = Fn_Method_332255; };
    static ::System::Int32 Method_332255(::Il2CppArray<::System::Byte>* a1, ::System::IntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_48763_METHOD_332255_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppArray<::System::Byte>*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_48763_METHOD_332255_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Method_332256 = ::Il2CppArray<::System::Byte>* (*)(const ::MethodInfo*);
    struct Hook_Method_332256 { static constexpr ::std::uintptr_t rva = 0xBA12600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_332256"; using Fn = Fn_Method_332256; };
    static ::Il2CppArray<::System::Byte>* Method_332256(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_48763_METHOD_332256_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_48763_METHOD_332256_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Method_332257 = ::Il2CppArray<::System::Byte>* (*)(const ::MethodInfo*);
    struct Hook_Method_332257 { static constexpr ::std::uintptr_t rva = 0xBA12690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_332257"; using Fn = Fn_Method_332257; };
    static ::Il2CppArray<::System::Byte>* Method_332257(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_48763_METHOD_332257_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_48763_METHOD_332257_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Method_332258 = ::System::Void (*)(::Il2CppArray<::System::Byte>*, ::System::IntPtr, ::System::IntPtr, ::System::IntPtr, ::System::IntPtr, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_332258 { static constexpr ::std::uintptr_t rva = 0xBA12720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_332258"; using Fn = Fn_Method_332258; };
    static ::System::Void Method_332258(::Il2CppArray<::System::Byte>* a1, ::System::IntPtr a2, ::System::IntPtr a3, ::System::IntPtr a4, ::System::IntPtr a5, ::System::IntPtr a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_48763_METHOD_332258_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::System::Byte>*, ::System::IntPtr, ::System::IntPtr, ::System::IntPtr, ::System::IntPtr, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_48763_METHOD_332258_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_Method_332259 = ::System::Void (*)(::System::UInt32, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_Method_332259 { static constexpr ::std::uintptr_t rva = 0xBA12770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_332259"; using Fn = Fn_Method_332259; };
    static ::System::Void Method_332259(::System::UInt32 a1, ::Il2CppArray<::System::Byte>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_48763_METHOD_332259_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_48763_METHOD_332259_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Method_332260 = ::System::Void (*)(::System::UInt32, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_Method_332260 { static constexpr ::std::uintptr_t rva = 0xBA127D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_332260"; using Fn = Fn_Method_332260; };
    static ::System::Void Method_332260(::System::UInt32 a1, ::Il2CppArray<::System::Byte>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_48763_METHOD_332260_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_48763_METHOD_332260_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Method_332261 = ::System::Void (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_Method_332261 { static constexpr ::std::uintptr_t rva = 0xBA12830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_332261"; using Fn = Fn_Method_332261; };
    static ::System::Void Method_332261(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_48763_METHOD_332261_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_48763_METHOD_332261_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_332262 = ::System::Void (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_Method_332262 { static constexpr ::std::uintptr_t rva = 0xBA12880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_332262"; using Fn = Fn_Method_332262; };
    static ::System::Void Method_332262(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_48763_METHOD_332262_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_48763_METHOD_332262_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_332263 = ::Il2CppArray<::System::Byte>* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_Method_332263 { static constexpr ::std::uintptr_t rva = 0xBA128D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_332263"; using Fn = Fn_Method_332263; };
    static ::Il2CppArray<::System::Byte>* Method_332263(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_48763_METHOD_332263_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_48763_METHOD_332263_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_332264 = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Method_332264 { static constexpr ::std::uintptr_t rva = 0xBA129E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_332264"; using Fn = Fn_Method_332264; };
    static ::System::Void Method_332264(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_48763_METHOD_332264_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_48763_METHOD_332264_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_332265 = ::System::Int32 (*)(::Type_48778, const ::MethodInfo*);
    struct Hook_Method_332265 { static constexpr ::std::uintptr_t rva = 0xBA12AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_332265"; using Fn = Fn_Method_332265; };
    static ::System::Int32 Method_332265(::Type_48778 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_48763_METHOD_332265_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Type_48778, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_48763_METHOD_332265_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_332266 = ::System::Int32 (*)(::Type_48775, const ::MethodInfo*);
    struct Hook_Method_332266 { static constexpr ::std::uintptr_t rva = 0xBA12AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_332266"; using Fn = Fn_Method_332266; };
    static ::System::Int32 Method_332266(::Type_48775 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_48763_METHOD_332266_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Type_48775, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_48763_METHOD_332266_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_332267 = ::Il2CppArray<::System::Byte>* (*)(::Il2CppArray<::System::Byte>*, ::Type_48767, ::Type_48767, const ::MethodInfo*);
    struct Hook_Method_332267 { static constexpr ::std::uintptr_t rva = 0xBA12B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_332267"; using Fn = Fn_Method_332267; };
    static ::Il2CppArray<::System::Byte>* Method_332267(::Il2CppArray<::System::Byte>* a1, ::Type_48767 a2, ::Type_48767 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_48763_METHOD_332267_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::Il2CppArray<::System::Byte>*, ::Type_48767, ::Type_48767, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_48763_METHOD_332267_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Method_332268 = ::Il2CppArray<::System::Byte>* (*)(::Il2CppArray<::System::Byte>*, ::Type_48767, ::Type_48767, const ::MethodInfo*);
    struct Hook_Method_332268 { static constexpr ::std::uintptr_t rva = 0xBA12C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_332268"; using Fn = Fn_Method_332268; };
    static ::Il2CppArray<::System::Byte>* Method_332268(::Il2CppArray<::System::Byte>* a1, ::Type_48767 a2, ::Type_48767 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_48763_METHOD_332268_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::Il2CppArray<::System::Byte>*, ::Type_48767, ::Type_48767, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_48763_METHOD_332268_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Method_332269 = ::Il2CppArray<::System::Byte>* (*)(::Il2CppArray<::System::Byte>*, ::Type_48767, ::Type_48767, const ::MethodInfo*);
    struct Hook_Method_332269 { static constexpr ::std::uintptr_t rva = 0xBA12C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_332269"; using Fn = Fn_Method_332269; };
    static ::Il2CppArray<::System::Byte>* Method_332269(::Il2CppArray<::System::Byte>* a1, ::Type_48767 a2, ::Type_48767 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_48763_METHOD_332269_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::Il2CppArray<::System::Byte>*, ::Type_48767, ::Type_48767, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_48763_METHOD_332269_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Method_332270 = ::System::Boolean (*)(::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, ::Type_48767, ::Type_48767, const ::MethodInfo*);
    struct Hook_Method_332270 { static constexpr ::std::uintptr_t rva = 0xBA12CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_332270"; using Fn = Fn_Method_332270; };
    static ::System::Boolean Method_332270(::Il2CppArray<::System::Byte>* a1, ::Il2CppArray<::System::Byte>* a2, ::Type_48767 a3, ::Type_48767 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_48763_METHOD_332270_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, ::Type_48767, ::Type_48767, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_48763_METHOD_332270_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Method_332271 = ::Il2CppArray<::System::Byte>* (*)(::Type_48765, ::Il2CppArray<::System::Byte>*, ::Type_48767, ::Type_48767, const ::MethodInfo*);
    struct Hook_Method_332271 { static constexpr ::std::uintptr_t rva = 0xBA12B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_332271"; using Fn = Fn_Method_332271; };
    static ::Il2CppArray<::System::Byte>* Method_332271(::Type_48765 a1, ::Il2CppArray<::System::Byte>* a2, ::Type_48767 a3, ::Type_48767 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_48763_METHOD_332271_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::Type_48765, ::Il2CppArray<::System::Byte>*, ::Type_48767, ::Type_48767, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_48763_METHOD_332271_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Method_332272 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_332272 { static constexpr ::std::uintptr_t rva = 0xBA12D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_332272"; using Fn = Fn_Method_332272; };
    static ::System::Void Method_332272(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_48763_METHOD_332272_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_48763_METHOD_332272_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_332273 = ::System::Void (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_Method_332273 { static constexpr ::std::uintptr_t rva = 0xBA12DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_332273"; using Fn = Fn_Method_332273; };
    static ::System::Void Method_332273(::System::IntPtr a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_48763_METHOD_332273_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_48763_METHOD_332273_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Method_332274 = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Method_332274 { static constexpr ::std::uintptr_t rva = 0xBA12DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_332274"; using Fn = Fn_Method_332274; };
    static ::System::Void Method_332274(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_48763_METHOD_332274_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_48763_METHOD_332274_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_332275 = ::System::Void (*)(::UnityEngine::Vector3, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Method_332275 { static constexpr ::std::uintptr_t rva = 0xBA12ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_332275"; using Fn = Fn_Method_332275; };
    static ::System::Void Method_332275(::UnityEngine::Vector3 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_48763_METHOD_332275_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Vector3, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_48763_METHOD_332275_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Method_332276 = ::System::Void (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Method_332276 { static constexpr ::std::uintptr_t rva = 0xBA12F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_332276"; using Fn = Fn_Method_332276; };
    static ::System::Void Method_332276(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_48763_METHOD_332276_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_48763_METHOD_332276_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Method_332277 = ::System::Void (*)(::Type_48783, const ::MethodInfo*);
    struct Hook_Method_332277 { static constexpr ::std::uintptr_t rva = 0xBA12F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_332277"; using Fn = Fn_Method_332277; };
    static ::System::Void Method_332277(::Type_48783 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_48763_METHOD_332277_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Type_48783, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_48763_METHOD_332277_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_332278 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_332278 { static constexpr ::std::uintptr_t rva = 0xBA12F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_332278"; using Fn = Fn_Method_332278; };
    static ::System::Int32 Method_332278(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_48763_METHOD_332278_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_48763_METHOD_332278_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_48763) == 0x10, "Type_48763 size mismatch");
UNITYSDK_DIAG_POP
