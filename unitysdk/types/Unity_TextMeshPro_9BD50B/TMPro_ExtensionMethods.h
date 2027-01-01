#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color32.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define TMPRO_TMPRO_EXTENSIONMETHODS_TOINTARRAY_OFFSET UNITYSDK_OFFSET(0x214F80D0)
#define TMPRO_TMPRO_EXTENSIONMETHODS_ARRAYTOSTRING_OFFSET UNITYSDK_OFFSET(0x214F8180)
#define TMPRO_TMPRO_EXTENSIONMETHODS_INTTOSTRING_OFFSET UNITYSDK_OFFSET(0x214F8260)
#define TMPRO_TMPRO_EXTENSIONMETHODS_UINTTOSTRING_OFFSET UNITYSDK_OFFSET(0x214F83F0)
#define TMPRO_TMPRO_EXTENSIONMETHODS_INTTOSTRING_OFFSET_2 UNITYSDK_OFFSET(0x214F8530)
#define TMPRO_TMPRO_EXTENSIONMETHODS_COMPARE_OFFSET UNITYSDK_OFFSET(0x214D1120)
#define TMPRO_TMPRO_EXTENSIONMETHODS_COMPARERGB_OFFSET UNITYSDK_OFFSET(0x214F8690)
#define TMPRO_TMPRO_EXTENSIONMETHODS_COMPARE_OFFSET_2 UNITYSDK_OFFSET(0x214F86A0)
#define TMPRO_TMPRO_EXTENSIONMETHODS_COMPARERGB_OFFSET_2 UNITYSDK_OFFSET(0x214F86E0)
#define TMPRO_TMPRO_EXTENSIONMETHODS_MULTIPLY_OFFSET UNITYSDK_OFFSET(0x214E6EA0)
#define TMPRO_TMPRO_EXTENSIONMETHODS_TINT_OFFSET UNITYSDK_OFFSET(0x214F8710)
#define TMPRO_TMPRO_EXTENSIONMETHODS_TINT_OFFSET_2 UNITYSDK_OFFSET(0x214F87E0)
#define TMPRO_TMPRO_EXTENSIONMETHODS_MINALPHA_OFFSET UNITYSDK_OFFSET(0x214E5C30)
#define TMPRO_TMPRO_EXTENSIONMETHODS_COMPARE_OFFSET_3 UNITYSDK_OFFSET(0x214F8900)
#define TMPRO_TMPRO_EXTENSIONMETHODS_COMPARE_OFFSET_4 UNITYSDK_OFFSET(0x214F8960)

