#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CYSHARP_THREADING_TASKS_INTERNAL_UNITYEQUALITYCOMPARER_CCTOR_OFFSET UNITYSDK_OFFSET(0x212C9830)
#define CYSHARP_THREADING_TASKS_INTERNAL_UNITYEQUALITYCOMPARER_GETDEFAULTHELPER_OFFSET UNITYSDK_OFFSET(0x212C94D0)

namespace Cysharp::Threading::Tasks::Internal {
namespace offsets {
struct UnityEqualityComparer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40262u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_Vector4 = 0xD710u;
    static constexpr ::std::uint32_t kStatic_Rect = 0xD718u;
    static constexpr ::std::uint32_t kStatic_Color32 = 0xD720u;
    static constexpr ::std::uint32_t kStatic_Vector2Int = 0xD728u;
    static constexpr ::std::uint32_t kStatic_RectInt = 0xD730u;
    static constexpr ::std::uint32_t kStatic_Vector3Int = 0xD738u;
    static constexpr ::std::uint32_t kStatic_Vector2 = 0xD740u;
    static constexpr ::std::uint32_t kStatic_Quaternion = 0xD748u;
    static constexpr ::std::uint32_t kStatic_Vector3 = 0xD750u;
    static constexpr ::std::uint32_t kStatic_Color = 0xD758u;
    static constexpr ::std::uint32_t kStatic_RangeInt = 0xD760u;
    static constexpr ::std::uint32_t kStatic_BoundsInt = 0xD768u;
    static constexpr ::std::uint32_t kStatic_Bounds = 0xD770u;
    static constexpr ::std::uint32_t kStatic_boundsType = 0x5100u;
    static constexpr ::std::uint32_t kStatic_boundsIntType = 0x5108u;
    static constexpr ::std::uint32_t kStatic_vector2IntType = 0x5110u;
    static constexpr ::std::uint32_t kStatic_colorType = 0x5118u;
    static constexpr ::std::uint32_t kStatic_vector2Type = 0x5120u;
    static constexpr ::std::uint32_t kStatic_rectType = 0x5128u;
    static constexpr ::std::uint32_t kStatic_rangeIntType = 0x5130u;
    static constexpr ::std::uint32_t kStatic_vector3Type = 0x5138u;
    static constexpr ::std::uint32_t kStatic_quaternionType = 0x5140u;
    static constexpr ::std::uint32_t kStatic_rectIntType = 0x5148u;
    static constexpr ::std::uint32_t kStatic_color32Type = 0x5150u;
    static constexpr ::std::uint32_t kStatic_vector4Type = 0x5158u;
    static constexpr ::std::uint32_t kStatic_vector3IntType = 0x5160u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x212C9830u;
    static constexpr ::std::uintptr_t kRva_GetDefaultHelper = 0x212C94D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UnityEqualityComparer_TypeDefinitionIndex = 40262u;
#pragma pack(push, 1)
class UnityEqualityComparer : public ::Il2CppObject {
public:
    using Cache_1 = ::Cysharp::Threading::Tasks::Internal::UnityEqualityComparer__Cache_1;
    using Vector2EqualityComparer = ::Cysharp::Threading::Tasks::Internal::UnityEqualityComparer__Vector2EqualityComparer;
    using Vector3EqualityComparer = ::Cysharp::Threading::Tasks::Internal::UnityEqualityComparer__Vector3EqualityComparer;
    using Vector4EqualityComparer = ::Cysharp::Threading::Tasks::Internal::UnityEqualityComparer__Vector4EqualityComparer;
    using ColorEqualityComparer = ::Cysharp::Threading::Tasks::Internal::UnityEqualityComparer__ColorEqualityComparer;
    using RectEqualityComparer = ::Cysharp::Threading::Tasks::Internal::UnityEqualityComparer__RectEqualityComparer;
    using BoundsEqualityComparer = ::Cysharp::Threading::Tasks::Internal::UnityEqualityComparer__BoundsEqualityComparer;
    using QuaternionEqualityComparer = ::Cysharp::Threading::Tasks::Internal::UnityEqualityComparer__QuaternionEqualityComparer;
    using Color32EqualityComparer = ::Cysharp::Threading::Tasks::Internal::UnityEqualityComparer__Color32EqualityComparer;
    using Vector2IntEqualityComparer = ::Cysharp::Threading::Tasks::Internal::UnityEqualityComparer__Vector2IntEqualityComparer;
    using Vector3IntEqualityComparer = ::Cysharp::Threading::Tasks::Internal::UnityEqualityComparer__Vector3IntEqualityComparer;
    using RangeIntEqualityComparer = ::Cysharp::Threading::Tasks::Internal::UnityEqualityComparer__RangeIntEqualityComparer;
    using RectIntEqualityComparer = ::Cysharp::Threading::Tasks::Internal::UnityEqualityComparer__RectIntEqualityComparer;
    using BoundsIntEqualityComparer = ::Cysharp::Threading::Tasks::Internal::UnityEqualityComparer__BoundsIntEqualityComparer;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_Vector4() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(UnityEqualityComparer_TypeDefinitionIndex, 0xD710u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_Rect() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(UnityEqualityComparer_TypeDefinitionIndex, 0xD718u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_Color32() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(UnityEqualityComparer_TypeDefinitionIndex, 0xD720u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_Vector2Int() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(UnityEqualityComparer_TypeDefinitionIndex, 0xD728u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_RectInt() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(UnityEqualityComparer_TypeDefinitionIndex, 0xD730u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_Vector3Int() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(UnityEqualityComparer_TypeDefinitionIndex, 0xD738u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_Vector2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(UnityEqualityComparer_TypeDefinitionIndex, 0xD740u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_Quaternion() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(UnityEqualityComparer_TypeDefinitionIndex, 0xD748u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_Vector3() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(UnityEqualityComparer_TypeDefinitionIndex, 0xD750u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_Color() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(UnityEqualityComparer_TypeDefinitionIndex, 0xD758u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_RangeInt() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(UnityEqualityComparer_TypeDefinitionIndex, 0xD760u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_BoundsInt() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(UnityEqualityComparer_TypeDefinitionIndex, 0xD768u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_Bounds() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(UnityEqualityComparer_TypeDefinitionIndex, 0xD770u));
    }
    [[nodiscard]] static ::System::RuntimeTypeHandle* StaticGet_boundsType() noexcept {
        return reinterpret_cast<::System::RuntimeTypeHandle*>(::Il2CppClass::GetStaticFieldFromIndex(UnityEqualityComparer_TypeDefinitionIndex, 0x5100u));
    }
    [[nodiscard]] static ::System::RuntimeTypeHandle* StaticGet_boundsIntType() noexcept {
        return reinterpret_cast<::System::RuntimeTypeHandle*>(::Il2CppClass::GetStaticFieldFromIndex(UnityEqualityComparer_TypeDefinitionIndex, 0x5108u));
    }
    [[nodiscard]] static ::System::RuntimeTypeHandle* StaticGet_vector2IntType() noexcept {
        return reinterpret_cast<::System::RuntimeTypeHandle*>(::Il2CppClass::GetStaticFieldFromIndex(UnityEqualityComparer_TypeDefinitionIndex, 0x5110u));
    }
    [[nodiscard]] static ::System::RuntimeTypeHandle* StaticGet_colorType() noexcept {
        return reinterpret_cast<::System::RuntimeTypeHandle*>(::Il2CppClass::GetStaticFieldFromIndex(UnityEqualityComparer_TypeDefinitionIndex, 0x5118u));
    }
    [[nodiscard]] static ::System::RuntimeTypeHandle* StaticGet_vector2Type() noexcept {
        return reinterpret_cast<::System::RuntimeTypeHandle*>(::Il2CppClass::GetStaticFieldFromIndex(UnityEqualityComparer_TypeDefinitionIndex, 0x5120u));
    }
    [[nodiscard]] static ::System::RuntimeTypeHandle* StaticGet_rectType() noexcept {
        return reinterpret_cast<::System::RuntimeTypeHandle*>(::Il2CppClass::GetStaticFieldFromIndex(UnityEqualityComparer_TypeDefinitionIndex, 0x5128u));
    }
    [[nodiscard]] static ::System::RuntimeTypeHandle* StaticGet_rangeIntType() noexcept {
        return reinterpret_cast<::System::RuntimeTypeHandle*>(::Il2CppClass::GetStaticFieldFromIndex(UnityEqualityComparer_TypeDefinitionIndex, 0x5130u));
    }
    [[nodiscard]] static ::System::RuntimeTypeHandle* StaticGet_vector3Type() noexcept {
        return reinterpret_cast<::System::RuntimeTypeHandle*>(::Il2CppClass::GetStaticFieldFromIndex(UnityEqualityComparer_TypeDefinitionIndex, 0x5138u));
    }
    [[nodiscard]] static ::System::RuntimeTypeHandle* StaticGet_quaternionType() noexcept {
        return reinterpret_cast<::System::RuntimeTypeHandle*>(::Il2CppClass::GetStaticFieldFromIndex(UnityEqualityComparer_TypeDefinitionIndex, 0x5140u));
    }
    [[nodiscard]] static ::System::RuntimeTypeHandle* StaticGet_rectIntType() noexcept {
        return reinterpret_cast<::System::RuntimeTypeHandle*>(::Il2CppClass::GetStaticFieldFromIndex(UnityEqualityComparer_TypeDefinitionIndex, 0x5148u));
    }
    [[nodiscard]] static ::System::RuntimeTypeHandle* StaticGet_color32Type() noexcept {
        return reinterpret_cast<::System::RuntimeTypeHandle*>(::Il2CppClass::GetStaticFieldFromIndex(UnityEqualityComparer_TypeDefinitionIndex, 0x5150u));
    }
    [[nodiscard]] static ::System::RuntimeTypeHandle* StaticGet_vector4Type() noexcept {
        return reinterpret_cast<::System::RuntimeTypeHandle*>(::Il2CppClass::GetStaticFieldFromIndex(UnityEqualityComparer_TypeDefinitionIndex, 0x5158u));
    }
    [[nodiscard]] static ::System::RuntimeTypeHandle* StaticGet_vector3IntType() noexcept {
        return reinterpret_cast<::System::RuntimeTypeHandle*>(::Il2CppClass::GetStaticFieldFromIndex(UnityEqualityComparer_TypeDefinitionIndex, 0x5160u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x212C9830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_INTERNAL_UNITYEQUALITYCOMPARER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_INTERNAL_UNITYEQUALITYCOMPARER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetDefaultHelper = ::Il2CppObject* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_GetDefaultHelper { static constexpr ::std::uintptr_t rva = 0x212C94D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDefaultHelper"; using Fn = Fn_GetDefaultHelper; };
    static ::Il2CppObject* GetDefaultHelper(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_INTERNAL_UNITYEQUALITYCOMPARER_GETDEFAULTHELPER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_INTERNAL_UNITYEQUALITYCOMPARER_GETDEFAULTHELPER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UnityEqualityComparer) == 0x10, "UnityEqualityComparer size mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks::Internal
