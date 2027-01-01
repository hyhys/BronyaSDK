#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GOOGLE_PROTOBUF_FIELDCODEC_FORSTRING_OFFSET UNITYSDK_OFFSET(0x1D7F9D80)
#define GOOGLE_PROTOBUF_FIELDCODEC_FORBOOL_OFFSET UNITYSDK_OFFSET(0x1D7F9FB0)
#define GOOGLE_PROTOBUF_FIELDCODEC_FORINT32_OFFSET UNITYSDK_OFFSET(0x1D7FA1F0)
#define GOOGLE_PROTOBUF_FIELDCODEC_FORUINT32_OFFSET UNITYSDK_OFFSET(0x1D7FA420)
#define GOOGLE_PROTOBUF_FIELDCODEC_FORUINT64_OFFSET UNITYSDK_OFFSET(0x1D7FA650)
#define GOOGLE_PROTOBUF_FIELDCODEC_FORFLOAT_OFFSET UNITYSDK_OFFSET(0x1D7FA8B0)
#define GOOGLE_PROTOBUF_FIELDCODEC_FORDOUBLE_OFFSET UNITYSDK_OFFSET(0x1D7FAB20)

namespace Google::Protobuf {
namespace offsets {
struct FieldCodec_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5394u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ForString = 0x1D7F9D80u;
    static constexpr ::std::uintptr_t kRva_ForBool = 0x1D7F9FB0u;
    static constexpr ::std::uintptr_t kRva_ForInt32 = 0x1D7FA1F0u;
    static constexpr ::std::uintptr_t kRva_ForUInt32 = 0x1D7FA420u;
    static constexpr ::std::uintptr_t kRva_ForUInt64 = 0x1D7FA650u;
    static constexpr ::std::uintptr_t kRva_ForFloat = 0x1D7FA8B0u;
    static constexpr ::std::uintptr_t kRva_ForDouble = 0x1D7FAB20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FieldCodec_TypeDefinitionIndex = 5394u;
#pragma pack(push, 1)
class FieldCodec : public ::Il2CppObject {
public:
    using ToInt32Func_1 = ::Google::Protobuf::FieldCodec__ToInt32Func_1;
    using FromInt32Func_1 = ::Google::Protobuf::FieldCodec__FromInt32Func_1;
    using u_u_c = ::Google::Protobuf::FieldCodec__u_u_c;
    using u_u_c_u_18_1 = ::Google::Protobuf::FieldCodec__u_u_c_u_18_1;
    using u_u_c_u_DisplayClass17_0_1 = ::Google::Protobuf::FieldCodec__u_u_c_u_DisplayClass17_0_1;
    using u_u_c_u_DisplayClass18_0_1 = ::Google::Protobuf::FieldCodec__u_u_c_u_DisplayClass18_0_1;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ForString = ::Il2CppObject* (*)(::System::UInt32, ::System::String*, const ::MethodInfo*);
    struct Hook_ForString { static constexpr ::std::uintptr_t rva = 0x1D7F9D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForString"; using Fn = Fn_ForString; };
    static ::Il2CppObject* ForString(::System::UInt32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_FIELDCODEC_FORSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::UInt32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_FIELDCODEC_FORSTRING_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ForBool = ::Il2CppObject* (*)(::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ForBool { static constexpr ::std::uintptr_t rva = 0x1D7F9FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForBool"; using Fn = Fn_ForBool; };
    static ::Il2CppObject* ForBool(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_FIELDCODEC_FORBOOL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_FIELDCODEC_FORBOOL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ForInt32 = ::Il2CppObject* (*)(::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook_ForInt32 { static constexpr ::std::uintptr_t rva = 0x1D7FA1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForInt32"; using Fn = Fn_ForInt32; };
    static ::Il2CppObject* ForInt32(::System::UInt32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_FIELDCODEC_FORINT32_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_FIELDCODEC_FORINT32_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ForUInt32 = ::Il2CppObject* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ForUInt32 { static constexpr ::std::uintptr_t rva = 0x1D7FA420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForUInt32"; using Fn = Fn_ForUInt32; };
    static ::Il2CppObject* ForUInt32(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_FIELDCODEC_FORUINT32_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_FIELDCODEC_FORUINT32_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ForUInt64 = ::Il2CppObject* (*)(::System::UInt32, ::System::UInt64, const ::MethodInfo*);
    struct Hook_ForUInt64 { static constexpr ::std::uintptr_t rva = 0x1D7FA650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForUInt64"; using Fn = Fn_ForUInt64; };
    static ::Il2CppObject* ForUInt64(::System::UInt32 a1, ::System::UInt64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_FIELDCODEC_FORUINT64_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::UInt32, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_FIELDCODEC_FORUINT64_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ForFloat = ::Il2CppObject* (*)(::System::UInt32, ::System::Single, const ::MethodInfo*);
    struct Hook_ForFloat { static constexpr ::std::uintptr_t rva = 0x1D7FA8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForFloat"; using Fn = Fn_ForFloat; };
    static ::Il2CppObject* ForFloat(::System::UInt32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_FIELDCODEC_FORFLOAT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::UInt32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_FIELDCODEC_FORFLOAT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ForDouble = ::Il2CppObject* (*)(::System::UInt32, ::System::Double, const ::MethodInfo*);
    struct Hook_ForDouble { static constexpr ::std::uintptr_t rva = 0x1D7FAB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForDouble"; using Fn = Fn_ForDouble; };
    static ::Il2CppObject* ForDouble(::System::UInt32 a1, ::System::Double a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_FIELDCODEC_FORDOUBLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::UInt32, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_FIELDCODEC_FORDOUBLE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FieldCodec) == 0x10, "FieldCodec size mismatch");
UNITYSDK_DIAG_POP
} // namespace Google::Protobuf