namespace TMPro {
namespace offsets {
struct TMPro_ExtensionMethods_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46581u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ToIntArray = 0x214F80D0u;
    static constexpr ::std::uintptr_t kRva_ArrayToString = 0x214F8180u;
    static constexpr ::std::uintptr_t kRva_IntToString = 0x214F8260u;
    static constexpr ::std::uintptr_t kRva_UintToString = 0x214F83F0u;
    static constexpr ::std::uintptr_t kRva_IntToString_2 = 0x214F8530u;
    static constexpr ::std::uintptr_t kRva_Compare = 0x214D1120u;
    static constexpr ::std::uintptr_t kRva_CompareRGB = 0x214F8690u;
    static constexpr ::std::uintptr_t kRva_Compare_2 = 0x214F86A0u;
    static constexpr ::std::uintptr_t kRva_CompareRGB_2 = 0x214F86E0u;
    static constexpr ::std::uintptr_t kRva_Multiply = 0x214E6EA0u;
    static constexpr ::std::uintptr_t kRva_Tint = 0x214F8710u;
    static constexpr ::std::uintptr_t kRva_Tint_2 = 0x214F87E0u;
    static constexpr ::std::uintptr_t kRva_MinAlpha = 0x214E5C30u;
    static constexpr ::std::uintptr_t kRva_Compare_3 = 0x214F8900u;
    static constexpr ::std::uintptr_t kRva_Compare_4 = 0x214F8960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TMPro_ExtensionMethods_TypeDefinitionIndex = 46581u;
#pragma pack(push, 1)
class TMPro_ExtensionMethods : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ToIntArray = ::Il2CppArray<::System::Int32>* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ToIntArray { static constexpr ::std::uintptr_t rva = 0x214F80D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToIntArray"; using Fn = Fn_ToIntArray; };
    static ::Il2CppArray<::System::Int32>* ToIntArray(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMPRO_EXTENSIONMETHODS_TOINTARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Int32>* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMPRO_EXTENSIONMETHODS_TOINTARRAY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ArrayToString = ::System::String* (*)(::Il2CppArray<::System::Char>*, const ::MethodInfo*);
    struct Hook_ArrayToString { static constexpr ::std::uintptr_t rva = 0x214F8180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ArrayToString"; using Fn = Fn_ArrayToString; };
    static ::System::String* ArrayToString(::Il2CppArray<::System::Char>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMPRO_EXTENSIONMETHODS_ARRAYTOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppArray<::System::Char>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMPRO_EXTENSIONMETHODS_ARRAYTOSTRING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IntToString = ::System::String* (*)(::Il2CppArray<::System::Int32>*, const ::MethodInfo*);
    struct Hook_IntToString { static constexpr ::std::uintptr_t rva = 0x214F8260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IntToString"; using Fn = Fn_IntToString; };
    static ::System::String* IntToString(::Il2CppArray<::System::Int32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMPRO_EXTENSIONMETHODS_INTTOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppArray<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMPRO_EXTENSIONMETHODS_INTTOSTRING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_UintToString = ::System::String* (*)(::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_UintToString { static constexpr ::std::uintptr_t rva = 0x214F83F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UintToString"; using Fn = Fn_UintToString; };
    static ::System::String* UintToString(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMPRO_EXTENSIONMETHODS_UINTTOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMPRO_EXTENSIONMETHODS_UINTTOSTRING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IntToString_2 = ::System::String* (*)(::Il2CppArray<::System::Int32>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_IntToString_2 { static constexpr ::std::uintptr_t rva = 0x214F8530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IntToString"; using Fn = Fn_IntToString_2; };
    static ::System::String* IntToString_2(::Il2CppArray<::System::Int32>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMPRO_EXTENSIONMETHODS_INTTOSTRING_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppArray<::System::Int32>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMPRO_EXTENSIONMETHODS_INTTOSTRING_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Compare = ::System::Boolean (*)(::UnityEngine::Color32, ::UnityEngine::Color32, const ::MethodInfo*);
    struct Hook_Compare { static constexpr ::std::uintptr_t rva = 0x214D1120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Compare"; using Fn = Fn_Compare; };
    static ::System::Boolean Compare(::UnityEngine::Color32 a1, ::UnityEngine::Color32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMPRO_EXTENSIONMETHODS_COMPARE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Color32, ::UnityEngine::Color32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMPRO_EXTENSIONMETHODS_COMPARE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CompareRGB = ::System::Boolean (*)(::UnityEngine::Color32, ::UnityEngine::Color32, const ::MethodInfo*);
    struct Hook_CompareRGB { static constexpr ::std::uintptr_t rva = 0x214F8690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CompareRGB"; using Fn = Fn_CompareRGB; };
    static ::System::Boolean CompareRGB(::UnityEngine::Color32 a1, ::UnityEngine::Color32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMPRO_EXTENSIONMETHODS_COMPARERGB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Color32, ::UnityEngine::Color32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMPRO_EXTENSIONMETHODS_COMPARERGB_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Compare_2 = ::System::Boolean (*)(::UnityEngine::Color, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_Compare_2 { static constexpr ::std::uintptr_t rva = 0x214F86A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Compare"; using Fn = Fn_Compare_2; };
    static ::System::Boolean Compare_2(::UnityEngine::Color a1, ::UnityEngine::Color a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMPRO_EXTENSIONMETHODS_COMPARE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Color, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMPRO_EXTENSIONMETHODS_COMPARE_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CompareRGB_2 = ::System::Boolean (*)(::UnityEngine::Color, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_CompareRGB_2 { static constexpr ::std::uintptr_t rva = 0x214F86E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CompareRGB"; using Fn = Fn_CompareRGB_2; };
    static ::System::Boolean CompareRGB_2(::UnityEngine::Color a1, ::UnityEngine::Color a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMPRO_EXTENSIONMETHODS_COMPARERGB_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Color, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMPRO_EXTENSIONMETHODS_COMPARERGB_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Multiply = ::UnityEngine::Color32 (*)(::UnityEngine::Color32, ::UnityEngine::Color32, const ::MethodInfo*);
    struct Hook_Multiply { static constexpr ::std::uintptr_t rva = 0x214E6EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Multiply"; using Fn = Fn_Multiply; };
    static ::UnityEngine::Color32 Multiply(::UnityEngine::Color32 a1, ::UnityEngine::Color32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMPRO_EXTENSIONMETHODS_MULTIPLY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color32 (*)(::UnityEngine::Color32, ::UnityEngine::Color32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMPRO_EXTENSIONMETHODS_MULTIPLY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Tint = ::UnityEngine::Color32 (*)(::UnityEngine::Color32, ::UnityEngine::Color32, const ::MethodInfo*);
    struct Hook_Tint { static constexpr ::std::uintptr_t rva = 0x214F8710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Tint"; using Fn = Fn_Tint; };
    static ::UnityEngine::Color32 Tint(::UnityEngine::Color32 a1, ::UnityEngine::Color32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMPRO_EXTENSIONMETHODS_TINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color32 (*)(::UnityEngine::Color32, ::UnityEngine::Color32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMPRO_EXTENSIONMETHODS_TINT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Tint_2 = ::UnityEngine::Color32 (*)(::UnityEngine::Color32, ::System::Single, const ::MethodInfo*);
    struct Hook_Tint_2 { static constexpr ::std::uintptr_t rva = 0x214F87E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Tint"; using Fn = Fn_Tint_2; };
    static ::UnityEngine::Color32 Tint_2(::UnityEngine::Color32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMPRO_EXTENSIONMETHODS_TINT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color32 (*)(::UnityEngine::Color32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMPRO_EXTENSIONMETHODS_TINT_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MinAlpha = ::UnityEngine::Color (*)(::UnityEngine::Color, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_MinAlpha { static constexpr ::std::uintptr_t rva = 0x214E5C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MinAlpha"; using Fn = Fn_MinAlpha; };
    static ::UnityEngine::Color MinAlpha(::UnityEngine::Color a1, ::UnityEngine::Color a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMPRO_EXTENSIONMETHODS_MINALPHA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(::UnityEngine::Color, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMPRO_EXTENSIONMETHODS_MINALPHA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Compare_3 = ::System::Boolean (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Int32, const ::MethodInfo*);
    struct Hook_Compare_3 { static constexpr ::std::uintptr_t rva = 0x214F8900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Compare"; using Fn = Fn_Compare_3; };
    static ::System::Boolean Compare_3(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMPRO_EXTENSIONMETHODS_COMPARE_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMPRO_EXTENSIONMETHODS_COMPARE_OFFSET_3);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Compare_4 = ::System::Boolean (*)(::UnityEngine::Quaternion, ::UnityEngine::Quaternion, ::System::Int32, const ::MethodInfo*);
    struct Hook_Compare_4 { static constexpr ::std::uintptr_t rva = 0x214F8960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Compare"; using Fn = Fn_Compare_4; };
    static ::System::Boolean Compare_4(::UnityEngine::Quaternion a1, ::UnityEngine::Quaternion a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMPRO_EXTENSIONMETHODS_COMPARE_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Quaternion, ::UnityEngine::Quaternion, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMPRO_EXTENSIONMETHODS_COMPARE_OFFSET_4);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TMPro_ExtensionMethods) == 0x10, "TMPro_ExtensionMethods size mismatch");
UNITYSDK_DIAG_POP
} // namespace TMPro
