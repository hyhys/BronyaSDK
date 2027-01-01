#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_TUPLE_COMBINEHASHCODES_OFFSET UNITYSDK_OFFSET(0x1E141CE0)
#define SYSTEM_TUPLE_COMBINEHASHCODES_OFFSET_2 UNITYSDK_OFFSET(0x1E141CF0)
#define SYSTEM_TUPLE_COMBINEHASHCODES_OFFSET_3 UNITYSDK_OFFSET(0x1E141D10)
#define SYSTEM_TUPLE_COMBINEHASHCODES_OFFSET_4 UNITYSDK_OFFSET(0x1E141D40)
#define SYSTEM_TUPLE_COMBINEHASHCODES_OFFSET_5 UNITYSDK_OFFSET(0x1E141D70)
#define SYSTEM_TUPLE_COMBINEHASHCODES_OFFSET_6 UNITYSDK_OFFSET(0x1E141DB0)
#define SYSTEM_TUPLE_COMBINEHASHCODES_OFFSET_7 UNITYSDK_OFFSET(0x1E141E00)

namespace System {
namespace offsets {
struct Tuple_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 142u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_CombineHashCodes = 0x1E141CE0u;
    static constexpr ::std::uintptr_t kRva_CombineHashCodes_2 = 0x1E141CF0u;
    static constexpr ::std::uintptr_t kRva_CombineHashCodes_3 = 0x1E141D10u;
    static constexpr ::std::uintptr_t kRva_CombineHashCodes_4 = 0x1E141D40u;
    static constexpr ::std::uintptr_t kRva_CombineHashCodes_5 = 0x1E141D70u;
    static constexpr ::std::uintptr_t kRva_CombineHashCodes_6 = 0x1E141DB0u;
    static constexpr ::std::uintptr_t kRva_CombineHashCodes_7 = 0x1E141E00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Tuple_TypeDefinitionIndex = 142u;
#pragma pack(push, 1)
class Tuple : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CombineHashCodes = ::System::Int32 (*)(::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_CombineHashCodes { static constexpr ::std::uintptr_t rva = 0x1E141CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CombineHashCodes"; using Fn = Fn_CombineHashCodes; };
    static ::System::Int32 CombineHashCodes(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TUPLE_COMBINEHASHCODES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TUPLE_COMBINEHASHCODES_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CombineHashCodes_2 = ::System::Int32 (*)(::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_CombineHashCodes_2 { static constexpr ::std::uintptr_t rva = 0x1E141CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CombineHashCodes"; using Fn = Fn_CombineHashCodes_2; };
    static ::System::Int32 CombineHashCodes_2(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TUPLE_COMBINEHASHCODES_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TUPLE_COMBINEHASHCODES_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CombineHashCodes_3 = ::System::Int32 (*)(::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_CombineHashCodes_3 { static constexpr ::std::uintptr_t rva = 0x1E141D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CombineHashCodes"; using Fn = Fn_CombineHashCodes_3; };
    static ::System::Int32 CombineHashCodes_3(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TUPLE_COMBINEHASHCODES_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TUPLE_COMBINEHASHCODES_OFFSET_3);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CombineHashCodes_4 = ::System::Int32 (*)(::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_CombineHashCodes_4 { static constexpr ::std::uintptr_t rva = 0x1E141D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CombineHashCodes"; using Fn = Fn_CombineHashCodes_4; };
    static ::System::Int32 CombineHashCodes_4(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TUPLE_COMBINEHASHCODES_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TUPLE_COMBINEHASHCODES_OFFSET_4);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_CombineHashCodes_5 = ::System::Int32 (*)(::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_CombineHashCodes_5 { static constexpr ::std::uintptr_t rva = 0x1E141D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CombineHashCodes"; using Fn = Fn_CombineHashCodes_5; };
    static ::System::Int32 CombineHashCodes_5(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, ::System::Int32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TUPLE_COMBINEHASHCODES_OFFSET_5 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TUPLE_COMBINEHASHCODES_OFFSET_5);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_CombineHashCodes_6 = ::System::Int32 (*)(::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_CombineHashCodes_6 { static constexpr ::std::uintptr_t rva = 0x1E141DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CombineHashCodes"; using Fn = Fn_CombineHashCodes_6; };
    static ::System::Int32 CombineHashCodes_6(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, ::System::Int32 a6, ::System::Int32 a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TUPLE_COMBINEHASHCODES_OFFSET_6 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TUPLE_COMBINEHASHCODES_OFFSET_6);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_CombineHashCodes_7 = ::System::Int32 (*)(::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_CombineHashCodes_7 { static constexpr ::std::uintptr_t rva = 0x1E141E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CombineHashCodes"; using Fn = Fn_CombineHashCodes_7; };
    static ::System::Int32 CombineHashCodes_7(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, ::System::Int32 a6, ::System::Int32 a7, ::System::Int32 a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TUPLE_COMBINEHASHCODES_OFFSET_7 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TUPLE_COMBINEHASHCODES_OFFSET_7);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Tuple) == 0x10, "Tuple size mismatch");
UNITYSDK_DIAG_POP
} // namespace System
