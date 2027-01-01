#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BANSHEEGZ_BGSPLINE_CURVE_BGREFLECTIONADAPTER_GETCUSTOMATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x1E4EE660)
#define BANSHEEGZ_BGSPLINE_CURVE_BGREFLECTIONADAPTER_ISABSTRACT_OFFSET UNITYSDK_OFFSET(0x1E4EE700)
#define BANSHEEGZ_BGSPLINE_CURVE_BGREFLECTIONADAPTER_ISCLASS_OFFSET UNITYSDK_OFFSET(0x1E4EE790)
#define BANSHEEGZ_BGSPLINE_CURVE_BGREFLECTIONADAPTER_ISSUBCLASSOF_OFFSET UNITYSDK_OFFSET(0x1E4EE7B0)
#define BANSHEEGZ_BGSPLINE_CURVE_BGREFLECTIONADAPTER_ISVALUETYPE_OFFSET UNITYSDK_OFFSET(0x1E4EE850)

namespace BansheeGz::BGSpline::Curve {
namespace offsets {
struct BGReflectionAdapter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37619u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetCustomAttributes = 0x1E4EE660u;
    static constexpr ::std::uintptr_t kRva_IsAbstract = 0x1E4EE700u;
    static constexpr ::std::uintptr_t kRva_IsClass = 0x1E4EE790u;
    static constexpr ::std::uintptr_t kRva_IsSubclassOf = 0x1E4EE7B0u;
    static constexpr ::std::uintptr_t kRva_IsValueType = 0x1E4EE850u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGReflectionAdapter_TypeDefinitionIndex = 37619u;
#pragma pack(push, 1)
class BGReflectionAdapter : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetCustomAttributes = ::Il2CppArray<::Il2CppObject*>* (*)(::System::Type*, ::System::Type*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetCustomAttributes { static constexpr ::std::uintptr_t rva = 0x1E4EE660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCustomAttributes"; using Fn = Fn_GetCustomAttributes; };
    static ::Il2CppArray<::Il2CppObject*>* GetCustomAttributes(::System::Type* a1, ::System::Type* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGREFLECTIONADAPTER_GETCUSTOMATTRIBUTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Il2CppObject*>* (*)(::System::Type*, ::System::Type*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGREFLECTIONADAPTER_GETCUSTOMATTRIBUTES_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_IsAbstract = ::System::Boolean (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_IsAbstract { static constexpr ::std::uintptr_t rva = 0x1E4EE700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAbstract"; using Fn = Fn_IsAbstract; };
    static ::System::Boolean IsAbstract(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGREFLECTIONADAPTER_ISABSTRACT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGREFLECTIONADAPTER_ISABSTRACT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsClass = ::System::Boolean (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_IsClass { static constexpr ::std::uintptr_t rva = 0x1E4EE790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsClass"; using Fn = Fn_IsClass; };
    static ::System::Boolean IsClass(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGREFLECTIONADAPTER_ISCLASS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGREFLECTIONADAPTER_ISCLASS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsSubclassOf = ::System::Boolean (*)(::System::Type*, ::System::Type*, const ::MethodInfo*);
    struct Hook_IsSubclassOf { static constexpr ::std::uintptr_t rva = 0x1E4EE7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSubclassOf"; using Fn = Fn_IsSubclassOf; };
    static ::System::Boolean IsSubclassOf(::System::Type* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGREFLECTIONADAPTER_ISSUBCLASSOF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGREFLECTIONADAPTER_ISSUBCLASSOF_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsValueType = ::System::Boolean (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_IsValueType { static constexpr ::std::uintptr_t rva = 0x1E4EE850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsValueType"; using Fn = Fn_IsValueType; };
    static ::System::Boolean IsValueType(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGREFLECTIONADAPTER_ISVALUETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGREFLECTIONADAPTER_ISVALUETYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGReflectionAdapter) == 0x10, "BGReflectionAdapter size mismatch");
UNITYSDK_DIAG_POP
} // namespace BansheeGz::BGSpline::Curve
