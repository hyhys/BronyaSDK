#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/spine_csharp_CB500E/Skin__SkinKey.h"

#define SPINE_SKIN_SKINKEYCOMPARER_CTOR_OFFSET UNITYSDK_OFFSET(0x20E95A30)
#define SPINE_SKIN_SKINKEYCOMPARER_CCTOR_OFFSET UNITYSDK_OFFSET(0x20E95A40)
#define SPINE_SKIN_SKINKEYCOMPARER_SYSTEM_COLLECTIONS_GENERIC_IEQUALITYCOMPARER_SPINE_SKIN_SKINKEY_EQUALS_OFFSET UNITYSDK_OFFSET(0x20E95A00)
#define SPINE_SKIN_SKINKEYCOMPARER_SYSTEM_COLLECTIONS_GENERIC_IEQUALITYCOMPARER_SPINE_SKIN_SKINKEY_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20E95A20)

namespace Spine {
namespace offsets {
struct Skin__SkinKeyComparer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41287u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_Instance = 0x201B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E95A30u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20E95A40u;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEqualityComparer_Spine_Skin_SkinKey_u_Equals = 0x20E95A00u;
    static constexpr int kSlot_System_Collections_Generic_IEqualityComparer_Spine_Skin_SkinKey_u_Equals = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEqualityComparer_Spine_Skin_SkinKey_u_GetHashCode = 0x20E95A20u;
    static constexpr int kSlot_System_Collections_Generic_IEqualityComparer_Spine_Skin_SkinKey_u_GetHashCode = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Skin__SkinKeyComparer_TypeDefinitionIndex = 41287u;
#pragma pack(push, 1)
class Skin__SkinKeyComparer : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Spine::Skin__SkinKeyComparer** StaticGet_Instance() noexcept {
        return reinterpret_cast<::Spine::Skin__SkinKeyComparer**>(::Il2CppClass::GetStaticFieldFromIndex(Skin__SkinKeyComparer_TypeDefinitionIndex, 0x201B0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E95A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKIN_SKINKEYCOMPARER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKIN_SKINKEYCOMPARER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20E95A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKIN_SKINKEYCOMPARER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKIN_SKINKEYCOMPARER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_System_Collections_Generic_IEqualityComparer_Spine_Skin_SkinKey_u_Equals = ::System::Boolean (*)(void*, ::Spine::Skin__SkinKey, ::Spine::Skin__SkinKey, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEqualityComparer_Spine_Skin_SkinKey_u_Equals { static constexpr ::std::uintptr_t rva = 0x20E95A00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Collections.Generic.IEqualityComparer<Spine.Skin.SkinKey>.Equals"; using Fn = Fn_System_Collections_Generic_IEqualityComparer_Spine_Skin_SkinKey_u_Equals; };
    ::System::Boolean System_Collections_Generic_IEqualityComparer_Spine_Skin_SkinKey_u_Equals(::Spine::Skin__SkinKey a1, ::Spine::Skin__SkinKey a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKIN_SKINKEYCOMPARER_SYSTEM_COLLECTIONS_GENERIC_IEQUALITYCOMPARER_SPINE_SKIN_SKINKEY_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Spine::Skin__SkinKey, ::Spine::Skin__SkinKey, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKIN_SKINKEYCOMPARER_SYSTEM_COLLECTIONS_GENERIC_IEQUALITYCOMPARER_SPINE_SKIN_SKINKEY_EQUALS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_System_Collections_Generic_IEqualityComparer_Spine_Skin_SkinKey_u_Equals(::Spine::Skin__SkinKey a1, ::Spine::Skin__SkinKey a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_System_Collections_Generic_IEqualityComparer_Spine_Skin_SkinKey_u_GetHashCode = ::System::Int32 (*)(void*, ::Spine::Skin__SkinKey, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEqualityComparer_Spine_Skin_SkinKey_u_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20E95A20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.Collections.Generic.IEqualityComparer<Spine.Skin.SkinKey>.GetHashCode"; using Fn = Fn_System_Collections_Generic_IEqualityComparer_Spine_Skin_SkinKey_u_GetHashCode; };
    ::System::Int32 System_Collections_Generic_IEqualityComparer_Spine_Skin_SkinKey_u_GetHashCode(::Spine::Skin__SkinKey a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKIN_SKINKEYCOMPARER_SYSTEM_COLLECTIONS_GENERIC_IEQUALITYCOMPARER_SPINE_SKIN_SKINKEY_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Spine::Skin__SkinKey, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKIN_SKINKEYCOMPARER_SYSTEM_COLLECTIONS_GENERIC_IEQUALITYCOMPARER_SPINE_SKIN_SKINKEY_GETHASHCODE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_System_Collections_Generic_IEqualityComparer_Spine_Skin_SkinKey_u_GetHashCode(::Spine::Skin__SkinKey a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Skin__SkinKeyComparer) == 0x10, "Skin__SkinKeyComparer size mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine
