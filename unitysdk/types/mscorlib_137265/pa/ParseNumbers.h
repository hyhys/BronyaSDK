#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_PARSENUMBERS_STRINGTOINT_OFFSET UNITYSDK_OFFSET(0x1E257080)
#define SYSTEM_PARSENUMBERS_STRINGTOINT_OFFSET_2 UNITYSDK_OFFSET(0x1E257090)
#define SYSTEM_PARSENUMBERS_LONGTOSTRING_OFFSET UNITYSDK_OFFSET(0x1E2574D0)
#define SYSTEM_PARSENUMBERS_STRINGTOLONG_OFFSET UNITYSDK_OFFSET(0x1E2594D0)
#define SYSTEM_PARSENUMBERS_STRINGTOLONG_OFFSET_2 UNITYSDK_OFFSET(0x1E2594E0)
#define SYSTEM_PARSENUMBERS_INTTOSTRING_OFFSET UNITYSDK_OFFSET(0x1E2599C0)
#define SYSTEM_PARSENUMBERS_ENDIANSWAP_OFFSET UNITYSDK_OFFSET(0x1E259BA0)
#define SYSTEM_PARSENUMBERS_CONVERTTOBASE2_OFFSET UNITYSDK_OFFSET(0x1E2575D0)
#define SYSTEM_PARSENUMBERS_CONVERTTOBASE8_OFFSET UNITYSDK_OFFSET(0x1E258DA0)
#define SYSTEM_PARSENUMBERS_CONVERTTOBASE16_OFFSET UNITYSDK_OFFSET(0x1E2590A0)

namespace System {
namespace offsets {
struct ParseNumbers_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 374u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_StringToInt = 0x1E257080u;
    static constexpr ::std::uintptr_t kRva_StringToInt_2 = 0x1E257090u;
    static constexpr ::std::uintptr_t kRva_LongToString = 0x1E2574D0u;
    static constexpr ::std::uintptr_t kRva_StringToLong = 0x1E2594D0u;
    static constexpr ::std::uintptr_t kRva_StringToLong_2 = 0x1E2594E0u;
    static constexpr ::std::uintptr_t kRva_IntToString = 0x1E2599C0u;
    static constexpr ::std::uintptr_t kRva_EndianSwap = 0x1E259BA0u;
    static constexpr ::std::uintptr_t kRva_ConvertToBase2 = 0x1E2575D0u;
    static constexpr ::std::uintptr_t kRva_ConvertToBase8 = 0x1E258DA0u;
    static constexpr ::std::uintptr_t kRva_ConvertToBase16 = 0x1E2590A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ParseNumbers_TypeDefinitionIndex = 374u;
#pragma pack(push, 1)
class ParseNumbers : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_StringToInt = ::System::Int32 (*)(::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_StringToInt { static constexpr ::std::uintptr_t rva = 0x1E257080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StringToInt"; using Fn = Fn_StringToInt; };
    static ::System::Int32 StringToInt(::System::String* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_PARSENUMBERS_STRINGTOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_PARSENUMBERS_STRINGTOINT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_StringToInt_2 = ::System::Int32 (*)(::System::String*, ::System::Int32, ::System::Int32, ::System::Int32*, const ::MethodInfo*);
    struct Hook_StringToInt_2 { static constexpr ::std::uintptr_t rva = 0x1E257090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StringToInt"; using Fn = Fn_StringToInt_2; };
    static ::System::Int32 StringToInt_2(::System::String* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_PARSENUMBERS_STRINGTOINT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, ::System::Int32, ::System::Int32, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_PARSENUMBERS_STRINGTOINT_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_LongToString = ::System::String* (*)(::System::Int64, ::System::Int32, ::System::Int32, ::System::Char, ::System::Int32, const ::MethodInfo*);
    struct Hook_LongToString { static constexpr ::std::uintptr_t rva = 0x1E2574D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LongToString"; using Fn = Fn_LongToString; };
    static ::System::String* LongToString(::System::Int64 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Char a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_PARSENUMBERS_LONGTOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Int64, ::System::Int32, ::System::Int32, ::System::Char, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_PARSENUMBERS_LONGTOSTRING_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_StringToLong = ::System::Int64 (*)(::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_StringToLong { static constexpr ::std::uintptr_t rva = 0x1E2594D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StringToLong"; using Fn = Fn_StringToLong; };
    static ::System::Int64 StringToLong(::System::String* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_PARSENUMBERS_STRINGTOLONG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_PARSENUMBERS_STRINGTOLONG_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_StringToLong_2 = ::System::Int64 (*)(::System::String*, ::System::Int32, ::System::Int32, ::System::Int32*, const ::MethodInfo*);
    struct Hook_StringToLong_2 { static constexpr ::std::uintptr_t rva = 0x1E2594E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StringToLong"; using Fn = Fn_StringToLong_2; };
    static ::System::Int64 StringToLong_2(::System::String* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_PARSENUMBERS_STRINGTOLONG_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(::System::String*, ::System::Int32, ::System::Int32, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_PARSENUMBERS_STRINGTOLONG_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_IntToString = ::System::String* (*)(::System::Int32, ::System::Int32, ::System::Int32, ::System::Char, ::System::Int32, const ::MethodInfo*);
    struct Hook_IntToString { static constexpr ::std::uintptr_t rva = 0x1E2599C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IntToString"; using Fn = Fn_IntToString; };
    static ::System::String* IntToString(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Char a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_PARSENUMBERS_INTTOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Int32, ::System::Int32, ::System::Int32, ::System::Char, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_PARSENUMBERS_INTTOSTRING_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_EndianSwap = ::System::Void (*)(::Il2CppArray<::System::Byte>**, const ::MethodInfo*);
    struct Hook_EndianSwap { static constexpr ::std::uintptr_t rva = 0x1E259BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndianSwap"; using Fn = Fn_EndianSwap; };
    static ::System::Void EndianSwap(::Il2CppArray<::System::Byte>** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_PARSENUMBERS_ENDIANSWAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::System::Byte>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_PARSENUMBERS_ENDIANSWAP_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ConvertToBase2 = ::System::Text::StringBuilder* (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_ConvertToBase2 { static constexpr ::std::uintptr_t rva = 0x1E2575D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConvertToBase2"; using Fn = Fn_ConvertToBase2; };
    static ::System::Text::StringBuilder* ConvertToBase2(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_PARSENUMBERS_CONVERTTOBASE2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::StringBuilder* (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_PARSENUMBERS_CONVERTTOBASE2_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ConvertToBase8 = ::System::Text::StringBuilder* (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_ConvertToBase8 { static constexpr ::std::uintptr_t rva = 0x1E258DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConvertToBase8"; using Fn = Fn_ConvertToBase8; };
    static ::System::Text::StringBuilder* ConvertToBase8(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_PARSENUMBERS_CONVERTTOBASE8_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::StringBuilder* (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_PARSENUMBERS_CONVERTTOBASE8_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ConvertToBase16 = ::System::Text::StringBuilder* (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_ConvertToBase16 { static constexpr ::std::uintptr_t rva = 0x1E2590A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConvertToBase16"; using Fn = Fn_ConvertToBase16; };
    static ::System::Text::StringBuilder* ConvertToBase16(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_PARSENUMBERS_CONVERTTOBASE16_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::StringBuilder* (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_PARSENUMBERS_CONVERTTOBASE16_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ParseNumbers) == 0x10, "ParseNumbers size mismatch");
UNITYSDK_DIAG_POP
} // namespace System
