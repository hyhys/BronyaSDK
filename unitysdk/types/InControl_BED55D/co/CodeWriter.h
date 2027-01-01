#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define INCONTROL_INTERNAL_CODEWRITER_CTOR_OFFSET UNITYSDK_OFFSET(0x1D9A2CA0)
#define INCONTROL_INTERNAL_CODEWRITER_INCREASEINDENT_OFFSET UNITYSDK_OFFSET(0x1D9A2D20)
#define INCONTROL_INTERNAL_CODEWRITER_DECREASEINDENT_OFFSET UNITYSDK_OFFSET(0x1D9A2D30)
#define INCONTROL_INTERNAL_CODEWRITER_APPEND_OFFSET UNITYSDK_OFFSET(0x1D9A2D40)
#define INCONTROL_INTERNAL_CODEWRITER_APPEND_OFFSET_2 UNITYSDK_OFFSET(0x1D9A2D50)
#define INCONTROL_INTERNAL_CODEWRITER_APPENDLINE_OFFSET UNITYSDK_OFFSET(0x1D9A3100)
#define INCONTROL_INTERNAL_CODEWRITER_APPENDLINE_OFFSET_2 UNITYSDK_OFFSET(0x1D9A31B0)
#define INCONTROL_INTERNAL_CODEWRITER_APPENDFORMAT_OFFSET UNITYSDK_OFFSET(0x1D9A31E0)
#define INCONTROL_INTERNAL_CODEWRITER_APPENDLINEFORMAT_OFFSET UNITYSDK_OFFSET(0x1D9A3210)
#define INCONTROL_INTERNAL_CODEWRITER_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1D9A32D0)

namespace InControl::Internal {
namespace offsets {
struct CodeWriter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42554u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_stringBuilder = 0x10u;
    static constexpr ::std::size_t kField_indent = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D9A2CA0u;
    static constexpr ::std::uintptr_t kRva_IncreaseIndent = 0x1D9A2D20u;
    static constexpr ::std::uintptr_t kRva_DecreaseIndent = 0x1D9A2D30u;
    static constexpr ::std::uintptr_t kRva_Append = 0x1D9A2D40u;
    static constexpr ::std::uintptr_t kRva_Append_2 = 0x1D9A2D50u;
    static constexpr ::std::uintptr_t kRva_AppendLine = 0x1D9A3100u;
    static constexpr ::std::uintptr_t kRva_AppendLine_2 = 0x1D9A31B0u;
    static constexpr ::std::uintptr_t kRva_AppendFormat = 0x1D9A31E0u;
    static constexpr ::std::uintptr_t kRva_AppendLineFormat = 0x1D9A3210u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1D9A32D0u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CodeWriter_TypeDefinitionIndex = 42554u;
#pragma pack(push, 1)
class CodeWriter : public ::Il2CppObject {
public:
    using u_u_O = ::InControl::Internal::CodeWriter__u_u_O;
    ::System::Text::StringBuilder* stringBuilder; // 0x10
    ::System::Int32 indent; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D9A2CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INTERNAL_CODEWRITER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INTERNAL_CODEWRITER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IncreaseIndent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IncreaseIndent { static constexpr ::std::uintptr_t rva = 0x1D9A2D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IncreaseIndent"; using Fn = Fn_IncreaseIndent; };
    ::System::Void IncreaseIndent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INTERNAL_CODEWRITER_INCREASEINDENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INTERNAL_CODEWRITER_INCREASEINDENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DecreaseIndent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DecreaseIndent { static constexpr ::std::uintptr_t rva = 0x1D9A2D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DecreaseIndent"; using Fn = Fn_DecreaseIndent; };
    ::System::Void DecreaseIndent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INTERNAL_CODEWRITER_DECREASEINDENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INTERNAL_CODEWRITER_DECREASEINDENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Append = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Append { static constexpr ::std::uintptr_t rva = 0x1D9A2D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Append"; using Fn = Fn_Append; };
    ::System::Void Append(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INTERNAL_CODEWRITER_APPEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INTERNAL_CODEWRITER_APPEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Append_2 = ::System::Void (*)(void*, ::System::Boolean, ::System::String*, const ::MethodInfo*);
    struct Hook_Append_2 { static constexpr ::std::uintptr_t rva = 0x1D9A2D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Append"; using Fn = Fn_Append_2; };
    ::System::Void Append_2(::System::Boolean a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INTERNAL_CODEWRITER_APPEND_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INTERNAL_CODEWRITER_APPEND_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AppendLine = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_AppendLine { static constexpr ::std::uintptr_t rva = 0x1D9A3100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AppendLine"; using Fn = Fn_AppendLine; };
    ::System::Void AppendLine(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INTERNAL_CODEWRITER_APPENDLINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INTERNAL_CODEWRITER_APPENDLINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AppendLine_2 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AppendLine_2 { static constexpr ::std::uintptr_t rva = 0x1D9A31B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AppendLine"; using Fn = Fn_AppendLine_2; };
    ::System::Void AppendLine_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INTERNAL_CODEWRITER_APPENDLINE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INTERNAL_CODEWRITER_APPENDLINE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AppendFormat = ::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_AppendFormat { static constexpr ::std::uintptr_t rva = 0x1D9A31E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AppendFormat"; using Fn = Fn_AppendFormat; };
    ::System::Void AppendFormat(::System::String* a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INTERNAL_CODEWRITER_APPENDFORMAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INTERNAL_CODEWRITER_APPENDFORMAT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AppendLineFormat = ::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_AppendLineFormat { static constexpr ::std::uintptr_t rva = 0x1D9A3210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AppendLineFormat"; using Fn = Fn_AppendLineFormat; };
    ::System::Void AppendLineFormat(::System::String* a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INTERNAL_CODEWRITER_APPENDLINEFORMAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INTERNAL_CODEWRITER_APPENDLINEFORMAT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1D9A32D0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INTERNAL_CODEWRITER_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INTERNAL_CODEWRITER_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CodeWriter) == 0x20, "CodeWriter size mismatch");
static_assert(offsetof(CodeWriter, stringBuilder) == 0x10, "CodeWriter.stringBuilder offset mismatch");
static_assert(offsetof(CodeWriter, indent) == 0x18, "CodeWriter.indent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace InControl::Internal
